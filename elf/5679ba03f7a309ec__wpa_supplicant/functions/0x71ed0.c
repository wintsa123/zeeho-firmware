// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea70、FUN_000caca2、FUN_0001e012、FUN_000d58fc、FUN_000d5814，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071ed0
// 地址：0x71ed0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071ed0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x344) + 1;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x344) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0) = 0;
  *(undefined4 *)(param_1 + 0xcf4) = 0;
  if (((param_3 != 0) && (iVar2 = FUN_0001ea70(param_1,param_3), iVar2 != 0)) &&
     (0 < *(int *)(iVar2 + 0x50))) {
    *(int *)(param_1 + 0xcf8) = *(int *)(iVar2 + 0x50);
    *(undefined4 *)(param_1 + 0xcf4) = 1;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
    FUN_000caca2(param_1,3);
  }
  for (piVar3 = (int *)**(int **)(param_1 + 0xcc); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    uVar1 = piVar3[0x8e];
    piVar3[0x8f] = 0;
    if ((uVar1 != 2) &&
       (piVar3[0x8e] = (uint)((int *)param_2 != piVar3), uVar1 != ((int *)param_2 != piVar3))) {
      if ((int *)param_2 != piVar3) {
        piVar3[0x8f] = 1;
      }
      FUN_0001e012(param_1,piVar3);
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined1 *)(param_1 + 0x350) = 0;
  FUN_000d58fc(param_1);
  FUN_000d5814(param_1,0,0);
  return;
}
