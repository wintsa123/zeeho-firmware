// 功能：掩膜罚分辅助：根据 run 长度数组计算 N1 规则罚分及特定 4:1:1:3:1:1 模式罚分。
// 名称：FUN_41ea7ad6
// 地址：0x41ea7ad6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea7ad6(int param_1,int param_2)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = 0;
  piVar1 = (int *)(param_2 + -4);
  for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
    iVar4 = piVar1[1];
    if (4 < iVar4) {
      iVar2 = iVar2 + iVar4 + -2;
    }
    if (((((iVar3 << 0x1f < 0) && (2 < iVar3)) && (iVar3 < param_1 + -2)) &&
        (((__aeabi_idivmod(iVar4,3), extraout_r1 == 0 && (piVar1[-1] == iVar4 / 3)) &&
         ((*piVar1 == piVar1[-1] &&
          ((piVar1[2] == *piVar1 && (iVar4 = piVar1[3], iVar4 == piVar1[2])))))))) &&
       ((iVar3 == 3 ||
        (((iVar4 * 4 <= piVar1[-2] || (param_1 <= iVar3 + 4)) || (iVar4 * 4 <= piVar1[4])))))) {
      iVar2 = iVar2 + 0x28;
    }
    piVar1 = piVar1 + 1;
  }
  return iVar2;
}
