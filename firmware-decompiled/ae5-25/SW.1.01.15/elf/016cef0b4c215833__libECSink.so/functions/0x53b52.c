// 功能：功能未能确认；可见对 _S_buffer_size 的调用。
// 名称：_M_set_node
// 地址：0x53b52
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>&,
   std::shared_ptr<OALWorkItem>*>::_M_set_node(std::shared_ptr<OALWorkItem>**) */

void __thiscall
std::
_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
::_M_set_node(_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
              *this,shared_ptr **param_1)

{
  int iVar1;
  int iVar2;

  *(shared_ptr ***)(this + 0xc) = param_1;
  *(shared_ptr **)(this + 4) = *param_1;
  iVar2 = *(int *)(this + 4);
  iVar1 = _S_buffer_size();
  *(int *)(this + 8) = iVar2 + iVar1 * 8;
  return;
}
