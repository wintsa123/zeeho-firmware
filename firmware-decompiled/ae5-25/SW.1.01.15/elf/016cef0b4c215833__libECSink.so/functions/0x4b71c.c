// 功能：通过过程链接表转发对 std::_Deque_iterator::_M_set_node 的调用。
// 名称：_M_set_node
// 地址：0x4b71c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
::_M_set_node(_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
              *this,shared_ptr **param_1)

{
  _M_set_node(this,param_1);
  return;
}
