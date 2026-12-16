// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete、FUN_414d7bdc、FUN_4150a2fa、FUN_4150a048、FUN_4150a36a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41506dac
// 地址：0x41506dac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41506dac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;

  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = *(int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 0xc);
  for (piVar4 = (int *)(iVar2 + iVar3); piVar4 != (int *)(iVar3 + iVar1 * 4 + iVar2);
      piVar4 = piVar4 + 1) {
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      pvVar5 = *(void **)*piVar4;
      if (pvVar5 != (void *)0x0) {
        FUN_41506dac(pvVar5);
        operator_delete(pvVar5);
      }
      operator_delete((void *)*piVar4);
    }
  }
  FUN_414d7bdc(param_1 + 0x74);
  FUN_4150a2fa(*(undefined4 *)(param_1 + 0x68));
  FUN_4150a048(param_1 + 0x50);
  FUN_414d7bdc(param_1 + 0x48);
  FUN_4150a36a(param_1 + 0x28);
  FUN_4150a34c(param_1 + 0x24);
  FUN_4150a310(param_1 + 0x20);
  FUN_4150a048(param_1 + 0x14);
  FUN_4150a32e(param_1 + 8);
  FUN_4150a07c(param_1 + 4);
  return param_1;
}
