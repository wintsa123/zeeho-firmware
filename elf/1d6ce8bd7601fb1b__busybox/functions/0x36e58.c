// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097188、FUN_000974ac、FUN_00097610、FUN_000976be、FUN_00036e0c，使用字符串 "bad lzma header"，并访问全局量 LAB_00036e84，根据条件分支处理。
// 名称：FUN_00036e58
// 地址：0x36e58
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00036e58(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  int local_6c;
  int local_68;
  int local_64;
  undefined8 local_58;
  int local_50;
  int local_48;
  byte local_38;
  uint local_37;
  uint local_33;
  uint local_2f;

  iVar1 = FUN_00097188(*(undefined4 *)(param_1 + 8),&local_38,0xd);
  if ((iVar1 != 0xd) || (uVar8 = (uint)local_38, 0xe0 < uVar8)) {
    iVar1 = -1;
    local_58._4_4_ = -1;
    FUN_000974ac("bad lzma header");
LAB_00036e84:
    return CONCAT44(local_58._4_4_,iVar1);
  }
  if (local_37 == 0) {
    local_37 = 1;
  }
  uVar9 = uVar8 % 9;
  uVar14 = (uVar8 / 9) % 5;
  uVar2 = local_37;
  if (local_2f == 0 && local_33 < local_37) {
    uVar2 = local_33;
  }
  iVar3 = FUN_00097610();
  iVar13 = (0x300 << uVar9 + uVar14) + 0x736;
  iVar4 = FUN_00097610(iVar13 * 2);
  iVar1 = 0;
  do {
    *(undefined2 *)(iVar4 + iVar1 * 2) = 0x400;
    iVar1 = iVar1 + 1;
  } while (iVar1 < iVar13);
  iVar1 = 1;
  uVar17 = *(undefined4 *)(param_1 + 8);
  puVar5 = (undefined4 *)FUN_000976be(0x10018);
  *puVar5 = uVar17;
  FUN_00036e0c();
  FUN_00036e0c(puVar5);
  FUN_00036e0c(puVar5);
  FUN_00036e0c(puVar5);
  FUN_00036e0c(puVar5);
  local_64 = 1;
  puVar5[4] = 0xffffffff;
  uVar15 = 0;
  local_50 = 0;
  uVar16 = 0;
  uVar18 = 0;
  local_6c = 1;
  local_68 = 1;
  local_58 = 0;
  do {
    iVar13 = local_6c;
    uVar20 = uVar16 + local_50;
    bVar22 = local_2f == 0;
    if (local_2f == 0) {
      bVar22 = local_33 <= uVar20;
    }
    if (bVar22) goto LAB_00036f86;
    uVar21 = uVar20 & (1 << (uVar8 / 9) / 5) - 1U;
    iVar10 = uVar21 + uVar15 * 0x10;
    iVar6 = FUN_00093350(puVar5,iVar4 + iVar10 * 2);
    if (iVar6 != 0) {
      iVar19 = iVar4 + (uVar15 + 0xc0) * 2;
      iVar6 = FUN_00093350(puVar5,iVar19);
      if (iVar6 == 0) {
        if (uVar15 < 7) {
          uVar15 = 0;
        }
        else {
          uVar15 = 3;
        }
        iVar10 = iVar4 + 0x664;
        local_48 = local_68;
      }
      else {
        iVar11 = FUN_00093350(puVar5,iVar19 + 0x18);
        iVar6 = iVar1;
        if (iVar11 == 0) {
          iVar10 = FUN_00093350(puVar5,iVar10 * 2 + 0x1e0 + iVar4);
          if (iVar10 == 0) {
            iVar13 = 1;
            if (uVar15 < 7) {
              uVar15 = 9;
              goto LAB_000371ec;
            }
            uVar15 = 0xb;
            goto LAB_000371ec;
          }
          local_6c = local_68;
          local_68 = iVar13;
        }
        else {
          iVar10 = FUN_00093350(puVar5,iVar19 + 0x30);
          if (iVar10 != 0) {
            iVar10 = FUN_00093350(puVar5,iVar19 + 0x48);
            if (iVar10 == 0) {
              local_6c = local_64;
            }
            else {
              iVar6 = local_64;
              local_6c = iVar1;
            }
            local_64 = iVar13;
          }
        }
        if (uVar15 < 7) {
          uVar15 = 8;
        }
        else {
          uVar15 = 0xb;
        }
        iVar10 = iVar4 + 0xa68;
        local_48 = local_68;
        local_68 = local_6c;
        local_6c = local_64;
        local_64 = iVar6;
      }
      iVar1 = local_64;
      iVar13 = FUN_00093350(puVar5,iVar10);
      if (iVar13 == 0) {
        iVar10 = iVar10 + uVar21 * 0x10 + 4;
        iVar13 = 0;
LAB_000370ec:
        iVar6 = 3;
      }
      else {
        iVar13 = FUN_00093350(puVar5,iVar10 + 2);
        if (iVar13 == 0) {
          iVar13 = 8;
          iVar10 = iVar10 + 2 + uVar21 * 0x10 + 0x102;
          goto LAB_000370ec;
        }
        iVar10 = iVar10 + 0x204;
        iVar13 = 0x10;
        iVar6 = 8;
      }
      iVar11 = 1;
      iVar19 = iVar6;
      do {
        iVar19 = iVar19 + -1;
        iVar7 = FUN_00093350(puVar5,iVar10 + iVar11 * 2);
        iVar11 = iVar11 * 2 + iVar7;
      } while (iVar19 != 0);
      iVar13 = (iVar11 - (1 << iVar6)) + iVar13;
      if (3 < uVar15) goto LAB_000371a6;
      iVar6 = iVar13;
      if (2 < iVar13) {
        iVar6 = 3;
      }
      iVar19 = 7;
      iVar10 = 1;
      while (iVar19 = iVar19 + -1, iVar19 != 0) {
        iVar11 = FUN_00093350(puVar5,iVar4 + (iVar10 + iVar6 * 0x40 + 0x1b0) * 2);
        iVar10 = iVar11 + iVar10 * 2;
      }
      uVar18 = iVar10 - 0x40;
      if ((int)uVar18 < 4) {
LAB_0003719a:
        local_68 = uVar18 + 1;
        if (local_68 != 0) {
          uVar15 = uVar15 + 7;
LAB_000371a6:
          iVar13 = iVar13 + 2;
          local_64 = local_6c;
          local_6c = local_48;
          goto LAB_000371ec;
        }
LAB_00036f86:
        uVar8 = FUN_00036110(param_1,iVar3,uVar16);
        if (uVar8 != uVar16) goto LAB_000372cc;
        iVar1 = (uint)local_58 + uVar16;
        local_58._4_4_ = local_58._4_4_ + (uint)CARRY4((uint)local_58,uVar16);
      }
      else {
        uVar21 = uVar18 & 1 | 2;
        uVar20 = ((int)uVar18 >> 1) - 1;
        if ((int)uVar18 < 0xe) {
          uVar21 = uVar21 << (uVar20 & 0xff);
          iVar6 = iVar4 + ((0x2af - uVar18) + uVar21) * 2;
          uVar18 = uVar21;
LAB_00037174:
          iVar10 = 1;
          uVar21 = 1;
          do {
            iVar19 = FUN_00093350(puVar5,iVar6 + iVar10 * 2);
            if (iVar19 != 0) {
              uVar18 = uVar18 | uVar21;
            }
            iVar10 = iVar10 * 2 + iVar19;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 << 1;
          } while (uVar20 != 0);
          goto LAB_0003719a;
        }
        while (uVar20 != 4) {
          if ((uint)puVar5[4] < 0x1000000) {
            FUN_00036e0c(puVar5);
          }
          uVar20 = uVar20 - 1;
          uVar18 = puVar5[3];
          uVar12 = (uint)puVar5[4] >> 1;
          puVar5[4] = uVar12;
          if (uVar12 <= uVar18) {
            puVar5[3] = uVar18 - uVar12;
          }
          uVar21 = (uint)(uVar12 <= uVar18) | uVar21 << 1;
        }
        uVar18 = uVar21 << 4;
        if (-1 < (int)uVar18) {
          iVar6 = iVar4 + 0x644;
          uVar20 = 4;
          goto LAB_00037174;
        }
LAB_000372cc:
        iVar1 = -1;
        local_58._4_4_ = -1;
        FUN_000974ac("corrupted data");
      }
      FUN_0008603c(puVar5);
      FUN_0008603c(iVar4);
      FUN_0008603c(iVar3);
      goto LAB_00036e84;
    }
    iVar13 = (((uVar20 & (1 << uVar14) - 1U) << uVar9) + ((int)uVar18 >> (8 - uVar9 & 0xff))) *
             0x600 + iVar4 + 0xe6c;
    if (uVar15 < 7) {
      uVar18 = 1;
LAB_00036fec:
      for (; (int)uVar18 < 0x100; uVar18 = uVar18 * 2 + iVar6) {
        iVar6 = FUN_00093350(puVar5,iVar13 + uVar18 * 2);
      }
    }
    else {
      uVar18 = 1;
      iVar6 = uVar16 - local_68;
      if (iVar6 < 0) {
        iVar6 = iVar6 + local_37;
      }
      uVar20 = (uint)*(byte *)(iVar3 + iVar6);
      do {
        uVar20 = uVar20 << 1;
        iVar6 = FUN_00093350(puVar5,iVar13 + ((uVar20 & 0x100) + 0x100 + uVar18) * 2);
        uVar18 = iVar6 + uVar18 * 2;
        if ((uVar20 & 0x100) != iVar6 * 0x100) goto LAB_00036fec;
      } while ((int)uVar18 < 0x100);
    }
    uVar18 = uVar18 & 0xff;
    iVar13 = 1;
    uVar15 = (uint)(byte)(&DAT_000ab67b)[uVar15];
    uVar20 = uVar16;
    while( true ) {
      uVar16 = uVar20 + 1;
      *(char *)(iVar3 + uVar20) = (char)uVar18;
      if (local_37 == uVar16) {
        uVar20 = FUN_00036110(param_1,iVar3,uVar16);
        if (uVar20 != local_37) goto LAB_000372cc;
        local_50 = local_50 + uVar16;
        uVar16 = 0;
        local_58 = CONCAT44(local_58._4_4_ + (uint)CARRY4((uint)local_58,uVar20),
                            (uint)local_58 + uVar20);
      }
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) break;
      uVar23 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
      uVar20 = (uint)((ulonglong)uVar23 >> 0x20);
      bVar22 = local_2f <= uVar20;
      if (uVar20 == local_2f) {
        bVar22 = local_33 <= (uint)uVar23;
      }
      if (bVar22) break;
LAB_000371ec:
      uVar18 = uVar16 - local_68;
      if (((int)uVar18 < 0) && (uVar18 = uVar18 + local_37, uVar2 <= uVar18)) goto LAB_000372cc;
      uVar18 = (uint)*(byte *)(iVar3 + uVar18);
      uVar20 = uVar16;
    }
  } while( true );
}
