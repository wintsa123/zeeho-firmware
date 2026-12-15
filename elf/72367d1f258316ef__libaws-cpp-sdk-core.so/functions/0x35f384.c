// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x35f384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::new_allocator(__gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>
   const&) */

new_allocator *
__gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::new_allocator(new_allocator *param_1)

{
  return param_1;
}
