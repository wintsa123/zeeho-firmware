// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultAES_CBCFactory>
// 地址：0x35f094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_CBCFactory>
   >::construct<DefaultAES_CBCFactory>(std::allocator<DefaultAES_CBCFactory>&,
   DefaultAES_CBCFactory*) */

void std::allocator_traits<std::allocator<DefaultAES_CBCFactory>>::construct<DefaultAES_CBCFactory>
               (allocator *param_1,DefaultAES_CBCFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_CBCFactory>::construct<DefaultAES_CBCFactory>
            ((new_allocator<DefaultAES_CBCFactory> *)param_1,param_2);
  return;
}
