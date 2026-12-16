// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001db00、LAB_0001dbc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001da68
// 地址：0x1da68
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001da68(undefined4 param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  bool bVar15;

  iVar1 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar1) {
      psVar13 = (short *)(*param_3 + -2);
      psVar11 = (short *)(*param_4 + -2);
      iVar10 = 0;
      do {
        psVar13 = psVar13 + 1;
        psVar11 = psVar11 + 1;
        uVar3 = (int)*(short *)(param_2 + iVar10 * 4) + 0x40;
        uVar8 = (int)((int)*psVar13 + 0x40U) >> 7;
        uVar9 = (int)((int)*psVar11 + 0x40U) >> 7;
        uVar6 = (int)*(short *)(param_2 + 2 + iVar10 * 4) + 0x40;
        uVar4 = (int)uVar3 >> 7;
        uVar7 = (int)uVar6 >> 7;
        if (((int)((int)*psVar13 + 0x40U | (int)*psVar11 + 0x40U | uVar3 | uVar6) >> 7 & 0x100U) ==
            0) {
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          uVar2 = (undefined1)uVar4;
          if ((uVar7 & 0xffffff00) == 0) goto LAB_0001db00;
          cVar5 = (char)((int)-uVar7 >> 0x1f);
        }
        else {
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (int)-uVar4 >> 0x1f;
          }
          uVar2 = (undefined1)uVar4;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (int)-uVar7 >> 0x1f;
          }
          bVar15 = (uVar8 & 0xffffff00) != 0;
          if (bVar15) {
            uVar8 = -uVar8;
          }
          uVar7 = uVar7 & 0xff;
          if (bVar15) {
            uVar8 = (int)uVar8 >> 0x1f;
          }
          bVar15 = (uVar9 & 0xffffff00) != 0;
          if (bVar15) {
            uVar9 = -uVar9;
          }
          uVar8 = uVar8 & 0xff;
          if (bVar15) {
            uVar9 = (int)uVar9 >> 0x1f;
          }
          uVar9 = uVar9 & 0xff;
LAB_0001db00:
          cVar5 = (char)uVar7;
        }
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        if ((uVar9 & 0xffffff00) == 0) {
          iVar10 = iVar10 + 1;
          *param_6 = uVar2;
          param_6[1] = (char)uVar9;
          param_6[2] = cVar5;
          param_6[3] = (char)uVar8;
          param_6 = param_6 + 4;
          if (iVar10 == iVar1) {
            return;
          }
        }
        else {
          iVar10 = iVar10 + 1;
          *param_6 = uVar2;
          param_6[2] = cVar5;
          param_6[1] = (char)((int)-uVar9 >> 0x1f);
          param_6[3] = (char)uVar8;
          param_6 = param_6 + 4;
          if (iVar10 == iVar1) {
            return;
          }
        }
      } while( true );
    }
  }
  else if (0 < iVar1) {
    psVar14 = (short *)(*param_3 + -2);
    psVar13 = (short *)(param_3[1] + -2);
    psVar12 = (short *)(*param_4 + -2);
    psVar11 = (short *)(param_4[1] + -2);
    iVar10 = 0;
    do {
      psVar13 = psVar13 + 1;
      psVar11 = psVar11 + 1;
      psVar14 = psVar14 + 1;
      psVar12 = psVar12 + 1;
      uVar6 = (int)*psVar14 + (int)*psVar13 + 0x80;
      uVar4 = (int)*psVar12 + (int)*psVar11 + 0x80;
      uVar8 = (int)uVar6 >> 8;
      uVar9 = (int)uVar4 >> 8;
      uVar7 = *(short *)(param_2 + iVar10 * 4) + 0x40 >> 7;
      uVar3 = *(short *)(param_2 + 2 + iVar10 * 4) + 0x40 >> 7;
      if ((int)(((int)(uVar6 | uVar4) >> 8 | uVar7 | uVar3) << 0x17) < 0) {
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        uVar2 = (undefined1)uVar7;
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f;
        }
        bVar15 = (uVar8 & 0xffffff00) != 0;
        if (bVar15) {
          uVar8 = -uVar8;
        }
        uVar3 = uVar3 & 0xff;
        if (bVar15) {
          uVar8 = (int)uVar8 >> 0x1f;
        }
        bVar15 = (uVar9 & 0xffffff00) != 0;
        if (bVar15) {
          uVar9 = -uVar9;
        }
        uVar8 = uVar8 & 0xff;
        if (bVar15) {
          uVar9 = (int)uVar9 >> 0x1f;
        }
        uVar9 = uVar9 & 0xff;
LAB_0001dbc8:
        cVar5 = (char)uVar3;
      }
      else {
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        uVar2 = (undefined1)uVar7;
        if ((uVar3 & 0xffffff00) == 0) goto LAB_0001dbc8;
        cVar5 = (char)((int)-uVar3 >> 0x1f);
      }
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      if ((uVar9 & 0xffffff00) == 0) {
        iVar10 = iVar10 + 1;
        *param_6 = uVar2;
        param_6[1] = (char)uVar9;
        param_6[2] = cVar5;
        param_6[3] = (char)uVar8;
        param_6 = param_6 + 4;
        if (iVar1 == iVar10) {
          return;
        }
      }
      else {
        iVar10 = iVar10 + 1;
        *param_6 = uVar2;
        param_6[2] = cVar5;
        param_6[1] = (char)((int)-uVar9 >> 0x1f);
        param_6[3] = (char)uVar8;
        param_6 = param_6 + 4;
        if (iVar1 == iVar10) {
          return;
        }
      }
    } while( true );
  }
  return;
}
