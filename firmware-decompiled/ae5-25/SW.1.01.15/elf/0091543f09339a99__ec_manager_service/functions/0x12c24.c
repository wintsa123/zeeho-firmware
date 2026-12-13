// 功能：功能未能确认；可见对 HierarchicalStateMachine::atomic::add 的调用。
// 名称：FUN_00012c24
// 地址：0x12c24
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00012c24(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_10;
  int iStack_c;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    local_10 = param_3;
    iStack_c = param_4;
    HierarchicalStateMachine::atomic::add(&local_10,iVar1,(int *)0x0,iVar1 + 4);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}
