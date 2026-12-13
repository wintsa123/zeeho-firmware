// 功能：功能未能确认；可见对 sqlite3_str_append、sqlite3_value_double 的调用。
// rea decompile_all
// name: sqlite3_str_vappendf
// address: 0x13c010
// body: available
// range: 0x13c010-0x13d71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sqlite3_str_vappendf(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  size_t sVar20;
  char *pcVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  int iVar25;
  long lVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  int iVar30;
  int iVar31;
  long lVar32;
  byte *pbVar33;
  char *pcVar34;
  uint uVar35;
  byte *pbVar36;
  byte *pbVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  double dVar41;
  uint local_b0;
  int local_94;
  uint local_88;
  byte *local_80;
  int *local_78;
  uint local_5c;
  byte local_48 [72];
  
  puVar23 = (ulong *)*param_3;
  lVar2 = param_3[1];
  local_94 = *(int *)((long)param_3 + 0x1c);
  iVar30 = *(int *)(param_3 + 3);
  if ((*(byte *)((long)param_1 + 0x1d) >> 1 & 1) == 0) {
    local_78 = (int *)0x0;
    bVar6 = false;
  }
  else {
    puVar24 = puVar23;
    if (iVar30 < 0) {
      iVar16 = iVar30 + 8;
      if (iVar16 < 1) {
        puVar24 = (ulong *)(lVar2 + iVar30);
        iVar30 = iVar16;
      }
      else {
        puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        iVar30 = iVar16;
      }
    }
    else {
      puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
    }
    local_78 = (int *)*puVar24;
    bVar6 = true;
  }
  pbVar37 = (byte *)0x0;
  while (*param_2 != 0) {
    pbVar33 = param_2;
    if (*param_2 != 0x25) {
      do {
        pbVar33 = pbVar33 + 1;
      } while (*pbVar33 != 0x25 && *pbVar33 != 0);
      sqlite3_str_append(param_1,param_2,(int)pbVar33 - (int)param_2);
      if (*pbVar33 == 0) {
        return;
      }
      pbVar37 = param_2;
    }
    uVar13 = (uint)pbVar33[1];
    local_80 = pbVar33 + 1;
    if (pbVar33[1] == 0) {
      sqlite3_str_append(param_1,&DAT_001b201e,1);
      return;
    }
    bVar11 = 0;
    bVar8 = false;
    local_88 = 0;
    bVar7 = false;
    uVar4 = 0;
    bVar12 = 0;
    do {
      switch(uVar13) {
      case 0x20:
        bVar12 = 0x20;
        break;
      case 0x21:
        uVar4 = 1;
        break;
      default:
        if (uVar13 != 0x2a) {
          uVar14 = 0;
          while (uVar13 - 0x30 < 10) {
            local_80 = local_80 + 1;
            uVar14 = (uVar13 + uVar14 * 10) - 0x30;
            uVar13 = (uint)*local_80;
          }
          goto LAB_0013c250;
        }
        if (bVar6) {
          uVar14 = FUN_0011dc8c(local_78);
        }
        else {
          puVar24 = puVar23;
          if (iVar30 < 0) {
            iVar16 = iVar30 + 8;
            if (iVar16 < 1) {
              puVar24 = (ulong *)(lVar2 + iVar30);
              iVar30 = iVar16;
            }
            else {
              puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
              iVar30 = iVar16;
            }
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
          }
          uVar14 = (uint)*puVar24;
        }
        if ((int)uVar14 < 0) {
          if (uVar14 == 0x80000000) {
            uVar14 = 0;
            bVar7 = true;
          }
          else {
            uVar14 = -uVar14;
            bVar7 = true;
          }
        }
        uVar13 = (uint)local_80[1];
        local_80 = local_80 + 1;
        goto LAB_0013c1a8;
      case 0x23:
        local_88 = 1;
        break;
      case 0x2b:
        bVar12 = 0x2b;
        break;
      case 0x2c:
        bVar11 = 0x2c;
        break;
      case 0x2d:
        bVar7 = true;
        break;
      case 0x30:
        bVar8 = true;
      }
      local_80 = local_80 + 1;
      uVar13 = (uint)*local_80;
    } while (uVar13 != 0);
    uVar14 = 0;
LAB_0013c250:
    uVar14 = uVar14 & 0x7fffffff;
LAB_0013c1a8:
    if (uVar13 == 0x2e) {
      uVar13 = (uint)local_80[1];
      if (uVar13 == 0x2a) {
        if (bVar6) {
          uVar15 = FUN_0011dc8c(local_78);
        }
        else {
          puVar24 = puVar23;
          if (iVar30 < 0) {
            iVar16 = iVar30 + 8;
            if (iVar16 < 1) {
              puVar24 = (ulong *)(lVar2 + iVar30);
              iVar30 = iVar16;
            }
            else {
              puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
              iVar30 = iVar16;
            }
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
          }
          uVar15 = (uint)*puVar24;
        }
        pbVar33 = local_80 + 2;
        uVar13 = (uint)local_80[2];
        uVar35 = uVar15;
        local_80 = pbVar33;
        if (((int)uVar15 < 0) && (uVar35 = -uVar15, uVar15 == 0x80000000)) {
          uVar35 = 0xffffffff;
        }
      }
      else {
        local_80 = local_80 + 1;
        uVar35 = 0;
        while (uVar13 - 0x30 < 10) {
          uVar35 = (uVar13 + uVar35 * 10) - 0x30;
          local_80 = local_80 + 1;
          uVar13 = (uint)*local_80;
        }
        uVar35 = uVar35 & 0x7fffffff;
      }
    }
    else {
      uVar35 = 0xffffffff;
    }
    if (uVar13 == 0x6c) {
      uVar13 = (uint)local_80[1];
      if (uVar13 == 0x6c) {
        uVar13 = (uint)local_80[2];
        iVar16 = 2;
        local_80 = local_80 + 2;
      }
      else {
        iVar16 = 1;
        local_80 = local_80 + 1;
      }
    }
    else {
      iVar16 = 0;
    }
    lVar26 = 0;
    while ((byte)(&DAT_001adbe3)[lVar26 * 6] != uVar13) {
      lVar26 = lVar26 + 1;
      if (lVar26 == 0x17) {
        return;
      }
    }
    lVar32 = (long)(int)lVar26;
    local_5c = CONCAT31(0,(&DAT_001adbe6)[lVar32 * 6]);
    iVar31 = iVar30;
    switch(local_5c) {
    case 0:
    case 0xf:
      bVar11 = 0;
      break;
    case 1:
    case 2:
    case 3:
      if (bVar6) {
        iVar16 = local_78[1];
        if (iVar16 < *local_78) {
          uVar19 = *(undefined8 *)(*(long *)(local_78 + 2) + (long)iVar16 * 8);
          local_78[1] = iVar16 + 1;
          uVar19 = sqlite3_value_double(uVar19);
        }
        else {
          uVar19 = 0;
        }
        auVar40 = FUN_001a9558(uVar19);
      }
      else {
        puVar24 = puVar23;
        if (local_94 < 0) {
          iVar16 = local_94 + 0x10;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(param_3[2] + (long)local_94);
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
          iVar16 = local_94;
        }
        auVar40 = FUN_001a9558(*puVar24);
        local_94 = iVar16;
      }
      uVar19 = auVar40._0_8_;
      if (uVar35 == 0xffffffff) {
        uVar35 = 6;
      }
      iVar16 = FUN_001a7df0(uVar19,0,uVar19,auVar40._8_8_);
      if (iVar16 < 0) {
        bVar12 = 0x2d;
      }
      dVar41 = 0.5;
      uVar35 = uVar35 - (0 < (int)uVar35 && local_5c == 3);
      for (uVar13 = uVar35 & 0xfff; uVar13 != 0; uVar13 = uVar13 - 1) {
        dVar41 = dVar41 * 0.1;
      }
      auVar40._4_4_ = 0;
      auVar40._0_4_ = local_5c;
      auVar40._8_8_ = &DAT_001b1000;
      if (local_5c == 1) {
        uVar38 = FUN_001a9558(dVar41);
        auVar40 = FUN_001a66b0(uVar19,uVar38);
        uVar19 = auVar40._0_8_;
      }
      FUN_001a9668(uVar19,auVar40._0_8_,auVar40._8_8_);
      iVar16 = FUN_00112f44();
      if (iVar16 == 0) {
        uVar13 = 0;
        iVar16 = FUN_001a7ca8(uVar19,0);
        if (0 < iVar16) {
          uVar38 = 0;
          while( true ) {
            uVar39 = FUN_001a7f38(uVar38,0xd000000000000000);
            iVar16 = FUN_001a7df0(uVar39,uVar19);
            if ((0 < iVar16) || (uVar13 == 400)) break;
            uVar13 = uVar13 + 100;
            uVar38 = uVar39;
          }
          while( true ) {
            uVar39 = FUN_001a7f38(uVar38,0);
            iVar16 = FUN_001a7df0(uVar39,uVar19);
            if ((0 < iVar16) || (0x15e < (int)uVar13)) break;
            uVar13 = uVar13 + 10;
            uVar38 = uVar39;
          }
          while( true ) {
            uVar39 = FUN_001a7f38(uVar38,0);
            iVar16 = FUN_001a7df0(uVar39,uVar19);
            if ((0 < iVar16) || (0x15e < (int)uVar13)) break;
            uVar13 = uVar13 + 1;
            uVar38 = uVar39;
          }
          uVar19 = FUN_001a72d8(uVar19,uVar38);
          while (iVar16 = FUN_001a7df0(uVar19,0xa000000000000000), iVar16 < 0) {
            uVar13 = uVar13 - 8;
            uVar19 = FUN_001a7f38(uVar19,0);
          }
          while (iVar16 = FUN_001a7df0(uVar19,0), iVar16 < 0) {
            uVar13 = uVar13 - 1;
            uVar19 = FUN_001a7f38(uVar19,0);
          }
          if (0x15e < (int)uVar13) {
            pbVar33 = (byte *)0x0;
            pbVar37 = local_48 + (bVar12 != 0);
            pbVar37[0] = 0x49;
            pbVar37[1] = 0x6e;
            pbVar37[2] = 0x66;
            pbVar37[3] = 0;
            uVar13 = 3;
            if (bVar12 != 0) {
              uVar13 = 4;
            }
            pbVar37 = local_48;
            local_48[0] = bVar12;
            goto LAB_0013c6d0;
          }
        }
        local_b0 = uVar4;
        if (local_5c == 1) {
          uVar15 = uVar13;
        }
        else {
          uVar38 = FUN_001a9558(dVar41);
          uVar19 = FUN_001a66b0(uVar19,uVar38);
          iVar16 = FUN_001a7ca8(uVar19,0);
          if (-1 < iVar16) {
            uVar13 = uVar13 + 1;
            uVar19 = FUN_001a7f38(uVar19,0xa000000000000000);
          }
          uVar15 = 0;
          if (local_5c == 3) {
            local_b0 = local_88 ^ 1;
            if ((int)uVar35 < (int)uVar13 || (int)uVar13 < -4) {
              local_5c = 2;
            }
            else {
              uVar35 = uVar35 - uVar13;
              local_5c = 1;
              uVar15 = uVar13;
            }
          }
          else {
            if (local_5c == 2) goto LAB_0013cc80;
            local_5c = 3;
            uVar15 = uVar13;
          }
        }
LAB_0013cc80:
        uVar1 = uVar15;
        if ((int)uVar15 < 0) {
          uVar1 = 0;
        }
        lVar32 = (long)(int)uVar35 + (long)(int)uVar1 + (long)(int)uVar14;
        if (lVar32 < 0x38) {
          pbVar33 = (byte *)0x0;
          pbVar37 = local_48;
        }
        else {
          pbVar33 = (byte *)FUN_00124b0c(lVar32 + 0xf);
          if (pbVar33 == (byte *)0x0) goto LAB_0013c518;
          pbVar37 = pbVar33;
        }
        iVar16 = uVar4 * 10 + 0x10;
        uVar1 = (uint)(char)(0 < (int)uVar35 | (byte)local_88 | (byte)uVar4);
        if (bVar12 == 0) {
          pbVar28 = pbVar37;
        }
        else {
          *pbVar37 = bVar12;
          pbVar28 = pbVar37 + 1;
        }
        if ((int)uVar15 < 0) {
          pbVar27 = pbVar28 + 1;
          *pbVar28 = 0x30;
        }
        else {
          pbVar36 = pbVar28;
          do {
            pbVar27 = pbVar36 + 1;
            if (iVar16 < 1) {
              bVar11 = 0x30;
            }
            else {
              iVar16 = iVar16 + -1;
              cVar10 = FUN_001a9318(uVar19);
              uVar38 = FUN_001a9410();
              uVar19 = FUN_001a8718(uVar19,uVar38);
              uVar19 = FUN_001a7f38(uVar19,0);
              bVar11 = cVar10 + 0x30;
            }
            *pbVar36 = bVar11;
            pbVar36 = pbVar27;
          } while (pbVar27 != pbVar28 + (long)(int)uVar15 + 1);
          uVar15 = 0xffffffff;
        }
        pbVar28 = pbVar27;
        if (uVar1 != 0) {
          pbVar28 = pbVar27 + 1;
          *pbVar27 = 0x2e;
        }
        iVar31 = uVar15 + 1;
        for (pbVar36 = pbVar28; pbVar36 != pbVar28 + ~uVar15; pbVar36 = pbVar36 + 1) {
          *pbVar36 = 0x30;
        }
        iVar25 = iVar31 + uVar35;
        for (lVar32 = 0; 0 < iVar25 - (int)lVar32; lVar32 = lVar32 + 1) {
          if (iVar16 < 1) {
            bVar11 = 0x30;
          }
          else {
            iVar16 = iVar16 + -1;
            cVar10 = FUN_001a9318(uVar19);
            uVar38 = FUN_001a9410();
            uVar19 = FUN_001a8718(uVar19,uVar38);
            uVar19 = FUN_001a7f38(uVar19,0);
            bVar11 = cVar10 + 0x30;
          }
          pbVar28[lVar32 + (ulong)(uint)-iVar31] = bVar11;
        }
        if (iVar25 < 0) {
          iVar25 = 0;
        }
        pbVar28 = pbVar28 + (long)iVar25 + (ulong)(uint)-iVar31;
        pbVar36 = pbVar28;
        if ((local_b0 & uVar1) != 0) {
          while (pbVar28[-1] == 0x30) {
            pbVar28 = pbVar28 + -1;
            *pbVar28 = 0;
          }
          pbVar36 = pbVar28;
          if (pbVar28[-1] == 0x2e) {
            if (uVar4 == 0) {
              pbVar28[-1] = 0;
              pbVar36 = pbVar28 + -1;
            }
            else {
              pbVar36 = pbVar28 + 1;
              *pbVar28 = 0x30;
            }
          }
        }
        if (local_5c == 2) {
          pbVar28 = pbVar36 + 2;
          *pbVar36 = "0123456789ABCDEF0123456789abcdef"
                     [(byte)(&DAT_001adbe7)[(long)(int)lVar26 * 6]];
          if ((int)uVar13 < 0) {
            uVar13 = -uVar13;
            pbVar36[1] = 0x2d;
          }
          else {
            pbVar36[1] = 0x2b;
          }
          if (99 < (int)uVar13) {
            pbVar28 = pbVar36 + 3;
            uVar4 = uVar13 / 100;
            uVar13 = uVar13 % 100;
            pbVar36[2] = (char)uVar4 + 0x30;
          }
          cVar10 = (char)(uVar13 / 10);
          pbVar36 = pbVar28 + 2;
          *pbVar28 = cVar10 + 0x30;
          pbVar28[1] = (char)uVar13 + cVar10 * -10 + 0x30;
        }
        *pbVar36 = 0;
        uVar13 = (int)pbVar36 - (int)pbVar37;
        if ((bool)(bVar8 & (bVar7 ^ 1U))) {
          if ((int)uVar13 < (int)uVar14) {
            uVar13 = uVar14 - uVar13;
            for (lVar26 = (long)(int)uVar14; (int)uVar13 <= (int)lVar26; lVar26 = lVar26 + -1) {
              pbVar37[lVar26] = pbVar37[lVar26 - (int)uVar13];
            }
            pbVar28 = pbVar37;
            if (bVar12 != 0) {
              pbVar28 = pbVar37 + 1;
            }
            pbVar36 = pbVar28 + uVar13;
            for (; pbVar28 != pbVar36; pbVar28 = pbVar28 + 1) {
              *pbVar28 = 0x30;
            }
            uVar13 = uVar14;
          }
        }
      }
      else {
        pbVar37 = &UNK_001b16e2;
        pbVar33 = (byte *)0x0;
        uVar13 = 3;
      }
      goto LAB_0013c6d0;
    case 4:
      if (!bVar6) {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar16 = iVar30 + 8;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
            iVar30 = iVar16;
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
            iVar30 = iVar16;
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
        *(undefined4 *)*puVar24 = *(undefined4 *)(param_1 + 3);
      }
      goto LAB_0013d040;
    case 5:
    case 6:
      if (bVar6) {
        pbVar37 = (byte *)FUN_0013dbac(local_78);
        if (pbVar37 == (byte *)0x0) goto LAB_0013d31c;
LAB_0013d264:
        pbVar33 = (byte *)0x0;
LAB_0013d324:
        if (uVar35 != 0xffffffff) {
          if (uVar4 == 0) {
            lVar26 = 0;
            do {
              uVar13 = (uint)lVar26;
              if ((int)uVar35 <= (int)uVar13) break;
              pbVar28 = pbVar37 + lVar26;
              lVar26 = lVar26 + 1;
            } while (*pbVar28 != 0);
          }
          else {
            pbVar28 = pbVar37;
            while ((uVar35 = uVar35 - 1, uVar35 != 0xffffffff && (bVar12 = *pbVar28, bVar12 != 0)))
            {
              pbVar28 = pbVar28 + 1;
              if (0xbf < bVar12) {
                for (; (*pbVar28 & 0xc0) == 0x80; pbVar28 = pbVar28 + 1) {
                }
              }
            }
            uVar13 = (int)pbVar28 - (int)pbVar37;
          }
          goto LAB_0013d394;
        }
      }
      else {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar31 = iVar30 + 8;
          if (iVar31 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
        pbVar33 = (byte *)*puVar24;
        if (pbVar33 == (byte *)0x0) {
LAB_0013d31c:
          pbVar33 = (byte *)0x0;
          pbVar37 = (byte *)0x1b41de;
          goto LAB_0013d324;
        }
        pbVar37 = pbVar33;
        if (local_5c != 6) goto LAB_0013d264;
        if (((*(int *)(param_1 + 3) != 0) || (*(int *)((long)param_1 + 0x14) == 0)) ||
           (uVar14 != 0 || -1 < (int)uVar35)) goto LAB_0013d324;
        if (*(char *)((long)param_1 + 0x1c) == '\0') {
          param_1[1] = pbVar33;
          uVar17 = FUN_00112d6c(*param_1,pbVar33);
          *(undefined4 *)(param_1 + 2) = uVar17;
          sVar20 = strlen((char *)pbVar33);
          *(uint *)(param_1 + 3) = (uint)sVar20 & 0x7fffffff;
          *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 4;
          iVar30 = iVar31;
          goto LAB_0013d040;
        }
      }
      sVar20 = strlen((char *)pbVar37);
      uVar13 = (uint)sVar20 & 0x7fffffff;
      goto LAB_0013d394;
    case 7:
      pbVar33 = (byte *)0x0;
      local_48[0] = 0x25;
      pbVar37 = local_48;
      uVar13 = 1;
      goto LAB_0013c6d0;
    case 8:
      if (bVar6) {
        pbVar37 = (byte *)FUN_0013dbac(local_78);
        if (pbVar37 == (byte *)0x0) {
          local_48[0] = 0;
        }
        else {
          local_48[0] = *pbVar37;
          if ((*pbVar37 & 0xc0) == 0xc0) {
            lVar26 = 1;
            do {
              uVar13 = (uint)lVar26;
              if ((pbVar37[lVar26] & 0xc0) != 0x80) goto LAB_0013d0f4;
              local_48[lVar26] = pbVar37[lVar26];
              lVar26 = lVar26 + 1;
            } while (lVar26 != 4);
            uVar13 = 4;
            goto LAB_0013d0f4;
          }
        }
LAB_0013d0b8:
        uVar13 = 1;
      }
      else {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar31 = iVar30 + 8;
          if (iVar31 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
        }
        uVar13 = (uint)*puVar24;
        local_48[0] = (byte)*puVar24;
        if (uVar13 < 0x80) {
          goto LAB_0013d0b8;
        }
        bVar12 = (byte)(uVar13 >> 6);
        cVar10 = (local_48[0] & 0x3f) + 0x80;
        if (uVar13 < 0x800) {
          local_48[1] = cVar10;
          local_48[0] = bVar12 - 0x40;
          uVar13 = 2;
        }
        else {
          local_48[2] = (bVar12 & 0x3f) + 0x80;
          bVar12 = (byte)(uVar13 >> 0xc);
          if (uVar13 < 0x10000) {
            uVar13 = 3;
            local_48[0] = bVar12 - 0x20;
            local_48[1] = local_48[2];
            local_48[2] = cVar10;
          }
          else {
            local_48[0] = ((byte)(uVar13 >> 0x12) & 7) - 0x10;
            uVar13 = 4;
            local_48[1] = (bVar12 & 0x3f) + 0x80;
            local_48[3] = cVar10;
          }
        }
      }
LAB_0013d0f4:
      if (1 < (int)uVar35) {
        uVar14 = uVar14 - (uVar35 - 1);
        if ((bool)(1 < (int)uVar14 & (bVar7 ^ 1U))) {
          iVar30 = uVar14 - 1;
          uVar14 = 0;
          sqlite3_str_appendchar(param_1,iVar30,0x20);
        }
        while (uVar35 = uVar35 - 1, uVar35 != 0) {
          sqlite3_str_append(param_1,local_48,uVar13);
        }
      }
      pbVar33 = (byte *)0x0;
      uVar4 = 1;
      pbVar37 = local_48;
      goto LAB_0013d394;
    case 9:
    case 10:
    case 0xe:
      bVar12 = 0x27;
      if (local_5c == 0xe) {
        bVar12 = 0x22;
      }
      if (bVar6) {
        pcVar21 = (char *)FUN_0013dbac(local_78);
      }
      else {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar16 = iVar30 + 8;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
            iVar30 = iVar16;
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
            iVar30 = iVar16;
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
        pcVar21 = (char *)*puVar24;
      }
      if (pcVar21 == (char *)0x0) {
        pcVar34 = "(NULL)";
        if (local_5c == 10) {
          pcVar34 = "NULL";
        }
      }
      else {
        pcVar34 = pcVar21;
      }
      iVar16 = 0;
      uVar18 = 0;
      for (; iVar31 = (int)uVar18, uVar35 != 0; uVar35 = uVar35 - 1) {
        bVar11 = pcVar34[iVar31];
        if (bVar11 == 0) break;
        if (bVar12 == bVar11) {
          iVar16 = iVar16 + 1;
        }
        if (uVar4 != 0) {
          bVar8 = (bVar11 & 0xc0) == 0xc0;
          uVar29 = (long)iVar31;
          while (iVar31 = (int)uVar18, bVar8) {
            uVar18 = uVar29 & 0xffffffff;
            bVar8 = (pcVar34[uVar29 + 1] & 0xc0U) == 0x80;
            uVar29 = uVar29 + 1;
          }
        }
        uVar18 = (ulong)(iVar31 + 1);
      }
      bVar8 = pcVar21 != (char *)0x0;
      bVar9 = local_5c == 10;
      iVar16 = iVar31 + 3 + iVar16;
      if (iVar16 < 0x47) {
        pbVar33 = (byte *)0x0;
        pbVar37 = local_48;
      }
      else {
        pbVar33 = (byte *)FUN_00124b0c((long)iVar16);
        if (pbVar33 == (byte *)0x0) goto LAB_0013c518;
        pbVar37 = pbVar33;
      }
      if (bVar9 && bVar8) {
        *pbVar37 = bVar12;
      }
      uVar13 = (uint)(bVar9 && bVar8);
      for (lVar26 = 0; lVar32 = (long)(int)uVar13, (int)lVar26 < iVar31; lVar26 = lVar26 + 1) {
        bVar11 = pcVar34[lVar26];
        pbVar37[(int)uVar13] = bVar11;
        uVar35 = uVar13 + 1;
        if (bVar12 == bVar11) {
          pbVar37[(int)(uVar13 + 1)] = bVar12;
          uVar35 = uVar13 + 2;
        }
        uVar13 = uVar35;
      }
      if (bVar9 && bVar8) {
        uVar13 = uVar13 + 1;
        pbVar37[lVar32] = bVar12;
      }
      pbVar37[(int)uVar13] = 0;
      iVar31 = iVar30;
LAB_0013d394:
      iVar30 = iVar31;
      if ((0 < (int)uVar14 & uVar4) != 0) {
        lVar26 = (long)(int)(uVar13 - 1);
        while( true ) {
          if ((int)lVar26 < 0) break;
          pbVar28 = pbVar37 + lVar26;
          lVar26 = lVar26 + -1;
          if ((*pbVar28 & 0xc0) == 0x80) {
            uVar14 = uVar14 + 1;
          }
        }
      }
      goto LAB_0013c6d0;
    case 0xb:
      if ((*(byte *)((long)param_1 + 0x1d) & 1) == 0) {
        return;
      }
      puVar24 = puVar23;
      if (iVar30 < 0) {
        iVar16 = iVar30 + 8;
        if (iVar16 < 1) {
          puVar24 = (ulong *)(lVar2 + iVar30);
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        iVar16 = iVar30;
      }
      puVar22 = (undefined8 *)*puVar24;
      iVar30 = iVar16;
      if (puVar22 != (undefined8 *)0x0) {
        if (*(int *)(puVar22 + 1) != 0) {
          sqlite3_str_append(param_1,*puVar22);
        }
      }
      goto LAB_0013d040;
    case 0xc:
      if ((*(byte *)((long)param_1 + 0x1d) & 1) == 0) {
        return;
      }
      puVar24 = puVar23;
      if (iVar30 < 0) {
        iVar16 = iVar30 + 8;
        if (iVar16 < 1) {
          puVar24 = (ulong *)(lVar2 + iVar30);
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        iVar16 = iVar30;
      }
      uVar18 = *puVar24;
      puVar24 = puVar23;
      if (iVar16 < 0) {
        iVar30 = iVar16 + 8;
        if (iVar30 < 1) {
          puVar24 = (ulong *)(lVar2 + iVar16);
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
        iVar30 = iVar16;
      }
      uVar29 = *puVar24;
      if (*(long *)(uVar18 + (long)(int)(uint)uVar29 * 0x70 + 0x10) != 0) {
        sqlite3_str_appendall(param_1);
        sqlite3_str_append(param_1,&DAT_001b4dbf,1);
      }
      sqlite3_str_appendall(param_1,*(undefined8 *)(uVar18 + (long)(int)(uint)uVar29 * 0x70 + 0x18))
      ;
LAB_0013d040:
      pbVar33 = (byte *)0x0;
      uVar14 = 0;
      uVar13 = 0;
      goto LAB_0013c6d0;
    case 0xd:
      bVar11 = 0;
      iVar16 = 2;
      break;
    case 0x10:
      break;
    default:
      goto switchD_0013c30c_default;
    }
    if (((&DAT_001adbe5)[lVar32 * 6] & 1) == 0) {
      if (bVar6) {
        uVar18 = FUN_0011dc8c(local_78);
      }
      else if (iVar16 == 0) {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar16 = iVar30 + 8;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
            iVar30 = iVar16;
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
            iVar30 = iVar16;
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
        }
        uVar18 = (ulong)(uint)*puVar24;
      }
      else {
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar16 = iVar30 + 8;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
            iVar30 = iVar16;
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
            iVar30 = iVar16;
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
        }
        uVar18 = *puVar24;
      }
      bVar12 = 0;
LAB_0013c4b8:
      if (uVar18 == 0) {
        local_88 = 0;
      }
    }
    else {
      if (bVar6) {
        uVar18 = FUN_0011dc8c(local_78);
LAB_0013c3e8:
        if (-1 < (long)uVar18) goto LAB_0013c4b8;
        if (uVar18 != 0x8000000000000000) goto LAB_0013c468;
      }
      else {
        if (iVar16 != 0) {
          puVar24 = puVar23;
          if (iVar30 < 0) {
            iVar16 = iVar30 + 8;
            if (iVar16 < 1) {
              puVar24 = (ulong *)(lVar2 + iVar30);
              iVar30 = iVar16;
            }
            else {
              puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
              iVar30 = iVar16;
            }
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xfU & 0xfffffffffffffff8);
          }
          uVar18 = *puVar24;
          goto LAB_0013c3e8;
        }
        puVar24 = puVar23;
        if (iVar30 < 0) {
          iVar16 = iVar30 + 8;
          if (iVar16 < 1) {
            puVar24 = (ulong *)(lVar2 + iVar30);
            iVar30 = iVar16;
          }
          else {
            puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
            iVar30 = iVar16;
          }
        }
        else {
          puVar23 = (ulong *)((long)puVar23 + 0xbU & 0xfffffffffffffff8);
        }
        uVar18 = (ulong)(int)(uint)*puVar24;
        if (-1 < (long)uVar18) goto LAB_0013c4b8;
LAB_0013c468:
        uVar18 = -uVar18;
      }
      bVar12 = 0x2d;
    }
    if (bVar8) {
      uVar13 = uVar14 - (bVar12 != 0);
      if ((int)uVar35 < (int)uVar13) {
        uVar35 = uVar13;
      }
    }
    if ((int)uVar35 < 0x25) {
      pbVar33 = (byte *)0x0;
      lVar26 = 0x46;
      pbVar28 = local_48;
    }
    else {
      lVar26 = (long)(int)uVar35 + 10 + (long)((int)uVar35 / 3);
      pbVar33 = (byte *)FUN_00124b0c(lVar26);
      if (pbVar33 == (byte *)0x0) {
LAB_0013c518:
        *(undefined4 *)(param_1 + 2) = 0;
        *(undefined1 *)((long)param_1 + 0x1c) = 7;
        return;
      }
      pbVar28 = pbVar33;
    }
    pbVar28 = pbVar28 + (long)(int)lVar26 + -1;
    if (local_5c == 0xf) {
      if (uVar18 % 10 < 4) {
        iVar16 = (int)(uVar18 % 10);
        if ((uVar18 / 10) % 10 == 1) {
          iVar16 = 0;
        }
      }
      else {
        iVar16 = 0;
      }
      bVar3 = "thstndrd"[iVar16 * 2 + 1];
      pbVar28[-2] = "thstndrd"[iVar16 * 2];
      pbVar28[-1] = bVar3;
      pbVar37 = pbVar28 + -2;
    }
    else {
      pbVar37 = pbVar28;
    }
    bVar3 = (&DAT_001adbe7)[lVar32 * 6];
    uVar29 = (ulong)(byte)(&DAT_001adbe4)[lVar32 * 6];
    do {
      uVar5 = 0;
      if (uVar29 != 0) {
        uVar5 = uVar18 / uVar29;
      }
      pbVar37 = pbVar37 + -1;
      *pbVar37 = "0123456789ABCDEF0123456789abcdef"[(uVar18 - uVar5 * uVar29) + (ulong)bVar3];
      uVar18 = uVar5;
    } while (uVar5 != 0);
    for (iVar16 = (int)pbVar28 - (int)pbVar37; iVar16 < (int)uVar35; iVar16 = iVar16 + 1) {
      pbVar37 = pbVar37 + -1;
      *pbVar37 = 0x30;
    }
    if (bVar11 != 0) {
      iVar31 = 0;
      iVar25 = (iVar16 + -1) / 3;
      pbVar37 = pbVar37 + -(long)iVar25;
      iVar16 = (iVar16 + -1) % 3 + 1;
      while (iVar25 != 0) {
        iVar16 = iVar16 + -1;
        pbVar37[iVar31] = pbVar37[iVar31 + iVar25];
        if (iVar16 == 0) {
          iVar31 = iVar31 + 1;
          iVar25 = iVar25 + -1;
          iVar16 = 3;
          pbVar37[iVar31] = bVar11;
        }
        iVar31 = iVar31 + 1;
      }
    }
    if (bVar12 != 0) {
      pbVar37 = pbVar37 + -1;
      *pbVar37 = bVar12;
    }
    if ((local_88 != 0) && ((&DAT_001adbe8)[lVar32 * 6] != 0)) {
      for (pbVar36 = &DAT_001adc97 + (byte)(&DAT_001adbe8)[lVar32 * 6]; *pbVar36 != 0;
          pbVar36 = pbVar36 + 1) {
        pbVar37 = pbVar37 + -1;
        *pbVar37 = *pbVar36;
      }
    }
    uVar13 = (int)pbVar28 - (int)pbVar37;
LAB_0013c6d0:
    iVar16 = uVar14 - uVar13;
    if (iVar16 < 1) {
      sqlite3_str_append(param_1,pbVar37,uVar13);
    }
    else {
      if (!bVar7) {
        sqlite3_str_appendchar(param_1,iVar16,0x20);
      }
      sqlite3_str_append(param_1,pbVar37,uVar13);
      if (bVar7) {
        sqlite3_str_appendchar(param_1,iVar16,0x20);
      }
    }
    if (pbVar33 != (byte *)0x0) {
      FUN_001269e8(*param_1,pbVar33);
    }
    param_2 = local_80 + 1;
  }
switchD_0013c30c_default:
  return;
}

