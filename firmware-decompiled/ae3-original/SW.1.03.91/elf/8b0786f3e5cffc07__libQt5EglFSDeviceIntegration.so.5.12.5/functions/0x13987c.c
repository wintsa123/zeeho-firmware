// 功能：功能未能确认；可见对 FT_Set_Transform、FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_0013987c
// address: 0x13987c
// body: available
// range: 0x13987c-0x13a6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0013987c(long param_1,long param_2,uint param_3,int param_4,int param_5,char param_6,
            char param_7)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  uint *__s;
  long lVar12;
  uint *puVar13;
  long lVar14;
  void *pvVar15;
  long *plVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  uint extraout_w11;
  byte *pbVar25;
  void *__src;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  short sVar30;
  undefined2 local_c8;
  undefined2 local_c0;
  uint local_bc;
  undefined2 local_b8;
  char local_94;
  byte local_93;
  byte local_92;
  byte local_91;
  uint local_90;
  uint local_8c;
  uint uStack_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  long local_78 [3];
  long local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  uint *local_18;
  undefined8 local_10;
  
  if ((param_5 == 0) && (param_5 = *(int *)(param_1 + 0xd0), param_5 == 0)) {
    param_5 = 1;
  }
  if (param_2 == 0) {
    puVar10 = (undefined8 *)0x0;
    bVar4 = false;
LAB_00139a74:
    bVar5 = true;
  }
  else {
    puVar10 = (undefined8 *)FUN_0013cb98(param_2,param_3,param_4);
    if (puVar10 == (undefined8 *)0x0) {
      lVar27 = *(long *)(param_2 + 0x30);
      if (*(int *)(lVar27 + 0x20) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = param_3 ^ *(uint *)(lVar27 + 0x24);
      }
      local_7c = param_3;
      plVar11 = (long *)FUN_0013ce88(param_2 + 0x30,&local_7c,uVar7);
      if (*plVar11 != lVar27) goto LAB_00139ab4;
      bVar4 = true;
      goto LAB_00139a74;
    }
    if (*(char *)((long)puVar10 + 10) == param_5) {
      if (param_6 != '\0') {
        return puVar10;
      }
      if (puVar10[2] != 0) {
        return puVar10;
      }
      bVar5 = false;
      bVar4 = true;
    }
    else {
      bVar5 = false;
      bVar4 = true;
    }
  }
  plVar16 = *(long **)(param_1 + 0xb0);
  plVar11 = local_78 + 2;
  local_78[2] = plVar16[2];
  local_60 = plVar16[3];
  lVar27 = *plVar16;
  local_58 = plVar16[4];
  local_50 = plVar16[5];
  iVar9 = param_4;
  if (param_5 == 1) {
    iVar9 = 0;
  }
  local_78[0] = (long)iVar9;
  local_78[1] = 0;
  FT_Set_Transform(lVar27,plVar11,local_78);
  local_94 = '\0';
  local_90 = 1;
  uVar7 = FUN_0013800c(param_1,param_2,param_5,0,&local_94);
  uVar8 = extraout_w11;
  if ((((local_78[2] == 0x10000) && (uVar8 = extraout_w11, local_50 == 0x10000)) &&
      (uVar8 = extraout_w11, local_60 == 0)) && (uVar8 = extraout_w11, local_58 == 0)) {
    if (*(char *)(param_1 + 0xc3) != '\0') {
      uVar8 = 0;
      goto LAB_001399c4;
    }
    uVar24 = 0;
    if (param_5 != 1) {
      bVar6 = FUN_001375d4(*(undefined8 *)(param_1 + 0xb0));
      uVar8 = (uint)bVar6;
      if (bVar6 == 0) goto LAB_001399c4;
    }
  }
  else {
LAB_001399c4:
    uVar24 = uVar8;
    uVar7 = uVar7 | 8;
  }
  uVar8 = FT_Load_Glyph(lVar27,param_3,uVar7);
  if (uVar8 != 0) {
    if ((uVar7 >> 3 & 1) != 0) {
      uVar7 = uVar7 & 0xfffffff7;
      uVar8 = FT_Load_Glyph(lVar27,param_3,uVar7);
    }
    if (uVar8 == 0x81) {
LAB_00139a00:
      uVar8 = FT_Load_Glyph(lVar27,param_3,uVar7 | 0x20);
    }
    else if (uVar8 == 0x8b) {
      local_28 = 2;
      local_20 = 0;
      local_18 = (uint *)0x0;
      local_10 = "default";
      QMessageLogger::warning
                ((char *)&local_28,
                 "load glyph failed due to broken hinting bytecode in font, switching to auto hinting"
                );
      *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x20;
      goto LAB_00139a00;
    }
    if (uVar8 != 0) {
      local_28 = 2;
      local_20 = 0;
      local_18 = (uint *)0x0;
      local_10 = "default";
      QMessageLogger::warning
                ((char *)&local_28,"load glyph failed err=%x face=%p, glyph=%d",(ulong)uVar8,lVar27,
                 (ulong)param_3);
      if (bVar4) {
        FUN_0013ced8(param_2,param_3);
      }
LAB_00139ab4:
      return (undefined8 *)&DAT_001ebe78;
    }
  }
  puVar26 = *(undefined8 **)(lVar27 + 0x98);
  if (*(char *)(param_1 + 0xc2) != '\0') {
    FT_GlyphSlot_Embolden(puVar26);
  }
  bVar6 = *(byte *)(param_1 + 0xc3);
  if (bVar6 != 0) {
    FT_GlyphSlot_Oblique(puVar26);
    local_28 = 0x10000;
    local_20 = 0x6000;
    local_18 = (uint *)0x0;
    local_10 = (char *)0x10000;
    FT_Matrix_Multiply(&local_28,plVar11);
    uVar24 = (uint)bVar6;
  }
  local_b8 = (undefined2)(puVar26[0x10] + 0x20 >> 6);
  local_c0 = (undefined2)((long)puVar26[0xe] >> 10);
  if ((((bVar4) && (*(char *)(param_2 + 0x20) != '\0')) && (param_7 == '\0')) || (param_6 != '\0'))
  {
    local_84 = (uint)puVar26[8];
    local_80 = (int)puVar26[6] + local_84;
    iVar9 = (int)puVar26[9];
    uVar7 = iVar9 - (int)puVar26[7];
    local_48._0_4_ = iVar9;
    local_28._0_4_ = uVar7;
    if ((uVar24 != 0) && (*(int *)(puVar26 + 0x12) != 0x62697473)) {
      FUN_00136c24(&local_84,&local_48,&local_80,&local_28,plVar11);
    }
    uVar29 = local_84;
    local_84 = local_84 & 0xffffffc0;
    local_80 = local_80 + 0x3f & 0xffffffc0;
    uVar7 = (int)local_48 + 0x3f;
    uVar8 = (uint)local_28 & 0xffffffc0;
    uVar24 = (int)(local_80 - local_84) >> 6;
    local_48 = CONCAT44(local_48._4_4_,uVar7) & 0xffffffffffffffc0;
    local_28 = CONCAT44(local_28._4_4_,(uint)local_28) & 0xffffffffffffffc0;
    if ((0xff < (uVar24 & 0xffff)) ||
       (uVar8 = (int)((uVar7 & 0xffffffc0) - uVar8) >> 6, 0xff < (uVar8 & 0xffff)))
    goto LAB_0013a6c4;
    puVar10 = operator_new(0x18);
    *(undefined2 *)puVar10 = local_c0;
    *(char *)((long)puVar10 + 2) = (char)uVar24;
    *(char *)((long)puVar10 + 3) = (char)uVar8;
    *(short *)((long)puVar10 + 4) = (short)((int)uVar29 >> 6);
    *(short *)((long)puVar10 + 6) = (short)((int)uVar7 >> 6);
    *(undefined2 *)(puVar10 + 1) = local_b8;
    *(char *)((long)puVar10 + 10) = (char)param_5;
    puVar10[2] = 0;
LAB_00139c8c:
    if (bVar4) {
      FUN_0013947c(param_2,param_3,param_4,puVar10);
    }
  }
  else {
    if (((*(int *)(puVar26 + 0x12) == 0x6f75746c) && ((local_94 != '\0' || (local_90 != 1)))) &&
       ((iVar9 = FT_Library_SetLcdFilter(*puVar26,*(undefined4 *)(param_1 + 200)), iVar9 == 0 ||
        (lVar12 = FUN_00137388(), *(char *)(lVar12 + 0x10) != '\0')))) {
      uVar7 = FT_Render_Glyph(puVar26,(local_94 == '\0') + '\x03');
      if (uVar7 != 0) {
        local_28 = 2;
        local_20 = 0;
        local_10 = "default";
        local_18 = (uint *)0x0;
        QMessageLogger::warning
                  ((char *)&local_28,"render glyph failed err=%x face=%p, glyph=%d",(ulong)uVar7,
                   lVar27,(ulong)param_3);
      }
      FT_Library_SetLcdFilter(*puVar26,0);
      uVar7 = *(uint *)((long)puVar26 + 0x9c);
      uVar8 = 0;
      if (local_90 != 0) {
        uVar8 = *(uint *)(puVar26 + 0x13) / local_90;
      }
      local_bc = uVar8 & 0xffff;
      if (local_94 != '\0') {
        uVar7 = uVar7 / 3;
      }
      uVar7 = uVar7 & 0xffff;
      uVar28 = (ulong)uVar7;
      uVar8 = uVar8 & 0xffff;
      local_c8 = *(undefined2 *)((long)puVar26 + 0xc4);
      sVar30 = *(short *)(puVar26 + 0x18);
      __s = operator_new__((long)(int)(uVar7 * uVar8 * 4));
      if (local_94 == '\0') {
        if (local_90 != 1) {
          iVar2 = *(int *)(puVar26 + 0x14);
          lVar27 = puVar26[0x15];
          iVar9 = -iVar2;
          if (*(int *)(param_1 + 0xc4) == 3) {
            iVar9 = iVar2;
          }
          lVar14 = (long)iVar2;
          lVar12 = lVar27 + lVar14;
          lVar19 = (long)(iVar2 * 3);
          lVar20 = lVar27 + (lVar14 - iVar9);
          lVar27 = lVar27 + iVar9 + lVar14;
          puVar18 = __s;
          while (uVar8 = uVar8 - 1, uVar8 != 0xffffffff) {
            for (lVar14 = 0; (int)lVar14 < (int)uVar7; lVar14 = lVar14 + 1) {
              puVar18[lVar14] =
                   (uint)*(byte *)(lVar12 + lVar14) << 8 | (uint)*(byte *)(lVar20 + lVar14) << 0x10
                   | *(byte *)(lVar27 + lVar14) | 0xff000000;
            }
            puVar18 = puVar18 + uVar28;
            lVar20 = lVar20 + lVar19;
            lVar12 = lVar12 + lVar19;
            lVar27 = lVar27 + lVar19;
          }
        }
      }
      else {
        FUN_00136ba8(puVar26[0x15],__s,uVar7,uVar8,*(undefined4 *)(puVar26 + 0x14),
                     *(int *)(param_1 + 0xc4) != 1);
      }
      goto LAB_00139dbc;
    }
    local_8c = (uint)puVar26[8];
    uStack_88 = (int)puVar26[6] + local_8c;
    local_84 = (uint)puVar26[9];
    local_80 = local_84 - (int)puVar26[7];
    if ((uVar24 != 0) && (*(int *)(puVar26 + 0x12) != 0x62697473)) {
      FUN_00136c24(&local_8c,&local_84,&uStack_88,&local_80,plVar11);
    }
    uVar8 = local_8c & 0xffffffc0;
    local_80 = local_80 & 0xffffffc0;
    uStack_88 = uStack_88 + 0x3f & 0xffffffc0;
    local_84 = local_84 + 0x3f & 0xffffffc0;
    uVar7 = (int)(uStack_88 - uVar8) >> 6;
    if ((0 < param_4) && (param_5 != 1)) {
      uVar7 = uVar7 + 1;
    }
    if (local_94 != '\0') {
      uVar7 = uVar7 * 3 + 8;
    }
    local_c8 = (undefined2)(((ulong)local_84 << 0x2a) >> 0x30);
    uVar24 = uVar7 & 0xffff;
    sVar30 = (short)((int)local_8c >> 6);
    if (local_94 != '\0') {
      sVar30 = sVar30 + -1;
      uVar24 = uVar24 / 3;
    }
    uVar28 = (ulong)uVar24;
    if (uVar24 < 0x100) {
      uVar29 = (int)(local_84 - local_80) >> 6;
      local_bc = uVar29 & 0xffff;
      if (local_bc < 0x100) {
        if (param_5 == 1) {
          uVar3 = (int)(uVar24 + 0x1f) >> 3 & 0xfffffffc;
        }
        else {
          uVar3 = uVar24 << 2;
          if (param_5 == 2) {
            uVar3 = uVar24 + 3 & 0xfffffffc;
          }
        }
        uVar29 = uVar29 & 0xffff;
        iVar9 = uVar3 * uVar29;
        local_8c = uVar8;
        if (iVar9 == 0) {
          __s = (uint *)0x0;
        }
        else {
          __s = operator_new__((long)iVar9);
          memset(__s,0,(long)iVar9);
        }
        if (*(int *)(puVar26 + 0x12) == 0x6f75746c) {
          uVar8 = uVar7 + 3;
          if (param_5 == 1) {
            uVar8 = (int)(uVar24 + 0x1f) >> 3;
          }
          local_28 = CONCAT44(uVar7,local_90 * uVar29);
          local_20 = CONCAT44(local_20._4_4_,uVar8) & 0xfffffffffffffffc;
          iVar9 = (uVar8 & 0xfffffffc) * local_90 * uVar29;
          if (((local_94 == '\0') && (local_90 == 1)) && (param_5 != 3)) {
            local_18 = __s;
          }
          else {
            local_18 = operator_new__((long)iVar9);
            memset(local_18,0,(long)iVar9);
          }
          puVar1 = puVar26 + 0x19;
          local_10._0_3_ = CONCAT12((param_5 != 1) + '\x01',(undefined2)local_10);
          local_38 = 0;
          local_48 = 0x10000;
          if (local_94 != '\0') {
            local_48 = 0x30000;
          }
          uStack_40 = 0;
          local_30 = (long)(int)(local_90 << 0x10);
          FT_Outline_Transform(puVar1,&local_48);
          iVar2 = -local_8c;
          if (local_94 != '\0') {
            iVar2 = local_8c * -3 + 0x100;
          }
          FT_Outline_Translate(puVar1,(long)iVar2,(long)(int)-(local_80 * local_90));
          FT_Outline_Get_Bitmap(*puVar26,puVar1,&local_28);
          if (local_94 == '\0') {
            if (local_90 == 1) {
              if ((param_5 == 3) && (local_10._2_1_ == '\x02')) {
                puVar18 = local_18;
                puVar13 = __s;
                while (uVar29 = uVar29 - 1, uVar29 != 0xffffffff) {
                  for (puVar21 = puVar18; puVar21 < (uint *)((long)puVar18 + uVar28);
                      puVar21 = (uint *)((long)puVar21 + 1)) {
                    bVar6 = (byte)*puVar21;
                    *puVar13 = (uint)bVar6 << 8 | (uint)bVar6 << 0x10 | bVar6 | 0xff000000;
                    puVar13 = puVar13 + 1;
                  }
                  puVar18 = (uint *)((long)puVar18 + (long)(int)local_20);
                }
              }
            }
            else {
              iVar9 = -(int)local_20;
              if (*(int *)(param_1 + 0xc4) == 3) {
                iVar9 = (int)local_20;
              }
              iVar2 = (int)local_20 * 3;
              lVar27 = (long)(int)local_20;
              pbVar22 = (byte *)((long)local_18 + lVar27);
              pbVar23 = (byte *)((long)local_18 + (lVar27 - iVar9));
              pbVar25 = (byte *)((long)local_18 + iVar9 + lVar27);
              puVar18 = __s;
              while (uVar29 = uVar29 - 1, uVar29 != 0xffffffff) {
                for (lVar27 = 0; (int)lVar27 < (int)uVar24; lVar27 = lVar27 + 1) {
                  local_93 = pbVar23[lVar27];
                  local_92 = pbVar22[lVar27];
                  local_91 = pbVar25[lVar27];
                  FUN_0013c44c(&local_93,&local_92,&local_91);
                  puVar18[lVar27] =
                       (uint)local_92 << 8 | (uint)local_93 << 0x10 | local_91 | 0xff000000;
                }
                puVar18 = puVar18 + uVar28;
                pbVar23 = pbVar23 + iVar2;
                pbVar22 = pbVar22 + iVar2;
                pbVar25 = pbVar25 + iVar2;
              }
            }
          }
          else {
            puVar13 = operator_new__((long)iVar9);
            iVar9 = *(int *)(param_1 + 200);
            puVar18 = local_18;
            if (iVar9 != 0x10) {
              puVar21 = puVar13;
              uVar7 = uVar29;
              while (uVar7 = uVar7 - 1, uVar7 != 0xffffffff) {
                *(byte *)puVar21 = 0;
                *(byte *)((long)puVar21 + 1) = 0;
                puVar17 = puVar18;
                for (lVar27 = 2; (int)lVar27 < local_28._4_4_ + -2; lVar27 = lVar27 + 1) {
                  *(byte *)((long)puVar21 + lVar27) =
                       (byte)((uint)*(byte *)((long)puVar17 + 1) * 3 + (uint)(byte)*puVar17 +
                              (uint)*(byte *)((long)puVar17 + 2) * 8 +
                              (uint)*(byte *)((long)puVar17 + 3) * 3 + (uint)(byte)puVar17[1] >> 4);
                  puVar17 = (uint *)((long)puVar17 + 1);
                }
                puVar18 = (uint *)((long)puVar18 + (long)(int)local_20);
                *(byte *)((long)puVar21 + (long)local_28._4_4_ + -2) = 0;
                *(byte *)((long)puVar21 + (long)local_28._4_4_ + -1) = 0;
                puVar21 = (uint *)((long)puVar21 + (long)(int)local_20);
              }
              puVar18 = puVar13;
            }
            if (iVar9 == 0x10) {
              iVar9 = 1;
              if (*(int *)(param_1 + 0xc4) != 1) {
                iVar9 = -1;
              }
              lVar27 = (long)(int)local_20;
              pbVar22 = (byte *)((long)puVar18 + 2);
              puVar18 = __s;
              while (uVar29 = uVar29 - 1, uVar29 != 0xffffffff) {
                puVar21 = puVar18;
                for (pbVar23 = pbVar22; (int)pbVar23 - (int)pbVar22 < (int)(uVar24 * 3);
                    pbVar23 = pbVar23 + 3) {
                  local_93 = pbVar23[-(long)iVar9];
                  local_92 = *pbVar23;
                  local_91 = pbVar23[iVar9];
                  FUN_0013c44c(&local_93,&local_92,&local_91);
                  *puVar21 = (uint)local_92 << 8 | (uint)local_93 << 0x10 | local_91 | 0xff000000;
                  puVar21 = puVar21 + 1;
                }
                puVar18 = puVar18 + uVar28;
                pbVar22 = pbVar22 + lVar27;
              }
            }
            else {
              FUN_00136ba8((byte *)((long)puVar18 + 1),__s,uVar28,uVar29,local_20 & 0xffffffff,
                           *(int *)(param_1 + 0xc4) != 1);
            }
            operator_delete__(puVar13);
          }
          if ((local_18 != __s) && (local_18 != (uint *)0x0)) {
            operator_delete__(local_18);
          }
        }
        else {
          if (*(int *)(puVar26 + 0x12) != 0x62697473) {
            local_28 = 2;
            local_20 = 0;
            local_18 = (uint *)0x0;
            local_10 = "default";
            QMessageLogger::warning
                      ((char *)&local_28,"QFontEngine: Glyph neither outline nor bitmap format=%d");
            if (__s != (uint *)0x0) {
              operator_delete__(__s);
            }
            goto LAB_0013a6c4;
          }
          iVar9 = *(int *)(puVar26 + 0x13);
          __src = (void *)puVar26[0x15];
          if (param_5 == 1) {
            puVar18 = __s;
            while (iVar9 = iVar9 + -1, iVar9 != -1) {
              pvVar15 = memcpy(puVar18,__src,(long)((int)(uVar24 + 7) >> 3));
              puVar18 = (uint *)((long)pvVar15 + (long)(int)uVar3);
              __src = (void *)((long)__src + (long)*(int *)(puVar26 + 0x14));
            }
          }
          else if (*(char *)((long)puVar26 + 0xb2) == '\x01') {
            if (local_94 == '\0') {
              if (local_90 == 1) {
                puVar18 = __s;
                while (iVar9 = iVar9 + -1, iVar9 != -1) {
                  for (lVar27 = 0; uVar7 = (uint)lVar27, (int)uVar7 < *(int *)((long)puVar26 + 0x9c)
                      ; lVar27 = lVar27 + 1) {
                    *(char *)((long)puVar18 + lVar27) =
                         -(((uint)*(byte *)((long)__src + (long)((int)uVar7 >> 3)) &
                           0x80 >> (uVar7 & 7)) != 0);
                  }
                  puVar18 = (uint *)((long)puVar18 + (long)(int)uVar3);
                  __src = (void *)((long)__src + (long)*(int *)(puVar26 + 0x14));
                }
              }
              else {
                puVar18 = __s;
                while (iVar9 = iVar9 + -1, iVar9 != -1) {
                  for (lVar27 = 0; uVar7 = (uint)lVar27, (int)uVar7 < *(int *)((long)puVar26 + 0x9c)
                      ; lVar27 = lVar27 + 1) {
                    uVar8 = 0;
                    if (((uint)*(byte *)((long)__src + (long)((int)uVar7 >> 3)) &
                        0x80 >> (uVar7 & 7)) != 0) {
                      uVar8 = 0xffffff;
                    }
                    puVar18[lVar27] = uVar8;
                  }
                  puVar18 = (uint *)((long)puVar18 + (long)(int)uVar3);
                  __src = (void *)((long)__src + (long)*(int *)(puVar26 + 0x14));
                }
              }
            }
            else {
              puVar18 = __s + 1;
              while (iVar9 = iVar9 + -1, iVar9 != -1) {
                uVar7 = 0;
                puVar18[-1] = 0;
                puVar13 = puVar18;
                while ((int)uVar7 < *(int *)((long)puVar26 + 0x9c)) {
                  iVar2 = (int)uVar7 >> 3;
                  uVar8 = uVar7 & 7;
                  uVar7 = uVar7 + 1;
                  uVar24 = 0;
                  if (((uint)*(byte *)((long)__src + (long)iVar2) & 0x80 >> uVar8) != 0) {
                    uVar24 = 0xffffff;
                  }
                  *puVar13 = uVar24;
                  puVar13 = puVar13 + 1;
                }
                *puVar13 = 0;
                puVar18 = (uint *)((long)puVar18 + (long)(int)uVar3);
                __src = (void *)((long)__src + (long)*(int *)(puVar26 + 0x14));
              }
            }
          }
          else if (*(char *)((long)puVar26 + 0xb2) == '\a') {
            puVar18 = __s;
            while( true ) {
              iVar9 = iVar9 + -1;
              uVar7 = *(uint *)((long)puVar26 + 0x9c);
              if (iVar9 == -1) break;
              pvVar15 = memcpy(puVar18,__src,(ulong)(uVar7 << 2));
              puVar18 = (uint *)((long)pvVar15 + (long)*(int *)(puVar26 + 0x14));
              __src = (void *)((long)__src + (long)*(int *)(puVar26 + 0x14));
            }
            local_b8 = (undefined2)uVar7;
            uVar28 = (ulong)(uVar7 & 0xffff);
            local_bc = (uint)*(ushort *)(puVar26 + 0x13);
            local_c8 = *(undefined2 *)((long)puVar26 + 0xc4);
            sVar30 = *(short *)(puVar26 + 0x18);
            local_c0 = local_b8;
          }
        }
LAB_00139dbc:
        if (bVar5) {
          puVar10 = operator_new(0x18);
          *puVar10 = 0;
          *(undefined2 *)(puVar10 + 1) = 0;
          *(undefined1 *)((long)puVar10 + 10) = 0;
          puVar10[2] = 0;
        }
        *(undefined2 *)puVar10 = local_c0;
        *(undefined1 *)((long)puVar10 + 3) = (undefined1)local_bc;
        *(undefined2 *)((long)puVar10 + 6) = local_c8;
        *(undefined2 *)(puVar10 + 1) = local_b8;
        *(char *)((long)puVar10 + 2) = (char)uVar28;
        *(short *)((long)puVar10 + 4) = sVar30;
        *(char *)((long)puVar10 + 10) = (char)param_5;
        if ((void *)puVar10[2] != (void *)0x0) {
          operator_delete__((void *)puVar10[2]);
        }
        puVar10[2] = __s;
        goto LAB_00139c8c;
      }
    }
LAB_0013a6c4:
    puVar10 = (undefined8 *)0x0;
  }
  return puVar10;
}

