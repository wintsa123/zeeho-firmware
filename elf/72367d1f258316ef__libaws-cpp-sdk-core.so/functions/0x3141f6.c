// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x3141f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__cxx11::stringstream
   >::new_allocator(__gnu_cxx::new_allocator<std::__cxx11::stringstream > const&) */

new_allocator *
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::new_allocator(new_allocator *param_1)

{
  return param_1;
}
