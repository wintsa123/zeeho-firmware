// 功能：掩码惩罚评分辅助：按游程数组统计 N1 类扣分，并检测 1:1:3:1:1 的定位图案模式追加 0x28 分。
// 名称：FUN_001798ba
// 地址：0x1798ba
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_001798ba(int param_1,int param_2)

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
