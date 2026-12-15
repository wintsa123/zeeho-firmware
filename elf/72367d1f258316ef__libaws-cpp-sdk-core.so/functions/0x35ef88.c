// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultSHA256HmacFactory>
// 地址：0x35ef88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultSHA256HmacFactory>
   >::construct<DefaultSHA256HmacFactory>(std::allocator<DefaultSHA256HmacFactory>&,
   DefaultSHA256HmacFactory*) */

void std::allocator_traits<std::allocator<DefaultSHA256HmacFactory>>::
     construct<DefaultSHA256HmacFactory>(allocator *param_1,DefaultSHA256HmacFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultSHA256HmacFactory>::construct<DefaultSHA256HmacFactory>
            ((new_allocator<DefaultSHA256HmacFactory> *)param_1,param_2);
  return;
}
