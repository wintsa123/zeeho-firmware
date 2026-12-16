// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001d40c、LAB_0001d44a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d398
// 地址：0x1d398
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001d398(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar5;
  int *piVar4;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_40;
  uint local_3c;

  iVar7 = param_11 + 1 >> 1;
  if (0 < iVar7) {
    iVar13 = 0;
    iVar15 = 2;
    do {
      if (param_4 < 1) {
        iVar14 = iVar13 << 1;
        if (0 < param_8) {
          uVar3 = 0;
          local_40 = 0;
          local_3c = 0;
          goto LAB_0001d40c;
        }
        uVar9 = 0;
        local_40 = 0;
        local_3c = 0;
        uVar10 = 0;
LAB_0001d44a:
        uVar1 = (undefined1)uVar10;
        uVar6 = (undefined1)uVar9;
      }
      else {
        uVar10 = 0x40000;
        iVar14 = iVar13 * 2;
        uVar3 = 0x40000;
        psVar11 = (short *)(param_2 + -2);
        piVar12 = param_3;
        do {
          piVar4 = piVar12 + 1;
          psVar11 = psVar11 + 1;
          uVar3 = (int)*(short *)(*piVar12 + iVar14) * (int)*psVar11 + uVar3;
          uVar10 = (int)*psVar11 * (int)*(short *)(*piVar12 + iVar15) + uVar10;
          piVar12 = piVar4;
        } while (param_3 + param_4 != piVar4);
        local_40 = (int)uVar3 >> 0x13;
        local_3c = (int)uVar10 >> 0x13;
        uVar3 = (int)(uVar3 | uVar10) >> 0x13;
        if (param_8 < 1) {
          uVar9 = 0;
          uVar10 = 0;
        }
        else {
LAB_0001d40c:
          uVar8 = 0x40000;
          uVar2 = 0x40000;
          psVar11 = (short *)(param_5 + -2);
          piVar12 = (int *)(param_7 + -4);
          piVar4 = param_6;
          do {
            piVar5 = piVar4 + 1;
            piVar12 = piVar12 + 1;
            psVar11 = psVar11 + 1;
            uVar2 = (int)*(short *)(*piVar4 + iVar13) * (int)*psVar11 + uVar2;
            uVar8 = (int)*psVar11 * (int)*(short *)(*piVar12 + iVar13) + uVar8;
            piVar4 = piVar5;
          } while (piVar5 != param_6 + param_8);
          uVar10 = (int)uVar2 >> 0x13;
          uVar9 = (int)uVar8 >> 0x13;
          uVar3 = uVar3 | (int)(uVar2 | uVar8) >> 0x13;
        }
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_0001d44a;
        if ((local_40 & 0xffffff00) == 0) {
        }
        else {
          local_40._0_1_ = (char)((int)-local_40 >> 0x1f);
        }
        if ((local_3c & 0xffffff00) == 0) {
        }
        else {
          local_3c._0_1_ = (char)((int)-local_3c >> 0x1f);
        }
        if ((uVar10 & 0xffffff00) != 0) {
          uVar10 = (int)-uVar10 >> 0x1f;
        }
        uVar1 = (undefined1)uVar10;
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f;
        }
        uVar6 = (undefined1)uVar9;
      }
      iVar13 = iVar13 + 2;
      *(char *)(param_10 + iVar14) = (char)local_40;
      *(undefined1 *)(param_10 + iVar14 + 1) = uVar1;
      *(char *)(param_10 + iVar15) = (char)local_3c;
      iVar15 = iVar15 + 4;
      *(undefined1 *)(param_10 + iVar14 + 3) = uVar6;
    } while (iVar7 << 1 != iVar13);
  }
  return;
}
