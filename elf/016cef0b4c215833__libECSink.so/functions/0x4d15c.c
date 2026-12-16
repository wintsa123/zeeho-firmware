// 功能：通过过程链接表转发对 std::_Deque_iterator::operator* 的调用。
// 名称：operator*
// 地址：0x4d15c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
::operator*(_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
            *this)

{
  operator*(this);
  return;
}
