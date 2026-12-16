// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087bc0，操作全局量 LAB_0006608c、LAB_00066040，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065d38
// 地址：0x65d38
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00065d38(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;

  iVar13 = *(int *)(param_1 + 0xc30);
  iVar4 = *(int *)(param_1 + 0xe74);
  iVar8 = iVar4;
  if (iVar13 == 0) {
    iVar2 = 0;
    iVar16 = 0;
  }
  else {
    iVar2 = 0;
    piVar15 = (int *)(param_1 + 0xe74);
    iVar16 = 0;
    iVar5 = iVar4;
    while( true ) {
      iVar16 = iVar16 + iVar5;
      if (iVar2 < iVar5) {
        iVar2 = iVar5;
      }
      if (iVar5 <= iVar8) {
        iVar8 = iVar5;
      }
      if (piVar15 == (int *)(param_1 + (iVar13 + 0x39c) * 4)) break;
      piVar15 = piVar15 + 1;
      iVar5 = *piVar15;
    }
  }
  iVar5 = *(int *)(param_1 + 0xc38);
  uVar10 = iVar5 + 10;
  iVar16 = iVar16 >> (iVar5 - 1U & 0xff);
  uVar7 = iVar16 - iVar8;
  if ((int)uVar7 <= iVar2 - iVar16) {
    uVar7 = iVar2 - iVar16;
  }
  if (uVar7 == 0) {
    uVar7 = 0;
    if (-1 < (int)uVar10) {
      uVar7 = uVar10;
    }
  }
  else {
    if ((int)uVar7 < 0) {
      uVar14 = ~uVar7;
    }
    else {
      uVar14 = uVar7;
    }
    if ((uVar14 & 0xffff8000) == 0) {
      iVar8 = 0x10;
    }
    else {
      iVar8 = 0;
    }
    uVar11 = uVar14 << iVar8;
    if ((uVar11 & 0xff800000) == 0) {
      iVar8 = iVar8 + 8;
      uVar11 = uVar14 << iVar8;
    }
    if ((uVar11 & 0xf8000000) == 0) {
      iVar8 = iVar8 + 4;
      uVar11 = uVar14 << iVar8;
    }
    if ((uVar11 & 0xe0000000) == 0) {
      iVar8 = iVar8 + 2;
      uVar11 = uVar14 << iVar8;
    }
    if ((uVar11 & 0xc0000000) == 0) {
      iVar8 = iVar8 + 1;
    }
    if ((int)(uVar10 - iVar8) < 0) {
      uVar7 = 0;
    }
    else {
      if ((int)uVar7 < (int)~uVar7) {
        uVar7 = ~uVar7;
      }
      if ((uVar7 & 0xffff8000) == 0) {
        iVar8 = 0x10;
      }
      else {
        iVar8 = 0;
      }
      uVar14 = uVar7 << iVar8;
      if ((uVar14 & 0xff800000) == 0) {
        iVar8 = iVar8 + 8;
        uVar14 = uVar7 << iVar8;
      }
      if ((uVar14 & 0xf8000000) == 0) {
        iVar8 = iVar8 + 4;
        uVar14 = uVar7 << iVar8;
      }
      if ((uVar14 & 0xe0000000) == 0) {
        iVar8 = iVar8 + 2;
        uVar14 = uVar7 << iVar8;
      }
      if ((uVar14 & 0xc0000000) == 0) {
        iVar8 = iVar8 + 1;
      }
      uVar7 = uVar10 - iVar8;
    }
  }
  if (iVar13 == 0) {
    uVar10 = *(int *)(param_1 + 0x3540) * 2;
    *(uint *)(param_1 + 0x1080) =
         *(int *)(param_1 + 0x1080) + (*(uint *)(param_1 + 0x1078) >> ((iVar5 + uVar10) - 1 & 0xff))
    ;
    uVar14 = 0;
  }
  else {
    uVar11 = 0;
    psVar12 = (short *)(param_2 + -2);
    piVar15 = (int *)(param_1 + 0xe74);
    uVar3 = 0;
    uVar14 = 0;
    while( true ) {
      psVar12 = psVar12 + 1;
      iVar8 = iVar4 - iVar16 >> (uVar7 & 0xff);
      sVar1 = *psVar12 - (short)(*(uint *)(param_1 + 0x107c) >> (iVar5 - 1U & 0xff));
      uVar3 = iVar8 * iVar8 + uVar3;
      uVar14 = (int)sVar1 * (int)sVar1 + uVar14;
      uVar11 = (int)sVar1 * (iVar4 - iVar16) + uVar11;
      if (piVar15 == (int *)(param_1 + (iVar13 + 0x39c) * 4)) break;
      piVar15 = piVar15 + 1;
      iVar4 = *piVar15;
    }
    uVar10 = *(int *)(param_1 + 0x3540) * 2;
    *(uint *)(param_1 + 0x1080) =
         *(int *)(param_1 + 0x1080) + (*(uint *)(param_1 + 0x1078) >> ((iVar5 + uVar10) - 1 & 0xff))
    ;
    if (uVar11 != 0 && uVar3 != 0) {
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      if (uVar11 == 0) {
        uVar9 = 0x10;
        uVar6 = 0xfffffff0;
LAB_0006608c:
        uVar11 = uVar11 >> (uVar9 & 0xff);
      }
      else {
        if ((uVar11 & 0xffff0000) == 0) {
          iVar8 = 0x10;
        }
        else {
          iVar8 = 0;
        }
        uVar9 = uVar11 << iVar8;
        if ((uVar9 & 0xff000000) == 0) {
          iVar8 = iVar8 + 8;
          uVar9 = uVar11 << iVar8;
        }
        if ((uVar9 & 0xf0000000) == 0) {
          iVar8 = iVar8 + 4;
          uVar9 = uVar11 << iVar8;
        }
        if ((uVar9 & 0xc0000000) == 0) {
          iVar8 = iVar8 + 2;
          uVar9 = uVar11 << iVar8;
        }
        if (-1 < (int)uVar9) {
          iVar8 = iVar8 + 1;
        }
        uVar6 = iVar8 - 0x10;
        if ((int)uVar6 < 1) {
          uVar9 = -uVar6;
          goto LAB_0006608c;
        }
        uVar11 = uVar11 << (uVar6 & 0xff);
      }
      uVar9 = (uVar7 + uVar6) * 2;
      if ((int)uVar9 < 0) {
        uVar9 = 0;
        if (uVar3 >> ((uVar7 + uVar6) * -2 & 0xff) == 0) goto LAB_00066040;
        uVar9 = 0;
      }
      uVar7 = FUN_00087bc0(uVar11 * uVar11);
      uVar7 = uVar7 >> (uVar9 & 0xff);
      if (uVar7 < uVar14) {
        uVar14 = uVar14 - uVar7;
      }
      else {
        uVar14 = 0;
      }
    }
  }
  uVar9 = uVar14 >> (uVar10 & 0xff);
LAB_00066040:
  uVar7 = *(uint *)(param_1 + 0xe5c);
  if (uVar9 < uVar7) {
    uVar10 = -((uVar7 - uVar9) * 0x4d >> 8);
  }
  else {
    uVar10 = (uVar9 - uVar7) * 0x4d >> 8;
  }
  *(uint *)(param_1 + 0xe5c) = uVar7 + uVar10;
  return;
}
