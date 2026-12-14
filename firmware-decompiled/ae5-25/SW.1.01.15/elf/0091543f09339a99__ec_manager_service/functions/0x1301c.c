// 功能：释放引用计数句柄的强引用：递减强计数，归零时销毁所指对象（虚表 +4）并在弱计数也为零时释放 8 字节控制块。
// 名称：FUN_0001301c
// 地址：0x1301c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_0001301c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_10;
  int local_c;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    local_10 = param_3;
    local_c = param_4;
    HierarchicalStateMachine::atomic::add(&local_10,iVar1,(int *)0xffffffff,iVar1 + 4);
    if (local_10 == 0) {
      if (local_c == 0) {
        if ((void *)*param_1 != (void *)0x0) {
          operator_delete((void *)*param_1,8);
        }
        *param_1 = 0;
      }
      if ((int *)param_1[1] != (int *)0x0) {
        (**(code **)(*(int *)param_1[1] + 4))();
      }
      param_1[1] = 0;
    }
  }
  return;
}
