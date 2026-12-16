// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00050500、FT_DivFix，操作全局量 LAB_0002c11e、LAB_0002c1a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c088
// 地址：0x2c088
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c088(byte *param_1,byte *param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;

  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  iVar9 = 0;
  iVar8 = 0;
  bVar1 = false;
  iVar6 = 0;
  uVar4 = 4;
  while ((uVar4 == 0 || (param_1 = param_1 + 1, param_1 < param_2))) {
    uVar7 = uVar4 & 0xff;
    uVar4 = 4 - uVar4;
    uVar7 = (int)(uint)*param_1 >> uVar7 & 0xf;
    if (uVar7 == 0xe) {
      bVar1 = true;
    }
    else {
      if (9 < uVar7) {
        if (uVar7 != 10) {
          iVar10 = 0;
          goto LAB_0002c11e;
        }
        iVar10 = 0;
        goto LAB_0002c1a6;
      }
      if (iVar6 < 0xccccccc) {
        bVar12 = iVar6 != 0;
        if (bVar12 || uVar7 != 0) {
          iVar9 = iVar9 + 1;
        }
        iVar6 = iVar6 * 10 + uVar7;
        if (!bVar12 && uVar7 == 0) {
          iVar6 = 0;
        }
      }
      else {
        iVar8 = iVar8 + 1;
      }
    }
  }
  goto LAB_0002c102;
LAB_0002c1a6:
  if ((uVar4 != 0) && (param_1 = param_1 + 1, param_2 <= param_1)) goto LAB_0002c102;
  uVar7 = uVar4 & 0xff;
  uVar4 = 4 - uVar4;
  uVar7 = (int)(uint)*param_1 >> uVar7 & 0xf;
  if (uVar7 < 10) {
    if (iVar6 == 0 && uVar7 == 0) {
      iVar8 = iVar8 + -1;
      iVar6 = 0;
    }
    else {
      bVar12 = SBORROW4(iVar10,8);
      iVar11 = iVar10 + -8;
      if (iVar10 < 9) {
        bVar12 = SBORROW4(iVar6,0xccccccc);
        iVar11 = iVar6 + -0xccccccc;
      }
      if (iVar11 < 0 != bVar12) {
        iVar6 = iVar6 * 10 + uVar7;
        iVar10 = iVar10 + 1;
      }
    }
    goto LAB_0002c1a6;
  }
LAB_0002c11e:
  if (uVar7 == 0xc) {
    bVar12 = true;
LAB_0002c1e4:
    bVar2 = false;
    iVar11 = 0;
    while( true ) {
      if ((uVar4 != 0) && (param_1 = param_1 + 1, param_2 <= param_1)) goto LAB_0002c102;
      uVar7 = uVar4 & 0xff;
      uVar4 = 4 - uVar4;
      uVar7 = (int)(uint)*param_1 >> uVar7 & 0xf;
      if (9 < uVar7) break;
      if (iVar11 < 0x3e9) {
        iVar11 = iVar11 * 10 + uVar7;
      }
      else {
        bVar2 = true;
      }
    }
    if (bVar12) {
      if (iVar6 == 0) {
        bVar2 = true;
      }
      iVar11 = -iVar11;
      if (bVar2) goto LAB_0002c102;
      goto LAB_0002c130;
    }
    if (iVar6 == 0) goto LAB_0002c104;
    if (!bVar2) goto LAB_0002c130;
  }
  else {
    if (uVar7 == 0xb) {
      bVar12 = false;
      goto LAB_0002c1e4;
    }
    iVar11 = 0;
    if (iVar6 == 0) goto LAB_0002c104;
LAB_0002c130:
    iVar11 = param_3 + iVar8 + iVar11;
    if (param_4 != (int *)0x0) {
      iVar8 = iVar9 + iVar10;
      iVar9 = iVar9 + iVar11;
      if (5 < iVar8) {
        uVar5 = *(undefined4 *)(&DAT_000511f4 + (iVar8 + -5) * 4);
        iVar10 = FUN_00050500(iVar6,uVar5);
        if (iVar10 < 0x8000) {
          iVar6 = FT_DivFix(iVar6,uVar5);
          *param_4 = iVar9 + -5;
        }
        else {
          iVar6 = FT_DivFix(iVar6,*(undefined4 *)(&DAT_000511f4 + (iVar8 + -4) * 4));
          *param_4 = iVar9 + -4;
        }
        goto LAB_0002c104;
      }
      if (0x7fff < iVar6) {
        iVar6 = FT_DivFix(iVar6,10);
        *param_4 = (iVar11 - iVar10) + 1;
        goto LAB_0002c104;
      }
      if (iVar9 < 1) {
LAB_0002c2f0:
        iVar9 = iVar11 - iVar10;
      }
      else {
        iVar3 = iVar9;
        if (4 < iVar9) {
          iVar3 = 5;
        }
        if (iVar3 - iVar8 < 1) goto LAB_0002c2f0;
        iVar9 = iVar9 - iVar3;
        iVar6 = *(int *)(&DAT_000511f4 + (iVar3 - iVar8) * 4) * iVar6;
        if (0x7fff < iVar6) {
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 / 10;
        }
      }
      iVar6 = iVar6 << 0x10;
      *param_4 = iVar9;
      goto LAB_0002c104;
    }
    iVar8 = iVar9 + iVar11;
    if (iVar8 < 6) {
      if (iVar8 < -5) {
LAB_0002c102:
        iVar6 = 0;
        goto LAB_0002c104;
      }
      if (iVar8 < 0) {
        iVar6 = FUN_00050500(iVar6,*(undefined4 *)(&DAT_000511f4 + iVar8 * -4));
      }
      else {
        iVar9 = -iVar11;
      }
      iVar10 = iVar10 + iVar9;
      if (iVar10 == 10) {
        uVar5 = 1000000000;
        iVar6 = iVar6 / 10;
      }
      else {
        if (iVar10 < 1) {
          if (*(int *)(&DAT_000511f4 + iVar10 * -4) * iVar6 < 0x8000) {
            iVar6 = *(int *)(&DAT_000511f4 + iVar10 * -4) * iVar6 * 0x10000;
            goto LAB_0002c104;
          }
          goto LAB_0002c244;
        }
        uVar5 = *(undefined4 *)(&DAT_000511f4 + iVar10 * 4);
        iVar9 = FUN_00050500(iVar6,uVar5);
        if (0x7fff < iVar9) goto LAB_0002c102;
      }
      iVar6 = FT_DivFix(iVar6,uVar5);
      goto LAB_0002c104;
    }
  }
LAB_0002c244:
  iVar6 = 0x7fffffff;
LAB_0002c104:
  if (bVar1) {
    iVar6 = -iVar6;
  }
  return iVar6;
}
