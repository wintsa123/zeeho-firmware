// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x18000、0x201，返回处理结果。
// 名称：FUN_41babeca
// 地址：0x41babeca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41babeca(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *param_2 - *param_1;
  iVar3 = *param_3 - *param_2;
  iVar4 = param_3[1] - param_2[1];
  iVar5 = param_2[1] - param_1[1];
  iVar1 = uVar6 * iVar4 - iVar5 * iVar3;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 < 0x18000) {
    uVar2 = 1;
  }
  else {
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if ((int)(((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) + iVar5 + iVar3 + iVar4) < 0x201
       ) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
