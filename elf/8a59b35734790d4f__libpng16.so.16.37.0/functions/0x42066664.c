// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、png_set_PLTE、FUN_4206ae40、FUN_42066580、png_set_tRNS，操作全局量 LAB_420667c4、LAB_42066836，根据条件分支处理，包含循环遍历。
// 名称：FUN_42066664
// 地址：0x42066664
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42066664(int *param_1,ushort *param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  ushort *puVar20;
  uint uVar21;
  int local_46c;
  char acStack_428 [256];
  undefined1 local_328 [772];

  uVar12 = param_1[4];
  uVar19 = param_1[6];
  uVar6 = uVar12 >> 3 & 2;
  uVar15 = uVar12 & 0x21;
  memset(acStack_428,0xff,0x100);
  uVar21 = uVar19;
  if (0xff < uVar19) {
    uVar21 = 0x100;
  }
  uVar17 = (uint)(uVar15 == 0x21);
  memset(local_328,0,0x300);
  if (uVar19 == 0) {
    png_set_PLTE(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],local_328,0);
    param_1[6] = uVar21;
    return;
  }
  uVar9 = uVar12 & 3;
  uVar19 = uVar6 ^ 2;
  uVar16 = uVar9 + 1;
  iVar10 = uVar9 * 2;
  if (uVar15 == 0x21) {
    iVar13 = 0;
  }
  else {
    iVar13 = 3;
  }
  puVar18 = (undefined1 *)(uVar17 + (int)param_2);
  if (uVar15 == 0x21) {
    iVar10 = 0;
  }
  iVar11 = 0;
  local_46c = 0;
  puVar14 = local_328;
  puVar20 = param_2;
  do {
    if ((uVar12 & 4) == 0) {
      if (uVar16 != 3) {
        if (uVar16 != 4) {
          if ((uVar16 == 2) &&
             (cVar1 = *(char *)((int)puVar20 + (uint)(uVar15 != 0x21)), acStack_428[iVar11] = cVar1,
             cVar1 != -1)) {
            local_46c = iVar11 + 1;
          }
          uVar2 = *puVar18;
          puVar14[1] = uVar2;
          *puVar14 = uVar2;
          puVar14[2] = uVar2;
          goto LAB_420667c4;
        }
        cVar1 = *(char *)((int)puVar20 + iVar13);
        acStack_428[iVar11] = cVar1;
        if (cVar1 != -1) {
          local_46c = iVar11 + 1;
        }
      }
      puVar14[2] = puVar18[uVar19];
      puVar14[1] = puVar18[1];
      *puVar14 = puVar18[uVar6];
    }
    else if ((uVar16 & 1) == 0) {
      uVar5 = (uint)*(ushort *)((int)param_2 + iVar10);
      uVar3 = uVar5 * 0xff + 0x807f;
      uVar8 = uVar3 & 0xffffff;
      cVar1 = (char)(uVar8 >> 0x10);
      if (((uVar8 >> 0x10) - 1 & 0xff) < 0xfe) {
        uVar4 = FUN_4206ae40((*(ushort *)((int)param_2 + iVar10) >> 1) + 0x7f7f8080);
        acStack_428[iVar11] = cVar1;
LAB_42066836:
        local_46c = iVar11 + 1;
      }
      else {
        acStack_428[iVar11] = cVar1;
        uVar4 = 0;
        if (uVar3 >> 0x10 != 0xff) goto LAB_42066836;
      }
      if (uVar16 < 3) {
        uVar3 = (uint)param_2[uVar17];
        uVar8 = uVar3;
        if (uVar3 < 0x7f) {
          uVar8 = 0x7f;
        }
        if (uVar8 < uVar5) {
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = FUN_42066580();
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar14[1] = uVar2;
        *puVar14 = uVar2;
        puVar14[2] = uVar2;
      }
      else {
        uVar3 = (uint)param_2[uVar19 + uVar17];
        uVar8 = uVar3;
        if (uVar3 < 0x7f) {
          uVar8 = 0x7f;
        }
        if (uVar8 < uVar5) {
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = FUN_42066580();
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar14[2] = uVar2;
        uVar3 = (uint)param_2[uVar17 + 1];
        uVar8 = uVar3;
        if (uVar3 < 0x7f) {
          uVar8 = 0x7f;
        }
        if (uVar8 < uVar5) {
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = FUN_42066580();
          }
        }
        else {
          uVar2 = 0xff;
        }
        puVar14[1] = uVar2;
        uVar3 = (uint)param_2[uVar17 + uVar6];
        uVar8 = uVar3;
        if (uVar3 < 0x7f) {
          uVar8 = 0x7f;
        }
        if (uVar8 < uVar5) {
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = FUN_42066580(uVar3,uVar5,uVar4);
          }
        }
        else {
          uVar2 = 0xff;
        }
        *puVar14 = uVar2;
      }
    }
    else if (uVar16 < 3) {
      iVar7 = (int)((uint)*param_2 * 0xff) >> 0xf;
      uVar2 = (undefined1)
              ((uint)*(ushort *)(&DAT_4206be94 + iVar7 * 2) +
               ((uint)(byte)(&DAT_4206bc94)[iVar7] * ((uint)*param_2 * 0x1fe0000 >> 0x11) >> 0xc) >>
              8);
      puVar14[1] = uVar2;
      *puVar14 = uVar2;
      puVar14[2] = uVar2;
    }
    else {
      iVar7 = (int)((uint)param_2[uVar19] * 0xff) >> 0xf;
      puVar14[2] = (char)((uint)*(ushort *)(&DAT_4206be94 + iVar7 * 2) +
                          ((uint)(byte)(&DAT_4206bc94)[iVar7] *
                           ((uint)param_2[uVar19] * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      iVar7 = (int)((uint)param_2[1] * 0xff) >> 0xf;
      puVar14[1] = (char)((uint)*(ushort *)(&DAT_4206be94 + iVar7 * 2) +
                          ((uint)(byte)(&DAT_4206bc94)[iVar7] *
                           ((uint)param_2[1] * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
      iVar7 = (int)((uint)param_2[uVar6] * 0xff) >> 0xf;
      *puVar14 = (char)((uint)*(ushort *)(&DAT_4206be94 + iVar7 * 2) +
                        ((uint)(byte)(&DAT_4206bc94)[iVar7] *
                         ((uint)param_2[uVar6] * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
    }
LAB_420667c4:
    iVar11 = iVar11 + 1;
    puVar14 = puVar14 + 3;
    puVar18 = puVar18 + uVar16;
    param_2 = param_2 + uVar9 + 1;
    puVar20 = (ushort *)((int)puVar20 + uVar16);
    if ((int)uVar21 <= iVar11) {
      png_set_PLTE(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],local_328,uVar21);
      if (local_46c == 0) {
        param_1[6] = uVar21;
        return;
      }
      png_set_tRNS(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],acStack_428,local_46c,0);
      param_1[6] = uVar21;
      return;
    }
  } while( true );
}
