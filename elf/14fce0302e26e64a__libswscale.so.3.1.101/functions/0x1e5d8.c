// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001e658、LAB_0001e6f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e5d8
// 地址：0x1e5d8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001e5d8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,int *param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar6;
  int *piVar5;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int local_44;
  int local_40;
  int local_3c;

  iVar1 = param_11 + 1 >> 1;
  if (0 < iVar1) {
    iVar17 = 2;
    iVar15 = 0;
    do {
      if (param_4 < 1) {
        if (0 < param_8) {
          local_44 = 0;
          local_40 = 0;
          goto LAB_0001e658;
        }
        iVar9 = 0;
        iVar16 = 0x100;
        iVar2 = 0;
        local_40 = 0;
        local_3c = 0x100;
        local_44 = 0;
      }
      else {
        iVar2 = 0x40000;
        iVar12 = iVar15 * 4;
        iVar9 = 0x40000;
        piVar10 = param_3;
        psVar13 = (short *)(param_2 + -2);
        do {
          piVar5 = piVar10 + 1;
          psVar13 = psVar13 + 1;
          iVar9 = (int)*(short *)(*piVar10 + iVar12) * (int)*psVar13 + iVar9;
          iVar2 = (int)*psVar13 * (int)*(short *)(*piVar10 + iVar17) + iVar2;
          piVar10 = piVar5;
        } while (param_3 + param_4 != piVar5);
        local_44 = (iVar9 >> 0x13) << 2;
        local_40 = (iVar2 >> 0x13) << 2;
        if (param_8 < 1) {
          iVar16 = 0x100;
          local_3c = 0x100;
        }
        else {
LAB_0001e658:
          iVar9 = 0x40000;
          iVar2 = 0x40000;
          psVar13 = (short *)(param_5 + -2);
          piVar10 = (int *)(param_7 + -4);
          piVar5 = param_6;
          do {
            piVar6 = piVar5 + 1;
            piVar10 = piVar10 + 1;
            psVar13 = psVar13 + 1;
            iVar2 = (int)*(short *)(*piVar5 + iVar15 * 2) * (int)*psVar13 + iVar2;
            iVar9 = (int)*psVar13 * (int)*(short *)(*piVar10 + iVar15 * 2) + iVar9;
            piVar5 = piVar6;
          } while (param_6 + param_8 != piVar6);
          local_3c = (iVar9 >> 0x13) + 0x100;
          iVar16 = (iVar2 >> 0x13) + 0x100;
          if (param_4 < 1) {
            iVar9 = 0;
            iVar2 = 0;
            goto LAB_0001e6f0;
          }
          iVar12 = iVar15 << 2;
        }
        uVar7 = 0x40000;
        uVar3 = 0x40000;
        piVar10 = param_9;
        psVar13 = (short *)(param_2 + -2);
        do {
          piVar5 = piVar10 + 1;
          psVar13 = psVar13 + 1;
          uVar3 = (int)*(short *)(*piVar10 + iVar12) * (int)*psVar13 + uVar3;
          uVar7 = (int)*psVar13 * (int)*(short *)(*piVar10 + iVar17) + uVar7;
          piVar10 = piVar5;
        } while (param_9 + param_4 != piVar5);
        uVar4 = (int)uVar3 >> 0x13;
        uVar8 = (int)uVar7 >> 0x13;
        if (((int)(uVar3 | uVar7) >> 0x13) << 0x17 < 0) {
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          bVar18 = (uVar8 & 0xffffff00) != 0;
          if (bVar18) {
            uVar8 = -uVar8;
          }
          uVar4 = uVar4 & 0xff;
          if (bVar18) {
            uVar8 = (int)uVar8 >> 0x1f;
          }
          uVar8 = uVar8 & 0xff;
        }
        iVar2 = uVar4 << 0x18;
        iVar9 = uVar8 << 0x18;
      }
LAB_0001e6f0:
      iVar12 = param_1 + local_3c * 4;
      iVar16 = param_1 + iVar16 * 4;
      iVar14 = *(int *)(iVar12 + 0x1520);
      iVar11 = *(int *)(iVar16 + 0x2d20);
      iVar16 = *(int *)(iVar16 + 0x2120) + *(int *)(iVar12 + 0x920);
      *(int *)(param_10 + iVar15 * 8) =
           *(int *)(iVar14 + local_44) + *(int *)(iVar11 + local_44) + *(int *)(iVar16 + local_44) +
           iVar2;
      iVar15 = iVar15 + 1;
      *(int *)(param_10 + iVar17 * 2) =
           *(int *)(iVar14 + local_40) + *(int *)(iVar11 + local_40) + *(int *)(iVar16 + local_40) +
           iVar9;
      iVar17 = iVar17 + 4;
    } while (iVar1 != iVar15);
  }
  return;
}
