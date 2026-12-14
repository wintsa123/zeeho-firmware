// 功能：释放 IPC 结果句柄：原子递减控制块计数，归零时通过虚表 +4 销毁所指对象并释放 4 字节控制块。
// 名称：FUN_000140ec
// 地址：0x140ec
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000140ec(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}
