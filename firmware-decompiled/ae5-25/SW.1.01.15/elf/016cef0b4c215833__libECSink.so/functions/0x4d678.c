// 功能：通过过程链接表转发对 std::_Deque_iterator::_Deque_iterator 的调用。
// 名称：_Deque_iterator
// 地址：0x4d678
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
::_Deque_iterator(_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
                  *this)

{
  _Deque_iterator(this);
  return;
}
