// 功能：_Deque_iterator：执行递减操作。
// 名称：operator--
// 地址：0x23f13c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<long, long&, long*>::TEMPNAMEPLACEHOLDERVALUE() */

_Deque_iterator<long,long&,long*> * __thiscall
std::_Deque_iterator<long,long&,long*>::operator--(_Deque_iterator<long,long&,long*> *this)

{
  if (*(int *)this == *(int *)(this + 4)) {
    _M_set_node(this,(long **)(*(int *)(this + 0xc) + -4));
    *(undefined4 *)this = *(undefined4 *)(this + 8);
  }
  *(int *)this = *(int *)this + -4;
  return this;
}
