// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000324dc、FUN_0003debc、FUN_00015c58、FUN_00031c48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015c60
// 地址：0x15c60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015c60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  uVar1 = FUN_000324dc(*(undefined4 *)(param_2 + 0x1c));
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_00015c58(param_1,extraout_r1,param_2);
  if (iVar2 != 0) {
    for (piVar5 = *(int **)(iVar2 + 8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      uVar3 = *(uint *)(param_2 + 0x18);
      if (uVar3 == 0) {
        uVar4 = 0;
        if (*(int *)(param_2 + 0x24) != 0) {
          uVar4 = (uint)*(ushort *)(*(int *)(param_2 + 0x24) + 0x136);
        }
        uVar3 = 0;
        if (piVar5[10] != 0) {
          uVar3 = (uint)*(ushort *)(piVar5[10] + 0x136);
        }
      }
      else {
        uVar4 = piVar5[7];
      }
      if ((((uVar4 == uVar3) && (*(short *)(param_2 + 2) == *(short *)((int)piVar5 + 6))) &&
          (*(short *)(param_2 + 4) == *(short *)(piVar5 + 2))) &&
         (((*(short *)(param_2 + 0xc) == *(short *)(piVar5 + 4) &&
           (*(int *)(param_2 + 0x14) == piVar5[6])) &&
          (iVar2 = FUN_00031c48(param_2,piVar5[9] + 4,0x30fdf), iVar2 != 0)))) {
        return (int)piVar5;
      }
    }
  }
  return 0;
}
