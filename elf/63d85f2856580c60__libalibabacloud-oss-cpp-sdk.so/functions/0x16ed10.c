// 功能：通过过程链接表转发对 std::_Deque_iterator::operator-- 的调用。
// 名称：operator--
// 地址：0x16ed10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_iterator<long,long&,long*>::operator--(_Deque_iterator<long,long&,long*> *this)

{
  operator--(this);
  return;
}
