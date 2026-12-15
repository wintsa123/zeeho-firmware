// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0xffffff00。
// 名称：FUN_0001d948
// 地址：0x1d948
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001d948(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  short *local_48;

  iVar14 = *param_2;
  iVar16 = param_2[1];
  iVar3 = param_7 + 1 >> 1;
  if (0 < iVar3) {
    psVar19 = (short *)(param_4[1] + -2);
    psVar18 = (short *)(*param_3 + -2);
    local_48 = (short *)(param_3[1] + -2);
    psVar17 = (short *)(*param_4 + -2);
    iVar15 = 0;
    do {
      local_48 = local_48 + 1;
      psVar19 = psVar19 + 1;
      psVar18 = psVar18 + 1;
      uVar4 = (0x1000 - param_9) * (int)*psVar18 + param_9 * *local_48;
      psVar17 = psVar17 + 1;
      uVar5 = (int)uVar4 >> 0x13;
      uVar7 = (0x1000 - param_8) * (int)*(short *)(iVar14 + iVar15 * 4) +
              param_8 * *(short *)(iVar16 + iVar15 * 4);
      uVar10 = (0x1000 - param_9) * (int)*psVar17 + param_9 * *psVar19;
      uVar8 = (int)uVar7 >> 0x13;
      uVar12 = (0x1000 - param_8) * (int)*(short *)(iVar14 + 2 + iVar15 * 4) +
               param_8 * *(short *)(iVar16 + 2 + iVar15 * 4);
      uVar11 = (int)uVar10 >> 0x13;
      uVar13 = (int)uVar12 >> 0x13;
      if (((int)(uVar4 | uVar10 | uVar7 | uVar12) >> 0x13) << 0x17 < 0) {
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        uVar6 = (undefined1)uVar8;
        if ((uVar13 & 0xffffff00) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f;
        }
        uVar1 = (undefined1)uVar13;
        if ((uVar5 & 0xffffff00) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f;
        }
        uVar2 = (undefined1)uVar5;
        if ((uVar11 & 0xffffff00) != 0) {
          uVar11 = (int)-uVar11 >> 0x1f;
        }
        uVar9 = (undefined1)uVar11;
      }
      else {
        uVar6 = (undefined1)uVar8;
        uVar9 = (undefined1)uVar11;
        uVar1 = (undefined1)uVar13;
        uVar2 = (undefined1)uVar5;
      }
      param_6[2] = uVar1;
      iVar15 = iVar15 + 1;
      *param_6 = uVar6;
      param_6[1] = uVar9;
      param_6[3] = uVar2;
      param_6 = param_6 + 4;
    } while (iVar15 != iVar3);
  }
  return;
}
