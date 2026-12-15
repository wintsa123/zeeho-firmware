// 功能：构造 _Deque_iterator 对象。
// 名称：_Deque_iterator
// 地址：0x244d22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<long, long&, long*>::_Deque_iterator() */

_Deque_iterator<long,long&,long*> * __thiscall
std::_Deque_iterator<long,long&,long*>::_Deque_iterator(_Deque_iterator<long,long&,long*> *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
