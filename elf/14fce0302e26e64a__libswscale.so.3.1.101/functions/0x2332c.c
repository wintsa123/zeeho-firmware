// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0x10000、0x3fffe00。
// 名称：FUN_0002332c
// 地址：0x2332c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002332c(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,undefined1 *param_10,int param_11)

{
  uint uVar1;
  short *psVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;

  if (param_11 < 1) {
    param_11 = 0;
  }
  else {
    iVar5 = 0;
    do {
      if (param_4 < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0x200;
        psVar2 = (short *)(param_2 + -2);
        piVar11 = param_3;
        do {
          piVar3 = piVar11 + 1;
          psVar2 = psVar2 + 1;
          iVar10 = (int)*(short *)(*piVar11 + iVar5) * (int)*psVar2 + iVar10;
          piVar11 = piVar3;
        } while (param_3 + param_4 != piVar3);
        iVar10 = iVar10 >> 10;
      }
      if (param_8 < 1) {
        iVar6 = -0x10000;
        iVar8 = iVar6;
      }
      else {
        iVar6 = -0x3fffe00;
        psVar2 = (short *)(param_5 + -2);
        iVar8 = -0x3fffe00;
        piVar11 = (int *)(param_7 + -4);
        piVar3 = param_6;
        do {
          piVar4 = piVar3 + 1;
          piVar11 = piVar11 + 1;
          psVar2 = psVar2 + 1;
          iVar8 = (int)*(short *)(*piVar3 + iVar5) * (int)*psVar2 + iVar8;
          iVar6 = (int)*psVar2 * (int)*(short *)(*piVar11 + iVar5) + iVar6;
          piVar3 = piVar4;
        } while (piVar4 != param_6 + param_8);
        iVar6 = iVar6 >> 10;
        iVar8 = iVar8 >> 10;
      }
      iVar10 = *(int *)(param_1 + 0x3c48) * (iVar10 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar7 = *(int *)(param_1 + 0x3c4c) * iVar6 + iVar10;
      uVar1 = *(int *)(param_1 + 0x3c58) * iVar8 + iVar10;
      uVar9 = *(int *)(param_1 + 0x3c54) * iVar8 + *(int *)(param_1 + 0x3c50) * iVar6 + iVar10;
      if (((uVar7 | uVar1 | uVar9) & 0xc0000000) != 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        if ((uVar9 & 0xc0000000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0x3fffffff;
        }
        if ((uVar1 & 0xc0000000) != 0) {
          uVar1 = (int)-uVar1 >> 0x1f & 0x3fffffff;
        }
      }
      param_10[3] = (char)((int)uVar7 >> 0x16);
      iVar5 = iVar5 + 2;
      param_10[1] = (char)((int)uVar1 >> 0x16);
      param_10[2] = (char)((int)uVar9 >> 0x16);
      *param_10 = 0xff;
      param_10 = param_10 + 4;
    } while (param_11 << 1 != iVar5);
    param_11 = param_11 << 2;
  }
  iVar10 = *(int *)(param_1 + 0x3be8);
  iVar5 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_11) = 0;
  *(undefined4 *)(iVar5 + param_11) = 0;
  *(undefined4 *)(iVar10 + param_11) = 0;
  return;
}
