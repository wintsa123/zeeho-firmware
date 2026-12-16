// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultSecureRandFactory>
// 地址：0x35f4c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultSecureRandFactory>
   >::construct<DefaultSecureRandFactory>(std::allocator<DefaultSecureRandFactory>&,
   DefaultSecureRandFactory*) */

void std::allocator_traits<std::allocator<DefaultSecureRandFactory>>::
     construct<DefaultSecureRandFactory>(allocator *param_1,DefaultSecureRandFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultSecureRandFactory>::construct<DefaultSecureRandFactory>
            ((new_allocator<DefaultSecureRandFactory> *)param_1,param_2);
  return;
}
