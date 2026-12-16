// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
// 地址：0x319348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>
   >::destroy<Aws::Utils::Logging::DefaultCRTLogSystem>(std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>&,
   Aws::Utils::Logging::DefaultCRTLogSystem*) */

void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>>::
     destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
               (allocator *param_1,DefaultCRTLogSystem *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
  destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
            ((new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *)param_1,param_2);
  return;
}
