// 功能：释放 DeviceDetector 通知句柄：以内联原子操作递减引用计数，归零时销毁回调对象（虚表 +0xc）并释放 8 字节控制块。
// 名称：FUN_00013696
// 地址：0x13696
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013696(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    if (iVar2 == 0) {
      if (iVar5 == 0) {
        if ((void *)*param_1 != (void *)0x0) {
          operator_delete((void *)*param_1,8);
        }
        *param_1 = 0;
      }
      if ((int *)param_1[1] != (int *)0x0) {
        (**(code **)(*(int *)param_1[1] + 0xc))();
      }
      param_1[1] = 0;
    }
  }
  return;
}
