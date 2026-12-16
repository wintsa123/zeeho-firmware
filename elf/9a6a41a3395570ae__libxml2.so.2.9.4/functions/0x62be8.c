// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000628bc、FUN_00062664、xmlStrEqual，使用字符串 "Reference to default namespace not in scope "，并访问全局量 LAB_00062c38，根据条件分支处理。
// 名称：FUN_00062be8
// 地址：0x62be8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062be8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;

  if (param_3 == 0 || param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 4);
  if ((0x13 < uVar2) || (-1 < (int)((0x8220eU >> (uVar2 & 0xff)) << 0x1f))) {
LAB_00062c38:
    if (*(int *)(param_3 + 0xc) == 0) {
      FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x13a6,
                   "Reference to default namespace not in scope\n");
      return;
    }
    FUN_00062664(param_1,0x13a6,_FUN_00062cb8 + 0x62c4c);
    return;
  }
  while( true ) {
    bVar4 = 0x12 < uVar2;
    if (uVar2 != 0x13) {
      bVar4 = 1 < uVar2 - 1;
    }
    if (bVar4 && (uVar2 != 0x13 && uVar2 - 1 != 2)) break;
    if (uVar2 == 1 || uVar2 == 0x13) {
      for (piVar3 = *(int **)(param_2 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if ((int *)param_3 == piVar3) {
          return;
        }
        iVar1 = xmlStrEqual(piVar3[3],*(undefined4 *)(param_3 + 0xc));
        if (iVar1 != 0) goto LAB_00062c38;
      }
    }
    param_2 = *(int *)(param_2 + 0x14);
    if (param_2 == 0) goto LAB_00062c7a;
    uVar2 = *(uint *)(param_2 + 4);
  }
  if (((uVar2 & 0xfffffffb) == 9) && (param_3 == *(int *)(param_2 + 0x34))) {
    return;
  }
LAB_00062c7a:
  if (*(int *)(param_3 + 0xc) == 0) {
    FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x13a7,
                 "Reference to default namespace not on ancestor\n");
    return;
  }
  FUN_00062664(param_1,0x13a7,FUN_00062cb8 + 0x62c8e);
  return;
}
