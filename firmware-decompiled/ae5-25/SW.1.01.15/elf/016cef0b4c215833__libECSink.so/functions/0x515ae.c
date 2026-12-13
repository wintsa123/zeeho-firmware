// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x515ae
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<OALController>::allocator(std::allocator<OALController> const&) */

allocator * std::allocator<OALController>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<OALController>::new_allocator((new_allocator *)param_1);
  return param_1;
}
