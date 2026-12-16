// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x4c55c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator
          (move_iterator<std::shared_ptr<OALServiceBase>*> *this,shared_ptr *param_1)

{
  move_iterator(this,param_1);
  return;
}
