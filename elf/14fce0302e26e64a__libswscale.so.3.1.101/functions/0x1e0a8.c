// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001e128、LAB_0001e1bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e0a8
// 地址：0x1e0a8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001e0a8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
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
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  int local_44;
  int local_40;
  int local_3c;

  iVar1 = param_11 + 1 >> 1;
  if (0 < iVar1) {
    iVar15 = 2;
    iVar14 = 0;
    do {
      if (param_4 < 1) {
        if (0 < param_8) {
          local_44 = 0;
          local_40 = 0;
          goto LAB_0001e128;
        }
        uVar8 = 0;
        iVar2 = 0x100;
        uVar4 = 0;
        local_40 = 0;
        local_3c = 0x100;
        local_44 = 0;
      }
      else {
        iVar2 = 0x40000;
        iVar11 = iVar14 * 4;
        iVar9 = 0x40000;
        piVar10 = param_3;
        psVar12 = (short *)(param_2 + -2);
        do {
          piVar5 = piVar10 + 1;
          psVar12 = psVar12 + 1;
          iVar9 = (int)*(short *)(*piVar10 + iVar11) * (int)*psVar12 + iVar9;
          iVar2 = (int)*psVar12 * (int)*(short *)(*piVar10 + iVar15) + iVar2;
          piVar10 = piVar5;
        } while (param_3 + param_4 != piVar5);
        local_44 = (iVar9 >> 0x13) << 2;
        local_40 = (iVar2 >> 0x13) << 2;
        if (param_8 < 1) {
          iVar2 = 0x100;
          local_3c = 0x100;
        }
        else {
LAB_0001e128:
          iVar9 = 0x40000;
          iVar2 = 0x40000;
          psVar12 = (short *)(param_5 + -2);
          piVar10 = (int *)(param_7 + -4);
          piVar5 = param_6;
          do {
            piVar6 = piVar5 + 1;
            piVar10 = piVar10 + 1;
            psVar12 = psVar12 + 1;
            iVar2 = (int)*(short *)(*piVar5 + iVar14 * 2) * (int)*psVar12 + iVar2;
            iVar9 = (int)*psVar12 * (int)*(short *)(*piVar10 + iVar14 * 2) + iVar9;
            piVar5 = piVar6;
          } while (param_6 + param_8 != piVar6);
          local_3c = (iVar9 >> 0x13) + 0x100;
          iVar2 = (iVar2 >> 0x13) + 0x100;
          if (param_4 < 1) {
            uVar8 = 0;
            uVar4 = 0;
            goto LAB_0001e1bc;
          }
          iVar11 = iVar14 << 2;
        }
        uVar7 = 0x40000;
        uVar3 = 0x40000;
        piVar10 = param_9;
        psVar12 = (short *)(param_2 + -2);
        do {
          piVar5 = piVar10 + 1;
          psVar12 = psVar12 + 1;
          uVar3 = (int)*(short *)(*piVar10 + iVar11) * (int)*psVar12 + uVar3;
          uVar7 = (int)*psVar12 * (int)*(short *)(*piVar10 + iVar15) + uVar7;
          piVar10 = piVar5;
        } while (param_9 + param_4 != piVar5);
        uVar4 = (int)uVar3 >> 0x13;
        uVar8 = (int)uVar7 >> 0x13;
        if (((int)(uVar3 | uVar7) >> 0x13) << 0x17 < 0) {
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          bVar16 = (uVar8 & 0xffffff00) != 0;
          if (bVar16) {
            uVar8 = -uVar8;
          }
          uVar4 = uVar4 & 0xff;
          if (bVar16) {
            uVar8 = (int)uVar8 >> 0x1f;
          }
          uVar8 = uVar8 & 0xff;
        }
      }
LAB_0001e1bc:
      iVar9 = param_1 + local_3c * 4;
      iVar2 = param_1 + iVar2 * 4;
      iVar13 = *(int *)(iVar9 + 0x1520);
      iVar11 = *(int *)(iVar2 + 0x2d20);
      iVar2 = *(int *)(iVar2 + 0x2120) + *(int *)(iVar9 + 0x920);
      *(uint *)(param_10 + iVar14 * 8) =
           *(int *)(iVar13 + local_44) + *(int *)(iVar11 + local_44) + *(int *)(iVar2 + local_44) +
           uVar4;
      iVar14 = iVar14 + 1;
      *(uint *)(param_10 + iVar15 * 2) =
           *(int *)(iVar13 + local_40) + *(int *)(iVar11 + local_40) + *(int *)(iVar2 + local_40) +
           uVar8;
      iVar15 = iVar15 + 4;
    } while (iVar1 != iVar14);
  }
  return;
}
