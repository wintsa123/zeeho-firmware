// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x5070e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<OALController>::~new_allocator() */

new_allocator<OALController> * __thiscall
__gnu_cxx::new_allocator<OALController>::~new_allocator(new_allocator<OALController> *this)

{
  return this;
}
