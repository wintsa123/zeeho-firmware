// 功能：实现 putRef：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、operator_delete，根据条件分支处理，返回处理结果。
// 名称：putRef
// 地址：0x1c86a
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef(void)

{
  int *in_r0;
  int iVar1;
  int in_r2;
  int in_r3;
  int local_10;
  int local_c;

  iVar1 = *in_r0;
  if (iVar1 != 0) {
    local_10 = in_r2;
    local_c = in_r3;
    HierarchicalStateMachine::atomic::add(&local_10,iVar1,(int *)0xffffffff,iVar1 + 4);
    if (local_10 == 0) {
      if (local_c == 0) {
        if ((void *)*in_r0 != (void *)0x0) {
          operator_delete((void *)*in_r0,8);
        }
        *in_r0 = 0;
      }
      if ((int *)in_r0[1] != (int *)0x0) {
        (**(code **)(*(int *)in_r0[1] + 4))();
      }
      in_r0[1] = 0;
    }
  }
  return;
}
