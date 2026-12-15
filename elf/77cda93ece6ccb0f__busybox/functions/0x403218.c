// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00403218
// address: 0x403218
// body: available
// range: 0x403218-0x403343 inclusive
// range: 0x403348-0x403383 inclusive
// range: 0x403388-0x403453 inclusive
// range: 0x403458-0x4034cb inclusive
// range: 0x4034d0-0x403503 inclusive
// range: 0x403508-0x40358b inclusive
// range: 0x403590-0x4036e3 inclusive
// range: 0x4036e8-0x403843 inclusive
// range: 0x403848-0x403923 inclusive
// range: 0x403928-0x403e43 inclusive
// range: 0x403e48-0x4041f3 inclusive
// range: 0x4041f8-0x404623 inclusive
// range: 0x404628-0x404ba3 inclusive
// range: 0x404ba8-0x405383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x404374 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404db0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404dd0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404df0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404e10 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404e30 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404e50 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00403218(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  byte **ppbVar19;
  char *pcVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 uVar23;
  byte *pbVar24;
  byte bVar25;
  long lVar26;
  long *plVar27;
  int iVar28;
  ulong uVar29;
  uint uVar30;
  byte **ppbVar31;
  ulong uVar32;
  byte *pbVar33;
  byte **ppbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  uint uVar38;
  undefined1 auVar39 [16];
  undefined8 local_3610;
  ulong local_3600;
  ulong local_35f8;
  byte *local_35f0;
  ulong local_35e8;
  byte *local_35e0 [862];
  byte *local_1af0 [862];
  
  lVar16 = *(long *)(param_4 + 8);
  if ((param_3 == 0) || (pcVar20 = *(char **)(lVar16 + 0x50), 0xfd < (byte)(*pcVar20 - 1U))) {
    pcVar20 = (char *)0x0;
    pbVar35 = (byte *)0x0;
  }
  else {
    pbVar35 = *(byte **)(lVar16 + 0x48);
    if (*pbVar35 == 0) {
      pcVar20 = (char *)0x0;
      pbVar35 = (byte *)0x0;
    }
  }
  pbVar37 = *(byte **)(lVar16 + 0x40);
  lVar16 = FUN_00401240(pbVar37);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("decimal_len > 0","./strtod_l.c",0x24b,"____strtold_l_internal");
  }
  local_35f8 = 0;
  pbVar36 = param_1 + -1;
  do {
    pbVar33 = pbVar36;
    pbVar36 = pbVar33 + 1;
    bVar25 = *pbVar36;
    uVar12 = (ulong)bVar25;
  } while ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar12 * 2) >> 0xd & 1) != 0);
  if (bVar25 == 0x2d) {
    uVar12 = (ulong)pbVar33[2];
    iVar9 = 1;
    pbVar36 = pbVar33 + 2;
  }
  else {
    iVar9 = 0;
    if (bVar25 == 0x2b) {
      uVar12 = (ulong)pbVar33[2];
      pbVar36 = pbVar33 + 2;
    }
  }
  bVar25 = *pbVar37;
  if (bVar25 == 0) {
    lVar26 = 0;
LAB_004032f4:
    if (9 < (byte)(pbVar36[lVar26] - 0x30)) goto LAB_00403388;
  }
  else {
    if (*pbVar36 == bVar25) {
      lVar26 = 1;
      do {
        pbVar33 = pbVar37 + lVar26;
        if (*pbVar33 == 0) goto LAB_004032f4;
        pbVar14 = pbVar36 + lVar26;
        lVar26 = lVar26 + 1;
      } while (*pbVar14 == *pbVar33);
    }
LAB_00403388:
    if (9 < ((int)uVar12 - 0x30U & 0xff)) {
      if ((*(uint *)(&LAB_004f8c28 + uVar12 * 4) & 0xff) == 0x69) {
        iVar10 = FUN_0043b1a0(pbVar36,&DAT_004ecf98,3,&PTR_PTR_005047f0);
        if (iVar10 == 0) {
          if (param_2 != (long *)0x0) {
            iVar10 = FUN_0043b1a0(pbVar36 + 3,"inity",5,&PTR_PTR_005047f0);
            pbVar35 = pbVar36 + 3;
            if (iVar10 == 0) {
              pbVar35 = pbVar36 + 8;
            }
            *param_2 = (long)pbVar35;
          }
          if (iVar9 == 0) {
            return ZEXT816(0x7fff000000000000) << 0x40;
          }
          return ZEXT816(0xffff000000000000) << 0x40;
        }
      }
      else if (((*(uint *)(&LAB_004f8c28 + uVar12 * 4) & 0xff) == 0x6e) &&
              (iVar9 = FUN_0043b1a0(pbVar36,&DAT_004ecfa8,3,&PTR_PTR_005047f0), iVar9 == 0)) {
        pbVar35 = pbVar36 + 3;
        local_3610 = 0;
        if (pbVar36[3] == 0x28) {
          pbVar37 = pbVar35;
          while( true ) {
            bVar25 = pbVar37[1];
            if ((9 < (bVar25 - 0x30 & 0xff)) &&
               (0x19 < (*(int *)(*(long *)(param_4 + 0x70) + (ulong)(uint)bVar25 * 4) - 0x61U & 0xff
                       ) && bVar25 != 0x5f)) break;
            pbVar37 = pbVar37 + 1;
          }
          local_3610 = 0;
          if (bVar25 == 0x29) {
            local_3610 = 0;
            uVar23 = FUN_0041bf30(pbVar36 + 4,local_1af0,0,0);
            if (pbVar37 + 1 == local_1af0[0]) {
              local_3610 = uVar23;
            }
            pbVar35 = pbVar37 + 2;
          }
        }
        auVar6._8_8_ = 0x7fff800000000000;
        auVar6._0_8_ = local_3610;
        auVar39._8_8_ = 0x7fff800000000000;
        auVar39._0_8_ = local_3610;
        if (param_2 == (long *)0x0) {
          return auVar39;
        }
        *param_2 = (long)pbVar35;
        return auVar6;
      }
LAB_004033bc:
      if (param_2 == (long *)0x0) {
        return ZEXT816(0);
      }
      *param_2 = (long)param_1;
      return ZEXT816(0);
    }
  }
  pbVar33 = pbVar36;
  if ((int)uVar12 == 0x30) {
    uVar22 = (ulong)pbVar36[1];
    lVar26 = *(long *)(param_4 + 0x70);
    if (*(int *)(lVar26 + uVar22 * 4) == 0x78) {
      pbVar33 = pbVar36 + 2;
      uVar22 = (ulong)pbVar36[2];
      if (pbVar35 != (byte *)0x0) {
        pcVar20 = (char *)0x0;
        iVar10 = 0x10;
        uVar12 = uVar22;
        goto LAB_0040331c;
      }
      if (pbVar36[2] != 0x30) {
        pcVar20 = (char *)0x0;
        iVar10 = 0x10;
        pbVar36 = pbVar33;
        goto LAB_0040340c;
      }
      uVar22 = (ulong)pbVar36[3];
      pcVar20 = (char *)0x0;
      iVar10 = 0x10;
    }
    else {
      iVar10 = 10;
      if (pbVar35 != (byte *)0x0) {
LAB_0040331c:
        pbVar36 = pbVar33;
        if ((int)uVar12 == 0x30) goto LAB_0040336c;
        do {
          if (*pbVar35 == 0) {
            lVar13 = -1;
          }
          else {
            uVar22 = uVar12;
            if (*pbVar36 != *pbVar35) goto LAB_0040340c;
            lVar13 = 1;
            while (pbVar14 = pbVar35 + lVar13, *pbVar14 != 0) {
              pbVar24 = pbVar36 + lVar13;
              lVar13 = lVar13 + 1;
              if (*pbVar24 != *pbVar14) goto LAB_0040340c;
            }
            lVar13 = lVar13 + -1;
          }
          pbVar36 = pbVar36 + lVar13;
LAB_0040336c:
          do {
            pbVar14 = pbVar36 + 1;
            uVar12 = (ulong)*pbVar14;
            pbVar36 = pbVar36 + 1;
          } while (*pbVar14 == 0x30);
        } while( true );
      }
    }
    pbVar14 = pbVar33;
    while (pbVar36 = pbVar14 + 1, (int)uVar22 == 0x30) {
      uVar22 = (ulong)pbVar14[2];
      pbVar14 = pbVar36;
    }
  }
  else {
    lVar26 = *(long *)(param_4 + 0x70);
    if (pbVar35 != (byte *)0x0) {
      iVar10 = 10;
      goto LAB_0040331c;
    }
    iVar10 = 10;
    uVar22 = uVar12;
  }
LAB_0040340c:
  uVar21 = (int)uVar22 - 0x30;
  if ((uVar21 & 0xff) < 10) {
LAB_00403490:
    pbVar24 = (byte *)0x0;
    pbVar14 = pbVar36;
    do {
      if (((uVar21 & 0xff) < 10) ||
         ((iVar10 == 0x10 && ((*(int *)(lVar26 + uVar22 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar24 = pbVar24 + 1;
      }
      else {
        if (pbVar35 == (byte *)0x0) goto LAB_00403528;
        if (*pbVar35 == 0) {
          lVar13 = -1;
        }
        else {
          if (*pbVar14 != *pbVar35) goto LAB_00403528;
          lVar13 = 1;
          while (pbVar18 = pbVar35 + lVar13, *pbVar18 != 0) {
            pbVar15 = pbVar14 + lVar13;
            lVar13 = lVar13 + 1;
            if (*pbVar15 != *pbVar18) goto LAB_00403528;
          }
          lVar13 = lVar13 + -1;
        }
        pbVar14 = pbVar14 + lVar13;
      }
      pbVar18 = pbVar14 + 1;
      uVar22 = (ulong)*pbVar18;
      pbVar14 = pbVar14 + 1;
      uVar21 = *pbVar18 - 0x30;
    } while( true );
  }
  uVar38 = *(uint *)(lVar26 + uVar22 * 4);
  uVar30 = uVar38 & 0xff;
  if ((uVar30 - 0x61 & 0xff) < 6 && iVar10 == 0x10) goto LAB_00403490;
  if (bVar25 == 0) {
LAB_00403470:
    if (((iVar10 != 0x10 || pbVar36 != pbVar33) || ((byte)(pbVar36[lVar16] - 0x30) < 10)) ||
       ((*(int *)(lVar26 + (ulong)pbVar36[lVar16] * 4) - 0x61U & 0xff) < 6)) goto LAB_00403490;
  }
  else {
    pbVar14 = pbVar37;
    pbVar24 = pbVar36;
    if (*pbVar36 == bVar25) {
      do {
        pbVar24 = pbVar24 + 1;
        bVar8 = pbVar14[1];
        if (bVar8 == 0) goto LAB_00403470;
        pbVar14 = pbVar14 + 1;
      } while (bVar8 == *pbVar24);
    }
    if ((iVar10 == 0x10) && (uVar30 == 0x70 && pbVar36 != pbVar33)) goto LAB_00403490;
  }
  if (iVar10 != 0x10 && (uVar38 & 0xff) == 0x65) goto LAB_00403490;
  pbVar35 = (byte *)FUN_00420470(pbVar33,pbVar36,pbVar35);
  if (param_2 != (long *)0x0) {
    if (pbVar35 == pbVar33) {
      if (iVar10 == 0x10) {
        param_1 = pbVar36 + -1;
      }
      *param_2 = (long)param_1;
    }
    else {
      *param_2 = (long)pbVar35;
    }
  }
  goto LAB_00403748;
LAB_00403528:
  if ((pcVar20 != (char *)0x0 && pbVar33 <= pbVar14) &&
      (pcVar20 == (char *)0x0 || pbVar14 != pbVar33)) {
    pbVar18 = (byte *)FUN_00420470(pbVar33,pbVar14,pbVar35);
    if (pbVar14 == pbVar18) {
      bVar25 = *pbVar37;
      goto LAB_00403538;
    }
    if (pbVar18 == pbVar33) goto LAB_004033bc;
    if (pbVar18 < pbVar36) {
      if (param_2 != (long *)0x0) {
        *param_2 = (long)pbVar18;
      }
      goto LAB_00403748;
    }
    pbVar24 = (byte *)0x0;
    pbVar33 = pbVar36;
    if (pbVar18 <= pbVar36) {
      if (param_2 == (long *)0x0) goto LAB_00403748;
      pbVar24 = (byte *)0x0;
      uVar12 = 0;
      pbVar33 = (byte *)0x0;
      *param_2 = (long)pbVar18;
      goto LAB_00403744;
    }
    do {
      pbVar14 = pbVar33 + 1;
      if ((byte)(*pbVar33 - 0x30) < 10) {
        pbVar24 = pbVar24 + 1;
      }
      pbVar33 = pbVar14;
    } while (pbVar18 != pbVar14);
    uVar12 = 0;
    pbVar33 = pbVar24;
    uVar22 = local_35f8;
joined_r0x00403c44:
    local_35f8 = uVar22;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar18;
    }
LAB_00403744:
    if (pbVar33 == (byte *)0x0) {
LAB_00403748:
      if (iVar9 == 0) {
        return ZEXT816(0);
      }
      return ZEXT816(0x8000000000000000) << 0x40;
    }
  }
  else {
LAB_00403538:
    uVar12 = -(ulong)(pbVar24 == (byte *)0x0);
    if (bVar25 == 0) {
LAB_00403578:
      pbVar18 = pbVar14 + lVar16;
      bVar25 = pbVar14[lVar16];
      pbVar14 = pbVar18;
      while( true ) {
        uVar22 = (ulong)bVar25;
        if ((9 < (byte)(bVar25 - 0x30)) &&
           ((pbVar33 = pbVar14 + ((long)pbVar24 - (long)pbVar18), iVar10 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar22 * 4) - 0x61U & 0xff))))) break;
        bVar7 = bVar25 == 0x30;
        uVar22 = (long)pbVar14 - (long)pbVar18;
        pbVar14 = pbVar14 + 1;
        bVar25 = *pbVar14;
        if (bVar7 || uVar12 != 0xffffffffffffffff) {
          uVar22 = uVar12;
        }
        uVar12 = uVar22;
      }
    }
    else {
      pbVar33 = pbVar37;
      pbVar18 = pbVar14;
      if (*pbVar14 == bVar25) {
        do {
          pbVar18 = pbVar18 + 1;
          bVar25 = pbVar33[1];
          if (bVar25 == 0) goto LAB_00403578;
          pbVar33 = pbVar33 + 1;
        } while (bVar25 == *pbVar18);
      }
      pbVar33 = pbVar24;
    }
    if ((long)pbVar33 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("dig_no <= (uintmax_t) (9223372036854775807L)","./strtod_l.c",0x373,
                   "____strtold_l_internal");
    }
    uVar21 = *(uint *)(*(long *)(param_4 + 0x70) + uVar22 * 4) & 0xff;
    if ((iVar10 == 0x10 && uVar21 == 0x70) || (iVar10 != 0x10 && uVar21 == 0x65)) {
      bVar25 = pbVar14[1];
      uVar21 = (uint)bVar25;
      if (bVar25 == 0x2d) {
        pbVar18 = pbVar14 + 2;
        uVar21 = (uint)pbVar14[2];
        bVar7 = true;
      }
      else if (bVar25 == 0x2b) {
        uVar21 = (uint)pbVar14[2];
        pbVar18 = pbVar14 + 2;
        bVar7 = false;
      }
      else {
        pbVar18 = pbVar14 + 1;
        bVar7 = false;
      }
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) goto LAB_004036e8;
      if (iVar10 == 0x10) {
        if (bVar7) {
          if ((byte *)0x1fffffffffffefe4 < pbVar24) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-16381) - 113) / 4",
                         "./strtod_l.c",0x392,"____strtold_l_internal");
          }
          pbVar15 = (byte *)((long)pbVar24 * 4 + 0x406e);
        }
        else {
          if (pbVar24 != (byte *)0x0) {
            if (uVar12 != 0 || (byte *)0x1fffffffffffffff < pbVar24) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L) / 4",
                           "./strtod_l.c",0x39a,"____strtold_l_internal");
            }
            pbVar15 = (byte *)((0x1000 - (long)pbVar24) * 4 + 3);
            goto LAB_00403ed4;
          }
          if (uVar12 == 0xffffffffffffffff) {
            uVar22 = 0x666;
            pbVar15 = (byte *)0x4003;
            lVar26 = 0;
            goto LAB_00403678;
          }
          if (0x1fffffffffffefff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 16384 - 3) / 4",
                         "./strtod_l.c",0x3a6,"____strtold_l_internal");
          }
          pbVar15 = (byte *)(uVar12 * 4 + 0x4003);
        }
LAB_00403660:
        lVar26 = (long)pbVar15 >> 0x3f;
        uVar22 = (long)pbVar15 / 10;
      }
      else {
        if (bVar7) {
          if ((byte *)0x7fffffffffffec4b < pbVar24) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-4931) - 113)",
                         "./strtod_l.c",0x3b2,"____strtold_l_internal");
          }
          pbVar15 = pbVar24 + 0x13b4;
          goto LAB_00403660;
        }
        if (pbVar24 == (byte *)0x0) {
          if (uVar12 != 0xffffffffffffffff) {
            if (0x7fffffffffffecba < uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 4932 - 1)",
                           "./strtod_l.c",0x3c6,"____strtold_l_internal");
            }
            pbVar15 = (byte *)(uVar12 + 0x1345);
            goto LAB_00403660;
          }
          uVar22 = 0x1ed;
          pbVar15 = (byte *)0x1345;
          lVar26 = 0;
        }
        else {
          pbVar15 = (byte *)(0x1345 - (long)pbVar24);
          if ((uVar12 == 0 && (long)pbVar24 < 0) != (uVar12 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L)",
                         "./strtod_l.c",0x3ba,"____strtold_l_internal");
          }
LAB_00403ed4:
          if (-1 < (long)pbVar15) goto LAB_00403660;
          uVar22 = 0;
          pbVar15 = (byte *)0x0;
          lVar26 = 0;
        }
      }
LAB_00403678:
      bVar5 = false;
      uVar17 = local_35f8;
      do {
        if ((long)uVar22 < (long)uVar17) {
          if (bVar5) {
            local_35f8 = uVar17;
          }
LAB_00403bbc:
          if (uVar12 == 0xffffffffffffffff) {
            auVar39 = ZEXT816(0);
            if (iVar9 != 0) {
              auVar39 = ZEXT816(0x8000000000000000) << 0x40;
            }
          }
          else {
            lVar16 = tpidr_el0;
            *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
            if (bVar7) {
              if (iVar9 == 0) {
                auVar39 = FUN_0049ed10(0);
              }
              else {
                auVar39 = FUN_0049ed10(0,0);
              }
            }
            else if (iVar9 == 0) {
              auVar39 = FUN_0049ed10(0xffffffffffffffff);
            }
            else {
              auVar39 = FUN_0049ed10(0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          do {
            pbVar18 = pbVar18 + 1;
          } while ((byte)(*pbVar18 - 0x30) < 10);
          if (param_2 == (long *)0x0) {
            return auVar39;
          }
          *param_2 = (long)pbVar18;
          return auVar39;
        }
        lVar13 = (long)(int)uVar21;
        if ((uVar22 == uVar17) &&
           ((long)(pbVar15 + (((long)pbVar15 / 10 + ((long)pbVar15 >> 0x3f)) - lVar26) * -10) <
            lVar13)) {
          if (bVar5) {
            local_35f8 = uVar22;
          }
          goto LAB_00403bbc;
        }
        pbVar18 = pbVar18 + 1;
        bVar5 = true;
        uVar21 = *pbVar18 - 0x30;
        uVar17 = lVar13 + uVar17 * 10;
      } while ((uVar21 & 0xff) < 10);
      local_35f8 = uVar17;
      if (bVar7) {
        local_35f8 = -uVar17;
      }
    }
    else {
LAB_004036e8:
      pbVar18 = pbVar14;
    }
    if (pbVar24 < pbVar33) {
      if (pbVar14[-1] == 0x30) {
        lVar26 = (long)pbVar33 - (long)pbVar14;
        pbVar15 = pbVar14;
        do {
          pbVar14 = pbVar15 + -1;
          pbVar1 = pbVar15 + -2;
          pbVar33 = pbVar14 + lVar26;
          pbVar15 = pbVar14;
        } while (*pbVar1 == 0x30);
      }
      if (pbVar33 < pbVar24) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("dig_no >= int_no","./strtod_l.c",0x405,"____strtold_l_internal");
      }
    }
    uVar22 = local_35f8;
    if (pbVar24 != pbVar33 || pbVar33 == (byte *)0x0) goto joined_r0x00403c44;
    if ((long)local_35f8 < 0) {
      lVar26 = 4;
      if (iVar10 != 0x10) {
        lVar26 = 1;
      }
      pbVar14 = pbVar14 + -1;
      uVar21 = 0;
      if (iVar10 == 0x10) goto LAB_00403e54;
      do {
        uVar17 = (ulong)(9 < *pbVar14 - 0x30);
        while( true ) {
          if ((int)uVar17 == 0) {
            if (*pbVar14 != 0x30) {
              if (uVar21 != 0) goto joined_r0x004041ec;
              goto LAB_0040373c;
            }
            uVar22 = uVar22 + lVar26;
            pbVar33 = pbVar33 + -1;
            pbVar24 = pbVar24 + -1;
            uVar21 = (uint)(pbVar33 != (byte *)0x0) & (uint)(uVar22 >> 0x3f);
            if (uVar21 == 0) goto joined_r0x00403c44;
          }
          pbVar14 = pbVar14 + -1;
          if (iVar10 != 0x10) break;
LAB_00403e54:
          uVar17 = ((ulong)*(ushort *)(*(long *)(param_4 + 0x68) + (ulong)*pbVar14 * 2) ^ 0x1000) >>
                   0xc & 1;
        }
      } while( true );
    }
LAB_0040373c:
    uVar22 = local_35f8;
joined_r0x004041ec:
    local_35f8 = uVar22;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar18;
      goto LAB_00403744;
    }
  }
  if (uVar12 != 0) {
    bVar25 = pbVar37[1];
    if (*pbVar37 == *pbVar36) goto LAB_00403828;
LAB_00403818:
    bVar8 = pbVar36[1];
LAB_0040381c:
    do {
      pbVar36 = pbVar36 + 1;
      if (*pbVar37 != bVar8) goto LAB_00403818;
LAB_00403828:
      if (bVar25 == 0) {
LAB_00403860:
        if (iVar10 == 0x10) {
          if (0x1fffffffffffffff < uVar12) goto LAB_00404db4;
          if (local_35f8 + 0x8000000000000000 >> 2 < uVar12) goto LAB_00404f3c;
          uVar22 = uVar12 << 2;
        }
        else {
          if ((long)uVar12 < 0) {
LAB_00404db4:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? (uintmax_t) (9223372036854775807L) / 4 : (uintmax_t) (9223372036854775807L))"
                         ,"./strtod_l.c",0x438,"____strtold_l_internal");
          }
          uVar22 = uVar12;
          if (local_35f8 + 0x8000000000000000 < uVar12) {
LAB_00404f3c:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)) / 4 : ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)))"
                         ,"./strtod_l.c",0x43c,"____strtold_l_internal");
          }
        }
        pbVar33 = pbVar33 + -uVar12;
        local_35f8 = local_35f8 - uVar22;
        pbVar36 = pbVar36 + lVar16 + uVar12;
        break;
      }
      bVar8 = pbVar36[1];
      if (bVar8 != bVar25) goto LAB_0040381c;
      pbVar14 = pbVar37 + 2;
      pbVar18 = pbVar36 + 2;
      do {
        bVar8 = *pbVar14;
        if (bVar8 == 0) goto LAB_00403860;
        bVar3 = *pbVar18;
        pbVar14 = pbVar14 + 1;
        pbVar18 = pbVar18 + 1;
      } while (bVar8 == bVar3);
      bVar8 = bVar25;
    } while( true );
  }
  if (iVar10 == 0x10) {
    uVar12 = (ulong)*pbVar36;
    lVar26 = *(long *)(param_4 + 0x68);
    uVar4 = *(ushort *)(lVar26 + uVar12 * 2);
    while ((uVar4 >> 0xc & 1) == 0) {
      pbVar36 = pbVar36 + 1;
      uVar12 = (ulong)*pbVar36;
      uVar4 = *(ushort *)(lVar26 + uVar12 * 2);
    }
    while ((int)uVar12 == 0x30) {
      pbVar36 = pbVar36 + 1;
      uVar12 = (ulong)*pbVar36;
    }
    uVar21 = (int)uVar12 - 0x30;
    if (9 < uVar21) {
      uVar21 = *(int *)(*(long *)(param_4 + 0x70) + uVar12 * 4) - 0x57;
    }
    pbVar36 = pbVar36 + 1;
    iVar10 = *(int *)(&DAT_00509a98 + (long)(int)uVar21 * 4);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("bits != 0","./strtod_l.c",0x454,"____strtold_l_internal");
    }
    iVar11 = 0x30 - iVar10;
    local_35e8 = (long)(int)uVar21 << ((ulong)(0x31 - iVar10) & 0x3f);
    if ((long)local_35f8 < 0) {
      lVar13 = -0x8000000000000000 - (long)iVar10;
    }
    else {
      lVar13 = (0x7fffffffffffffff - local_35f8) - (long)iVar10;
      lVar2 = lVar13 + 1;
      lVar13 = lVar13 + 4;
      if (-1 < lVar2) {
        lVar13 = lVar2;
      }
    }
    if ((byte *)(lVar13 >> 2) < pbVar24) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no <= (uintmax_t) (exponent < 0 ? ((9223372036854775807L) - bits + 1) / 4 : ((9223372036854775807L) - exponent - bits + 1) / 4)"
                   ,"./strtod_l.c",0x469,"____strtold_l_internal");
    }
    iVar28 = 1;
    local_35f8 = (long)(iVar10 + -1) + (long)(pbVar24 + -1) * 4 + local_35f8;
    while( true ) {
      while( true ) {
        pbVar35 = pbVar33 + -1;
        if (pbVar35 == (byte *)0x0) {
          if (iVar28 != 0) {
            local_35f0 = (byte *)0x0;
          }
          auVar39 = FUN_00402ac0(&local_35f0,local_35f8,iVar9,0,0,0);
          return auVar39;
        }
        uVar12 = (ulong)*pbVar36;
        pbVar37 = pbVar36;
        if ((*(ushort *)(lVar26 + uVar12 * 2) >> 0xc & 1) == 0) {
          pbVar37 = pbVar36 + lVar16;
          uVar12 = (ulong)*pbVar37;
        }
        uVar21 = (int)uVar12 - 0x30;
        pbVar36 = pbVar37 + 1;
        if (9 < uVar21) {
          uVar21 = *(int *)(*(long *)(param_4 + 0x70) + uVar12 * 4) - 0x57;
        }
        uVar12 = (ulong)(int)uVar21;
        if (iVar11 < 3) break;
        uVar21 = iVar11 - 3;
        iVar11 = iVar11 + -4;
        (&local_35f0)[iVar28] =
             (byte *)(uVar12 << ((ulong)uVar21 & 0x3f) | (ulong)(&local_35f0)[iVar28]);
        pbVar33 = pbVar35;
      }
      (&local_35f0)[iVar28] =
           (byte *)(uVar12 >> ((ulong)(3 - iVar11) & 0x3f) | (ulong)(&local_35f0)[iVar28]);
      pbVar14 = (byte *)(uVar12 << ((ulong)(iVar11 + 0x3d) & 0x3f));
      if (iVar28 == 0) break;
      iVar11 = iVar11 + 0x3c;
      iVar28 = 0;
      local_35f0 = pbVar14;
      pbVar33 = pbVar35;
    }
    if (pbVar33 + -2 == (byte *)0x0) {
LAB_004042a0:
      uVar23 = 0;
    }
    else {
      if (*pbVar36 == 0x30) {
        pbVar35 = pbVar37 + 2;
        do {
          if (pbVar35 == pbVar36 + (long)(pbVar33 + -2)) goto LAB_004042a0;
          bVar25 = *pbVar35;
          pbVar35 = pbVar35 + 1;
        } while (bVar25 == 0x30);
      }
      uVar23 = 1;
    }
    auVar39 = FUN_00402ac0(&local_35f0,local_35f8,iVar9,pbVar14,0x3f,uVar23);
    return auVar39;
  }
  if ((long)local_35f8 < 0) {
    uVar12 = -(long)pbVar24;
    if (-(long)pbVar24 < (long)local_35f8) {
      uVar12 = local_35f8;
    }
  }
  else {
    uVar12 = (long)pbVar33 - (long)pbVar24;
    if ((long)local_35f8 < (long)pbVar33 - (long)pbVar24) {
      uVar12 = local_35f8;
    }
  }
  pbVar24 = pbVar24 + uVar12;
  local_35f8 = local_35f8 - uVar12;
  if (0x1345 - (long)pbVar24 < (long)local_35f8) {
LAB_004038d0:
    lVar16 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
    if (iVar9 == 0) {
      auVar39 = FUN_0049ed10(0xffffffffffffffff);
      return auVar39;
    }
    auVar39 = FUN_0049ed10(0xffffffffffffffff,0xffffffffffffffff);
    return auVar39;
  }
  if ((long)local_35f8 < -0x1365) {
    lVar16 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
    if (iVar9 == 0) {
      auVar39 = FUN_0049ed10(0);
      return auVar39;
    }
    auVar39 = FUN_0049ed10(0,0);
    return auVar39;
  }
  iVar10 = 0;
  if (pbVar24 != (byte *)0x0) {
    pbVar36 = (byte *)FUN_00402ed0(pbVar36,(ulong)pbVar24 & 0xffffffff,local_35e0,&local_3600,
                                   &local_35f8,lVar16,pbVar35);
    if (0 < (long)local_35f8) {
      plVar27 = &DAT_004ed550;
      iVar10 = 1;
      ppbVar19 = local_35e0;
      uVar12 = local_3600;
      ppbVar34 = local_1af0;
      do {
        uVar17 = (ulong)iVar10;
        uVar22 = uVar17 & local_35f8;
        ppbVar31 = ppbVar19;
        while (ppbVar19 = ppbVar31, uVar22 != 0) {
          local_35f8 = uVar17 ^ local_35f8;
          lVar26 = plVar27[1] + -1;
          if ((long)uVar12 < lVar26) {
            lVar13 = FUN_0041f630(ppbVar34,&DAT_004ed6b8 + (*plVar27 + 1) * 8,lVar26,ppbVar19,uVar12
                                 );
          }
          else {
            lVar13 = FUN_0041f630(ppbVar34,ppbVar19,uVar12,&DAT_004ed6b8 + (*plVar27 + 1) * 8,lVar26
                                 );
          }
          local_3600 = lVar26 + local_3600;
          if (lVar13 == 0) {
            local_3600 = local_3600 - 1;
          }
          uVar12 = local_3600;
          iVar10 = iVar10 << 1;
          plVar27 = plVar27 + 3;
          if (local_35f8 == 0) {
            if (ppbVar34 == local_1af0) {
              FUN_00401d00(local_35e0,ppbVar34,local_3600 << 3);
            }
            goto LAB_00404cdc;
          }
          uVar17 = (ulong)iVar10;
          ppbVar31 = ppbVar34;
          ppbVar34 = ppbVar19;
          uVar22 = uVar17 & local_35f8;
        }
        iVar10 = iVar10 << 1;
        plVar27 = plVar27 + 3;
      } while( true );
    }
    uVar12 = local_3600;
LAB_00404cdc:
    lVar26 = uVar12 - 1;
    iVar10 = (int)uVar12 * 0x40 - (int)LZCOUNT(local_35e0[lVar26]);
    if (0x4000 < iVar10) goto LAB_004038d0;
    if (0x71 < iVar10) {
      uVar21 = iVar10 - 0x71U & 0x3f;
      iVar11 = (int)(iVar10 - 0x71U) >> 6;
      lVar16 = (long)iVar11;
      if (uVar21 == 0) {
        lVar13 = 0x3f;
        local_35f0 = local_35e0[lVar16];
        local_35e8 = (ulong)local_35e0[lVar16 + 1];
        lVar16 = lVar16 + -1;
      }
      else {
        lVar13 = (long)(int)uVar21 + -1;
        if (lVar16 < lVar26) {
          pbVar35 = local_35e0[iVar11 + 1];
          local_35f0 = (byte *)((ulong)local_35e0[lVar16] >> uVar21 |
                               (long)pbVar35 << ((ulong)(0x40 - uVar21) & 0x3f));
          if (iVar11 + 1 < lVar26) {
            uVar12 = (ulong)pbVar35 >> uVar21;
            pbVar35 = local_35e0[iVar11 + 2];
            local_35e8 = (ulong)((long)pbVar35 << ((ulong)(0x40 - uVar21) & 0x3f) | uVar12);
          }
          if (1 < lVar26 - lVar16) goto LAB_00404d3c;
        }
        else {
          pbVar35 = local_35e0[lVar16];
        }
        local_35e8 = (ulong)((ulong)pbVar35 >> uVar21);
      }
LAB_00404d3c:
      if (local_35e0[0] == (byte *)0x0) {
        ppbVar19 = local_35e0;
        iVar11 = 0;
        do {
          ppbVar19 = ppbVar19 + 1;
          iVar11 = iVar11 + 1;
        } while (*ppbVar19 == (byte *)0x0);
      }
      else {
        iVar11 = 0;
      }
      auVar39 = FUN_00402ac0(&local_35f0,(long)(iVar10 + -1),iVar9,local_35e0[lVar16],lVar13,
                             pbVar24 < pbVar33 || iVar11 < lVar16);
      return auVar39;
    }
    if (pbVar33 != pbVar24) {
      FUN_00401d00(&local_35f0,local_35e0,uVar12 * 8);
      if ((long)uVar12 < 2) {
        (&local_35f0)[uVar12] = (byte *)0x0;
      }
      goto LAB_00403a4c;
    }
    uVar38 = iVar10 - 1;
    uVar21 = uVar38 & 0x3f;
    if (-1 < (int)-uVar38) {
      uVar21 = -(-uVar38 & 0x3f);
    }
    if (uVar21 == 0x30) {
      lVar16 = 2 - uVar12;
      FUN_00401d00(&local_35f0 + lVar16,local_35e0,uVar12 << 3);
joined_r0x00405334:
      if (lVar16 < 1) goto LAB_00405290;
    }
    else {
      if ((int)uVar21 < 0x30) {
        FUN_0041f560(&local_35f0 + (2 - uVar12),local_35e0,uVar12,0x30 - uVar21);
        lVar16 = 2 - local_3600;
        goto joined_r0x00405334;
      }
      if (1 < (long)uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("numsize < (((113)+((64)-1))/(64))","./strtod_l.c",0x523,
                     "____strtold_l_internal");
      }
      pbVar35 = (byte *)FUN_0041f5c8(&local_35f0 + (2 - uVar12),local_35e0,uVar12,uVar21 - 0x30);
      lVar16 = 1 - local_3600;
      (&local_35f0)[lVar16] = pbVar35;
      if (lVar16 < 1) goto LAB_00405290;
    }
    local_35f0 = (byte *)0x0;
    if (lVar16 != 1) {
      local_35f0 = (byte *)0x0;
      local_35e8 = 0;
    }
LAB_00405290:
    auVar39 = FUN_00402ac0(&local_35f0,(long)(int)uVar38,iVar9,0,0,0);
    return auVar39;
  }
LAB_00403a4c:
  if ((pbVar33 <= pbVar24) || (0x1365 < local_35f8 + 0x1365)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("dig_no > int_no && exponent <= 0 && exponent >= (-4931) - (33 + 1)","./strtod_l.c"
                 ,0x54f,"____strtold_l_internal");
  }
  if (iVar10 < 1) {
    if ((pbVar24 != (byte *)0x0) || (*pbVar36 == 0x30)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no == 0 && *startp != \'0\'","./strtod_l.c",0x55f,"____strtold_l_internal");
    }
    iVar28 = (int)local_35f8;
    iVar11 = (int)((long)((1 - local_35f8) * 10) / 3) + 0x72;
    if (0x4070 < iVar11) {
      iVar11 = 0x4070;
    }
    iVar11 = iVar11 + iVar28;
    if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("need_frac_digits > 0","./strtod_l.c",0x574,"____strtold_l_internal");
    }
  }
  else {
    if (pbVar24 == (byte *)0x0 || local_35f8 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no > 0 && exponent == 0","./strtod_l.c",0x559,"____strtold_l_internal");
    }
    iVar28 = 0;
    iVar11 = 0x72 - iVar10;
  }
  lVar26 = (long)iVar11;
  if ((long)pbVar33 - (long)pbVar24 < lVar26) {
    lVar26 = (long)((int)pbVar33 - (int)pbVar24);
  }
  bVar7 = (long)(pbVar24 + lVar26) < (long)pbVar33;
  if (bVar7) {
    pbVar33 = pbVar24 + lVar26;
  }
  iVar11 = (int)pbVar33 - (int)pbVar24;
  uVar21 = iVar11 - iVar28;
  plVar27 = &DAT_004ed550;
  uVar12 = 0;
  uVar38 = 1;
  ppbVar19 = local_35e0;
  ppbVar34 = local_1af0;
  do {
    ppbVar31 = ppbVar19;
    if ((uVar38 & uVar21) != 0) {
      uVar21 = uVar21 ^ uVar38;
      if (uVar12 == 0) {
        uVar12 = plVar27[1] - 1;
        FUN_00401d00(ppbVar34,&DAT_004ed6b8 + (*plVar27 + 1) * 8,uVar12 * 8);
      }
      else {
        lVar26 = FUN_0041f630(ppbVar19,&DAT_004ed6b8 + (*plVar27 + 1) * 8,plVar27[1] + -1,ppbVar34,
                              uVar12);
        uVar12 = uVar12 + plVar27[1] + -1;
        ppbVar31 = ppbVar34;
        ppbVar34 = ppbVar19;
        if (lVar26 == 0) {
          uVar12 = uVar12 - 1;
        }
      }
    }
    uVar38 = uVar38 << 1;
    plVar27 = plVar27 + 3;
    ppbVar19 = ppbVar31;
  } while (uVar21 != 0);
  if (ppbVar34 == local_35e0) {
    FUN_00401d00(local_1af0,local_35e0,uVar12 << 3);
  }
  lVar26 = uVar12 - 1;
  FUN_00402ed0(pbVar36,iVar11,local_35e0,&local_3600,&local_35f8,lVar16,pbVar35);
  lVar16 = LZCOUNT(local_1af0[lVar26]);
  if (lVar16 != 0) {
    FUN_0041f560(local_1af0,local_1af0,uVar12,lVar16);
    pbVar35 = (byte *)FUN_0041f560(local_35e0,local_35e0,local_3600,lVar16);
    if (pbVar35 != (byte *)0x0) {
      local_35e0[local_3600] = pbVar35;
      local_3600 = local_3600 + 1;
    }
  }
  pbVar35 = local_35f0;
  uVar22 = (ulong)iVar10;
  local_3610._0_4_ = (uint)bVar7;
  local_35f8 = uVar22;
  if (uVar12 == 1) {
    uVar12 = (ulong)local_1af0[0] >> 0x20;
    pbVar35 = local_35e0[0];
    if (local_1af0[0] <= local_35e0[0] || local_3600 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("numsize == 1 && n < d","./strtod_l.c",0x5d8,"____strtold_l_internal");
    }
    while( true ) {
      while( true ) {
        uVar22 = 0;
        if (uVar12 != 0) {
          uVar22 = (ulong)pbVar35 / uVar12;
        }
        pbVar37 = (byte *)(uVar22 * ((ulong)local_1af0[0] & 0xffffffff));
        pbVar35 = (byte *)((long)pbVar35 - uVar22 * uVar12 << 0x20);
        if (pbVar35 < pbVar37) {
          pbVar35 = pbVar35 + (long)local_1af0[0];
          if (pbVar35 < pbVar37 && local_1af0[0] <= pbVar35) {
            uVar22 = uVar22 - 2;
            pbVar35 = pbVar35 + (long)local_1af0[0];
          }
          else {
            uVar22 = uVar22 - 1;
          }
        }
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar17 = (ulong)((long)pbVar35 - (long)pbVar37) / uVar12;
        }
        pbVar36 = (byte *)(uVar17 * ((ulong)local_1af0[0] & 0xffffffff));
        pbVar35 = (byte *)(((long)pbVar35 - (long)pbVar37) - uVar17 * uVar12 << 0x20);
        if (pbVar35 < pbVar36) {
          pbVar35 = pbVar35 + (long)local_1af0[0];
          if (pbVar35 < pbVar36 && local_1af0[0] <= pbVar35) {
            uVar17 = uVar17 - 2;
            pbVar35 = pbVar35 + (long)local_1af0[0];
          }
          else {
            uVar17 = uVar17 - 1;
          }
        }
        pbVar33 = (byte *)(uVar17 | uVar22 << 0x20);
        if (iVar10 != 0) break;
        if (pbVar33 == (byte *)0x0) {
          iVar10 = 0;
          lVar16 = 0x40;
        }
        else {
          iVar10 = 0x40 - (int)LZCOUNT(pbVar33);
          lVar16 = (long)(int)LZCOUNT(pbVar33);
        }
        pbVar35 = pbVar35 + -(long)pbVar36;
        local_35e8 = 0;
        local_35f8 = local_35f8 - lVar16;
        local_35f0 = pbVar33;
      }
      if (0x31 < iVar10) break;
      iVar10 = iVar10 + 0x40;
      pbVar35 = pbVar35 + -(long)pbVar36;
      local_35e8 = (ulong)local_35f0;
      local_35f0 = pbVar33;
    }
    uVar38 = 0x71 - iVar10;
    if (uVar38 != 0) {
      FUN_0041f560(&local_35f0,&local_35f0,2,uVar38);
      local_35f0 = (byte *)((ulong)local_35f0 | (ulong)pbVar33 >> ((ulong)(0x40 - uVar38) & 0x3f));
    }
    uVar21 = (uint)(pbVar35 != pbVar36);
    goto LAB_00404668;
  }
  if (uVar12 == 2) {
    if ((long)local_3600 < 2) {
      if (local_1af0[1] <= local_35e0[0]) {
        local_35e0[1] = (byte *)0x0;
        goto LAB_00404acc;
      }
      if (iVar10 < 1) {
        pbVar35 = local_35e0[0];
        local_35e0[0] = (byte *)0x0;
        local_35f8 = uVar22 - 0x40;
      }
      else {
        if (iVar10 < 0x32) {
          iVar11 = 0;
          local_35f0 = (byte *)0x0;
          local_35e8 = (ulong)pbVar35;
        }
        else {
          iVar11 = 0x71 - iVar10;
          if (iVar11 != 0) {
            FUN_0041f560(&local_35f0,&local_35f0,2,iVar11);
          }
        }
        iVar10 = iVar10 + 0x40;
        pbVar35 = local_35e0[0];
        if (0x71 < iVar10) {
          pbVar36 = (byte *)0x0;
          pbVar37 = (byte *)0x0;
          goto LAB_00404168;
        }
        local_35e0[0] = (byte *)0x0;
      }
    }
    else {
LAB_00404acc:
      pbVar35 = local_35e0[1];
    }
    uVar12 = (ulong)local_1af0[1] >> 0x20;
    pbVar37 = local_35e0[0];
LAB_00404af4:
    while (local_1af0[1] != pbVar35) {
      uVar22 = 0;
      if (uVar12 != 0) {
        uVar22 = (ulong)pbVar35 / uVar12;
      }
      pbVar36 = (byte *)(((ulong)local_1af0[1] & 0xffffffff) * uVar22);
      pbVar35 = (byte *)((ulong)pbVar37 >> 0x20 | (long)pbVar35 - uVar22 * uVar12 << 0x20);
      if (pbVar35 < pbVar36) {
        pbVar35 = pbVar35 + (long)local_1af0[1];
        if (pbVar35 < local_1af0[1] || pbVar36 <= pbVar35) {
          uVar22 = uVar22 - 1;
        }
        else {
          uVar22 = uVar22 - 2;
          pbVar35 = pbVar35 + (long)local_1af0[1];
        }
      }
      uVar17 = 0;
      if (uVar12 != 0) {
        uVar17 = (ulong)((long)pbVar35 - (long)pbVar36) / uVar12;
      }
      pbVar35 = (byte *)((ulong)pbVar37 & 0xffffffff |
                        ((long)pbVar35 - (long)pbVar36) - uVar17 * uVar12 << 0x20);
      pbVar37 = (byte *)(((ulong)local_1af0[1] & 0xffffffff) * uVar17);
      if (pbVar35 < pbVar37) {
        pbVar35 = pbVar35 + (long)local_1af0[1];
        if (pbVar35 < pbVar37 && local_1af0[1] <= pbVar35) {
          uVar17 = uVar17 - 2;
          pbVar35 = pbVar35 + (long)local_1af0[1];
        }
        else {
          uVar17 = uVar17 - 1;
        }
      }
      pbVar36 = (byte *)(uVar17 | uVar22 << 0x20);
      pbVar35 = pbVar35 + -(long)pbVar37;
      uVar32 = (uVar17 & 0xffffffff) * ((ulong)local_1af0[0] >> 0x20);
      uVar17 = ((ulong)local_1af0[0] & 0xffffffff) * (uVar17 & 0xffffffff);
      lVar26 = ((ulong)local_1af0[0] >> 0x20) * ((ulong)pbVar36 >> 0x20);
      uVar22 = uVar32 + ((ulong)local_1af0[0] & 0xffffffff) * ((ulong)pbVar36 >> 0x20) +
               (uVar17 >> 0x20);
      lVar16 = lVar26 + 0x100000000;
      if (uVar32 <= uVar22) {
        lVar16 = lVar26;
      }
      pbVar33 = (byte *)(lVar16 + (uVar22 >> 0x20));
      uVar22 = (uVar17 & 0xffffffff) + (uVar22 << 0x20);
LAB_00404bac:
      do {
        if ((pbVar33 <= pbVar35) && (!(pbVar33 == pbVar35 && uVar22 != 0))) break;
        uVar17 = uVar22 - (long)local_1af0[0];
        pbVar35 = pbVar35 + (long)local_1af0[1];
        pbVar36 = pbVar36 + -1;
        pbVar33 = pbVar33 + -(ulong)(uVar22 < uVar17);
        uVar22 = uVar17;
      } while (local_1af0[1] <= pbVar35);
      pbVar37 = (byte *)-uVar22;
      pbVar35 = pbVar35 + (-(ulong)(pbVar37 != (byte *)0x0) - (long)pbVar33);
      if (iVar10 != 0) goto LAB_00404c0c;
      if (pbVar36 == (byte *)0x0) {
        iVar10 = 0;
        lVar16 = 0x40;
      }
      else {
        iVar10 = 0x40 - (int)LZCOUNT(pbVar36);
        lVar16 = (long)(int)LZCOUNT(pbVar36);
      }
LAB_00404bf8:
      local_35e8 = 0;
      local_35f8 = local_35f8 - lVar16;
      local_35f0 = pbVar36;
    }
    pbVar35 = local_1af0[1] + (long)pbVar37;
    if (local_1af0[1] <= pbVar35) {
      pbVar36 = (byte *)0xffffffffffffffff;
      pbVar33 = local_1af0[0] + -(ulong)(local_1af0[0] != (byte *)0x0);
      uVar22 = -(long)local_1af0[0];
      goto LAB_00404bac;
    }
    pbVar35 = pbVar35 + -(long)local_1af0[0];
    pbVar36 = (byte *)0xffffffffffffffff;
    pbVar37 = local_1af0[0];
    if (iVar10 == 0) {
      iVar10 = 0x40;
      lVar16 = 0;
      pbVar36 = (byte *)0xffffffffffffffff;
      goto LAB_00404bf8;
    }
LAB_00404c0c:
    if (iVar10 < 0x32) {
      iVar10 = iVar10 + 0x40;
      local_35e8 = (ulong)local_35f0;
      local_35f0 = pbVar36;
      goto LAB_00404af4;
    }
    iVar11 = 0x71 - iVar10;
    if (iVar11 != 0) {
      FUN_0041f560(&local_35f0,&local_35f0,2,iVar11);
      local_35f0 = (byte *)((ulong)local_35f0 | (ulong)pbVar36 >> ((ulong)(0x40 - iVar11) & 0x3f));
    }
LAB_00404168:
    auVar39 = FUN_00402ac0(&local_35f0,local_35f8 - 1,iVar9,pbVar36,(long)(0x3f - iVar11),
                           (pbVar35 != (byte *)0x0 || pbVar37 != (byte *)0x0) || bVar7);
    return auVar39;
  }
  pbVar36 = local_1af0[lVar26];
  pbVar37 = local_1af0[uVar12 - 2];
  iVar11 = FUN_0041f518(local_35e0,local_1af0 + (uVar12 - local_3600));
  pbVar35 = local_35f0;
  if (0 < iVar11) {
    local_35e0[local_3600] = (byte *)0x0;
    local_3600 = local_3600 + 1;
  }
  uVar21 = (uint)uVar12;
  if ((long)local_3600 < (long)uVar12) {
    lVar16 = uVar12 - local_3600;
    if (iVar10 < 1) {
      uVar38 = 0;
      local_35f8 = local_35f8 + lVar16 * -0x40;
    }
    else {
      if ((long)(uVar22 + lVar16 * 0x40) < 0x72) {
        if (lVar16 != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("empty == 1","./strtod_l.c",0x686,"____strtold_l_internal");
        }
        uVar38 = 0;
        local_35f0 = (byte *)0x0;
        local_35e8 = (ulong)pbVar35;
      }
      else {
        uVar38 = 0x71 - iVar10;
        if ((int)uVar38 < 0x40) {
          if (uVar38 != 0) {
            FUN_0041f560(&local_35f0,&local_35f0,2,uVar38);
          }
        }
        else {
          FUN_0041f560(&local_35e8,&local_35f0,1,uVar38 & 0x3f);
          local_35f0 = (byte *)0x0;
        }
      }
      iVar10 = iVar10 + (int)lVar16 * 0x40;
    }
    uVar22 = local_3600;
    ppbVar19 = local_35e0 + lVar16 + (int)local_3600;
    if (0 < (int)local_3600) {
      do {
        uVar30 = (int)uVar22 - 1;
        uVar22 = (ulong)uVar30;
        *ppbVar19 = local_35e0[(int)uVar30];
        ppbVar19 = ppbVar19 + -1;
      } while (uVar30 != 0);
    }
    lVar13 = 0;
    do {
      local_35e0[lVar13] = (byte *)0x0;
      lVar13 = lVar13 + 1;
    } while (lVar13 != lVar16 + 1);
    local_1af0[uVar12] = (byte *)0x0;
    pbVar35 = local_35e0[uVar12];
    if (iVar10 < 0x72) goto LAB_004046e8;
    pbVar33 = (byte *)0x0;
  }
  else {
    if (uVar12 != local_3600) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("numsize == densize","./strtod_l.c",0x6ab,"____strtold_l_internal");
    }
    uVar22 = uVar12 & 0xffffffff;
    if (0 < (int)uVar21) {
      do {
        iVar11 = (int)uVar22;
        uVar38 = iVar11 - 1;
        uVar22 = (ulong)uVar38;
        local_35e0[iVar11] = local_35e0[(int)uVar38];
      } while (uVar38 != 0);
    }
    local_35e0[0] = (byte *)0x0;
    pbVar35 = local_35e0[uVar12];
    local_1af0[uVar12] = (byte *)0x0;
LAB_004046e8:
    uVar22 = (ulong)pbVar36 >> 0x20;
LAB_00404720:
    if (pbVar36 == pbVar35) {
      pbVar33 = (byte *)0xffffffffffffffff;
    }
    else {
      uVar17 = 0;
      if (uVar22 != 0) {
        uVar17 = (ulong)pbVar35 / uVar22;
      }
      pbVar33 = (byte *)(((ulong)pbVar36 & 0xffffffff) * uVar17);
      pbVar35 = (byte *)((ulong)local_35e0[lVar26] >> 0x20 | (long)pbVar35 - uVar17 * uVar22 << 0x20
                        );
      if (pbVar35 < pbVar33) {
        pbVar35 = pbVar35 + (long)pbVar36;
        if (pbVar35 < pbVar33 && pbVar36 <= pbVar35) {
          uVar17 = uVar17 - 2;
          pbVar35 = pbVar35 + (long)pbVar36;
        }
        else {
          uVar17 = uVar17 - 1;
        }
      }
      uVar32 = 0;
      if (uVar22 != 0) {
        uVar32 = (ulong)((long)pbVar35 - (long)pbVar33) / uVar22;
      }
      pbVar14 = (byte *)(((ulong)pbVar36 & 0xffffffff) * uVar32);
      pbVar35 = (byte *)((ulong)local_35e0[lVar26] & 0xffffffff |
                        ((long)pbVar35 - (long)pbVar33) - uVar32 * uVar22 << 0x20);
      if (pbVar35 < pbVar14) {
        pbVar35 = pbVar35 + (long)pbVar36;
        if (pbVar35 < pbVar36 || pbVar14 <= pbVar35) {
          uVar32 = uVar32 - 1;
        }
        else {
          uVar32 = uVar32 - 2;
          pbVar35 = pbVar35 + (long)pbVar36;
        }
      }
      pbVar33 = (byte *)(uVar32 | uVar17 << 0x20);
      pbVar35 = pbVar35 + -(long)pbVar14;
      uVar29 = (uVar32 & 0xffffffff) * ((ulong)pbVar37 >> 0x20);
      uVar32 = (uVar32 & 0xffffffff) * ((ulong)pbVar37 & 0xffffffff);
      lVar16 = ((ulong)pbVar37 >> 0x20) * ((ulong)pbVar33 >> 0x20);
      uVar17 = uVar29 + ((ulong)pbVar37 & 0xffffffff) * ((ulong)pbVar33 >> 0x20) + (uVar32 >> 0x20);
      if (uVar17 < uVar29) {
        lVar16 = lVar16 + 0x100000000;
      }
      pbVar14 = (byte *)(lVar16 + (uVar17 >> 0x20));
      for (pbVar24 = (byte *)((uVar32 & 0xffffffff) + (uVar17 << 0x20));
          (pbVar35 < pbVar14 || ((pbVar14 == pbVar35 && (local_35e0[uVar12 - 2] < pbVar24))));
          pbVar24 = pbVar24 + -(long)pbVar37) {
        pbVar35 = pbVar35 + (long)pbVar36;
        pbVar33 = pbVar33 + -1;
        if (pbVar35 < pbVar36) break;
        pbVar14 = pbVar14 + -(ulong)(pbVar24 < pbVar37);
      }
    }
    pbVar35 = (byte *)FUN_004203c0(local_35e0,local_1af0,uVar12 + 1,pbVar33);
    if (pbVar35 != local_35e0[uVar12]) {
      lVar16 = FUN_0041f4c8(local_35e0,local_35e0,local_1af0,uVar12);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("cy != 0","./strtod_l.c",0x6d5,"____strtold_l_internal");
      }
      pbVar33 = pbVar33 + -1;
    }
    pbVar14 = local_35f0;
    pbVar35 = local_35e0[lVar26];
    local_35e0[uVar12] = pbVar35;
    iVar11 = uVar21 - 1;
    if (0 < (int)(uVar21 - 1)) {
      do {
        iVar28 = iVar11 + -1;
        local_35e0[iVar11] = local_35e0[iVar28];
        iVar11 = iVar28;
      } while (iVar28 != 0);
    }
    local_35e0[0] = (byte *)0x0;
    if (iVar10 == 0) {
      if (pbVar33 == (byte *)0x0) {
        iVar10 = 0;
        lVar16 = 0x40;
      }
      else {
        iVar10 = 0x40 - (int)LZCOUNT(pbVar33);
        lVar16 = (long)(int)LZCOUNT(pbVar33);
      }
      local_35e8 = 0;
      local_35f8 = local_35f8 - lVar16;
      local_35f0 = pbVar33;
      goto LAB_00404720;
    }
    if (iVar10 < 0x32) {
      iVar10 = iVar10 + 0x40;
      local_35f0 = pbVar33;
      local_35e8 = (ulong)pbVar14;
      goto LAB_00404720;
    }
    uVar38 = 0x71 - iVar10;
    if (uVar38 != 0) {
      FUN_0041f560(&local_35f0,&local_35f0,2,uVar38);
      local_35f0 = (byte *)((ulong)local_35f0 | (ulong)pbVar33 >> ((ulong)(0x40 - uVar38) & 0x3f));
    }
  }
  uVar12 = uVar12 & 0xffffffff;
  if (-1 < (int)uVar21) {
    pbVar35 = local_35e0[(int)uVar21];
    while (pbVar35 == (byte *)0x0) {
      uVar21 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar21;
      if (uVar21 == 0xffffffff) break;
      pbVar35 = local_35e0[(int)uVar21];
    }
  }
  uVar21 = ~uVar21 >> 0x1f;
LAB_00404668:
  auVar39 = FUN_00402ac0(&local_35f0,local_35f8 - 1,iVar9,pbVar33,(long)(int)(0x3f - uVar38),
                         (uint)local_3610 | uVar21);
  return auVar39;
}

