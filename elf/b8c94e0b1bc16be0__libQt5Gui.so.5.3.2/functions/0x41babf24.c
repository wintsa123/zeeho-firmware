// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x30000、0x201，返回处理结果。
// 名称：FUN_41babf24
// 地址：0x41babf24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41babf24(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  iVar6 = *param_2 - *param_1;
  uVar10 = param_2[1] - param_1[1];
  uVar9 = *param_3 - *param_2;
  iVar8 = param_3[1] - param_2[1];
  iVar3 = param_4[1] - param_3[1];
  iVar4 = param_4[1] - param_1[1];
  iVar7 = *param_4 - *param_3;
  iVar1 = *param_4 - *param_1;
  iVar11 = iVar6 * iVar8 - uVar10 * uVar9;
  iVar5 = uVar9 * iVar3 - iVar8 * iVar7;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  iVar12 = iVar6 * iVar4 - uVar10 * iVar1;
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  iVar1 = iVar3 * iVar1 - iVar7 * iVar4;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar5 + iVar11 + iVar12 + iVar1 < 0x30000) {
    uVar2 = 1;
  }
  else {
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) +
              iVar6 + ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) + iVar8 + iVar7 +
             iVar3) < 0x201) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
