// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultAES_KeyWrapFactory>
// 地址：0x35f3b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>
   >::construct<DefaultAES_KeyWrapFactory>(std::allocator<DefaultAES_KeyWrapFactory>&,
   DefaultAES_KeyWrapFactory*) */

void std::allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>>::
     construct<DefaultAES_KeyWrapFactory>(allocator *param_1,DefaultAES_KeyWrapFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::construct<DefaultAES_KeyWrapFactory>
            ((new_allocator<DefaultAES_KeyWrapFactory> *)param_1,param_2);
  return;
}
