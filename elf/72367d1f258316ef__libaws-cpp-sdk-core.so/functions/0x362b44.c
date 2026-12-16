// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<DefaultSecureRandFactory>
// 地址：0x362b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultSecureRandFactory>
   >::destroy<DefaultSecureRandFactory>(std::allocator<DefaultSecureRandFactory>&,
   DefaultSecureRandFactory*) */

void std::allocator_traits<std::allocator<DefaultSecureRandFactory>>::
     destroy<DefaultSecureRandFactory>(allocator *param_1,DefaultSecureRandFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultSecureRandFactory>::destroy<DefaultSecureRandFactory>
            ((new_allocator<DefaultSecureRandFactory> *)param_1,param_2);
  return;
}
