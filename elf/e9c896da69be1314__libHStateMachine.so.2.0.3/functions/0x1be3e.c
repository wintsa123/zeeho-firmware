// 功能：实现 putRef：设置、写入或发送数据；调用 atomic::add、operator_delete，根据条件分支处理，返回处理结果。
// 名称：putRef
// 地址：0x1be3e
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef
               (void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r2;
  int in_r3;
  int local_10;
  int local_c;

  piVar1 = (int *)*in_r0;
  if (piVar1 != (int *)0x0) {
    local_10 = in_r2;
    local_c = in_r3;
    atomic::add((atomic *)&local_10,piVar1,-1,piVar1 + 1,0);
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
