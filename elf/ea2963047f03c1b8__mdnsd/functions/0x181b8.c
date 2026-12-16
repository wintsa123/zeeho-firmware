// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000324dc、FUN_0003debc、FUN_00015ad8、FUN_00015f06，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000181b8
// 地址：0x181b8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000181b8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;

  uVar1 = FUN_000324dc(param_2 + 0x170);
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),param_2 + 0x170);
  if (iVar2 != 0) {
    for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3[0x11] == param_2) {
        uVar1 = *(undefined4 *)(param_1 + 0x234);
        piVar3[3] = param_3;
        *(undefined1 *)(piVar3 + 0x13) = 0;
        piVar3[0xd] = uVar1;
        FUN_00015f06(param_1,piVar3);
      }
    }
  }
  return;
}
