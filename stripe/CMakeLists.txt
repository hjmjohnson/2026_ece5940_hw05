set(stripe_SOURCE stripe.cxx)
GENERATECLP(stripe_SOURCE stripe.xml)

add_executable(stripe_${MYHAWKID} ${stripe_SOURCE})
target_link_libraries(stripe_${MYHAWKID} ${ITK_LIBRARIES})

