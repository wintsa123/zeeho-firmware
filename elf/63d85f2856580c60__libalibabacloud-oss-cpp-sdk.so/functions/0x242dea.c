// 功能：实现 _M_allocate_node：初始化、分配或创建对象并建立所需关联；调用 __deque_buf_size、allocate，返回处理结果。
// 名称：_M_allocate_node
// 地址：0x242dea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_allocate_node() */

undefined4 __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_allocate_node
          (_Deque_base<long,std::allocator<long>> *this)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = __deque_buf_size(4);
  uVar2 = allocator_traits<std::allocator<long>>::allocate((allocator *)this,uVar1);
  return uVar2;
}
