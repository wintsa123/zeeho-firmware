// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x501e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<OALController>::~allocator() */

allocator<OALController> * __thiscall
std::allocator<OALController>::~allocator(allocator<OALController> *this)

{
  __gnu_cxx::new_allocator<OALController>::~new_allocator((new_allocator<OALController> *)this);
  return this;
}
