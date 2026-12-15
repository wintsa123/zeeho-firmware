// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0041c990
// address: 0x41c990
// body: available
// range: 0x41c990-0x41ca4b inclusive
// range: 0x41ca50-0x41cabb inclusive
// range: 0x41cac0-0x41cafb inclusive
// range: 0x41cb00-0x41cc3b inclusive
// range: 0x41cc40-0x41cc73 inclusive
// range: 0x41cc78-0x41ccfb inclusive
// range: 0x41cd00-0x41ce0b inclusive
// range: 0x41ce10-0x41ce53 inclusive
// range: 0x41ce58-0x41d0c3 inclusive
// range: 0x41d0c8-0x41d473 inclusive
// range: 0x41d478-0x41d623 inclusive
// range: 0x41d628-0x41d773 inclusive
// range: 0x41d778-0x41d96b inclusive
// range: 0x41d970-0x41de83 inclusive
// range: 0x41de88-0x41def3 inclusive
// range: 0x41def8-0x41e1d3 inclusive
// range: 0x41e1d8-0x41e38b inclusive
// range: 0x41e390-0x41e53b inclusive
// range: 0x41e540-0x41e9e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41e094 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e588 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e5a8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e5d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e60c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e62c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41e64c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_0041c990(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  byte *pbVar22;
  byte **ppbVar23;
  char *pcVar24;
  ulong uVar25;
  undefined8 uVar26;
  byte *pbVar27;
  byte bVar28;
  byte *pbVar29;
  long lVar30;
  long *plVar31;
  uint uVar32;
  byte **ppbVar33;
  ulong uVar34;
  ulong uVar35;
  byte **ppbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte **ppbVar41;
  uint uVar42;
  double dVar43;
  undefined1 auVar44 [16];
  uint local_3d8;
  ulong local_3c8;
  ulong local_3c0;
  byte *local_3b8 [60];
  byte *local_1d8 [59];
  
  lVar19 = *(long *)(param_4 + 8);
  if ((param_3 == 0) || (pcVar24 = *(char **)(lVar19 + 0x50), 0xfd < (byte)(*pcVar24 - 1U))) {
    pcVar24 = (char *)0x0;
    pbVar37 = (byte *)0x0;
  }
  else {
    pbVar37 = *(byte **)(lVar19 + 0x48);
    if (*pbVar37 == 0) {
      pcVar24 = (char *)0x0;
      pbVar37 = (byte *)0x0;
    }
  }
  pbVar40 = *(byte **)(lVar19 + 0x40);
  lVar19 = FUN_00401240(pbVar40);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("decimal_len > 0","strtod_l.c",0x24b,"____strtod_l_internal");
  }
  local_3c0 = 0;
  pbVar39 = param_1 + -1;
  do {
    pbVar38 = pbVar39;
    pbVar39 = pbVar38 + 1;
    bVar28 = *pbVar39;
    uVar16 = (ulong)bVar28;
  } while ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar16 * 2) >> 0xd & 1) != 0);
  if (bVar28 == 0x2d) {
    uVar16 = (ulong)pbVar38[2];
    iVar13 = 1;
    pbVar39 = pbVar38 + 2;
  }
  else {
    iVar13 = 0;
    if (bVar28 == 0x2b) {
      uVar16 = (ulong)pbVar38[2];
      pbVar39 = pbVar38 + 2;
    }
  }
  bVar28 = *pbVar40;
  if (bVar28 == 0) {
    lVar30 = 0;
LAB_0041ca6c:
    if (9 < (byte)(pbVar39[lVar30] - 0x30)) goto LAB_0041cb00;
  }
  else {
    if (*pbVar39 == bVar28) {
      lVar30 = 1;
      do {
        pbVar38 = pbVar40 + lVar30;
        if (*pbVar38 == 0) goto LAB_0041ca6c;
        pbVar18 = pbVar39 + lVar30;
        lVar30 = lVar30 + 1;
      } while (*pbVar18 == *pbVar38);
    }
LAB_0041cb00:
    if (9 < ((int)uVar16 - 0x30U & 0xff)) {
      if ((*(uint *)(&LAB_004f8c28 + uVar16 * 4) & 0xff) == 0x69) {
        iVar14 = FUN_0043b1a0(pbVar39,&DAT_004ecf98,3,&PTR_PTR_005047f0);
        if (iVar14 == 0) {
          if (param_2 != (long *)0x0) {
            iVar14 = FUN_0043b1a0(pbVar39 + 3,"inity",5,&PTR_PTR_005047f0);
            pbVar37 = pbVar39 + 3;
            if (iVar14 == 0) {
              pbVar37 = pbVar39 + 8;
            }
            *param_2 = (long)pbVar37;
          }
          if (iVar13 == 0) {
            return ZEXT816(0x7ff0000000000000);
          }
          return ZEXT816(0xfff0000000000000);
        }
      }
      else if (((*(uint *)(&LAB_004f8c28 + uVar16 * 4) & 0xff) == 0x6e) &&
              (iVar13 = FUN_0043b1a0(pbVar39,&DAT_004ecfa8,3,&PTR_PTR_005047f0), iVar13 == 0)) {
        pbVar37 = pbVar39 + 3;
        if (pbVar39[3] == 0x28) {
          pbVar40 = pbVar37;
          while( true ) {
            bVar28 = pbVar40[1];
            if ((9 < (bVar28 - 0x30 & 0xff)) &&
               (0x19 < (*(int *)(*(long *)(param_4 + 0x70) + (ulong)(uint)bVar28 * 4) - 0x61U & 0xff
                       ) && bVar28 != 0x5f)) break;
            pbVar40 = pbVar40 + 1;
          }
          if (bVar28 == 0x29) {
            uVar16 = FUN_0041bf30(pbVar39 + 4,local_1d8,0,0);
            if ((pbVar40 + 1 != local_1d8[0]) ||
               (uVar25 = uVar16 & 0x7ffff00000000 | 0x7ff8000000000000 | uVar16 & 0xffffffff,
               (uVar16 & 0x7ffff00000000 | 0x8000000000000) == 0 && (int)uVar16 == 0)) {
              uVar25 = 0x7ff8000000000000;
            }
            pbVar37 = pbVar40 + 2;
            goto LAB_0041d124;
          }
        }
        uVar25 = 0x7ff8000000000000;
LAB_0041d124:
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar25;
        auVar44._8_8_ = 0;
        auVar44._0_8_ = uVar25;
        if (param_2 == (long *)0x0) {
          return auVar44;
        }
        *param_2 = (long)pbVar37;
        return auVar9;
      }
LAB_0041cb34:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)param_1;
        return ZEXT816(0);
      }
      goto LAB_0041cb38;
    }
  }
  if ((int)uVar16 == 0x30) {
    uVar25 = (ulong)pbVar39[1];
    lVar30 = *(long *)(param_4 + 0x70);
    if (*(int *)(lVar30 + uVar25 * 4) == 0x78) {
      pbVar38 = pbVar39 + 2;
      uVar25 = (ulong)pbVar39[2];
      if (pbVar37 != (byte *)0x0) {
        pcVar24 = (char *)0x0;
        iVar14 = 0x10;
        uVar16 = uVar25;
        pbVar39 = pbVar38;
        goto LAB_0041ca94;
      }
      if (pbVar39[2] != 0x30) {
        pcVar24 = (char *)0x0;
        iVar14 = 0x10;
        pbVar39 = pbVar38;
        goto LAB_0041cb80;
      }
      uVar25 = (ulong)pbVar39[3];
      pcVar24 = (char *)0x0;
      iVar14 = 0x10;
      pbVar39 = pbVar38;
    }
    else {
      iVar14 = 10;
      if (pbVar37 != (byte *)0x0) {
LAB_0041ca94:
        pbVar38 = pbVar39;
        if ((int)uVar16 == 0x30) goto LAB_0041cae4;
        do {
          if (*pbVar37 == 0) {
            lVar17 = -1;
          }
          else {
            uVar25 = uVar16;
            if (*pbVar38 != *pbVar37) goto LAB_0041cb80;
            lVar17 = 1;
            while (pbVar18 = pbVar37 + lVar17, *pbVar18 != 0) {
              pbVar27 = pbVar38 + lVar17;
              lVar17 = lVar17 + 1;
              if (*pbVar27 != *pbVar18) goto LAB_0041cb80;
            }
            lVar17 = lVar17 + -1;
          }
          pbVar38 = pbVar38 + lVar17;
LAB_0041cae4:
          do {
            pbVar18 = pbVar38 + 1;
            uVar16 = (ulong)*pbVar18;
            pbVar38 = pbVar38 + 1;
          } while (*pbVar18 == 0x30);
        } while( true );
      }
    }
    pbVar18 = pbVar39;
    while (pbVar38 = pbVar18 + 1, (int)uVar25 == 0x30) {
      uVar25 = (ulong)pbVar18[2];
      pbVar18 = pbVar38;
    }
  }
  else {
    lVar30 = *(long *)(param_4 + 0x70);
    if (pbVar37 != (byte *)0x0) {
      iVar14 = 10;
      goto LAB_0041ca94;
    }
    iVar14 = 10;
    uVar25 = uVar16;
    pbVar38 = pbVar39;
  }
LAB_0041cb80:
  uVar12 = (int)uVar25 - 0x30;
  if ((uVar12 & 0xff) < 10) {
LAB_0041cc00:
    pbVar27 = (byte *)0x0;
    pbVar18 = pbVar38;
    do {
      if (((uVar12 & 0xff) < 10) ||
         ((iVar14 == 0x10 && ((*(int *)(lVar30 + uVar25 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar27 = pbVar27 + 1;
      }
      else {
        if (pbVar37 == (byte *)0x0) goto LAB_0041cc98;
        if (*pbVar37 == 0) {
          lVar17 = -1;
        }
        else {
          if (*pbVar18 != *pbVar37) goto LAB_0041cc98;
          lVar17 = 1;
          while (pbVar22 = pbVar37 + lVar17, *pbVar22 != 0) {
            pbVar29 = pbVar18 + lVar17;
            lVar17 = lVar17 + 1;
            if (*pbVar29 != *pbVar22) goto LAB_0041cc98;
          }
          lVar17 = lVar17 + -1;
        }
        pbVar18 = pbVar18 + lVar17;
      }
      pbVar22 = pbVar18 + 1;
      uVar25 = (ulong)*pbVar22;
      pbVar18 = pbVar18 + 1;
      uVar12 = *pbVar22 - 0x30;
    } while( true );
  }
  uVar42 = *(uint *)(lVar30 + uVar25 * 4);
  uVar32 = uVar42 & 0xff;
  if ((uVar32 - 0x61 & 0xff) < 6 && iVar14 == 0x10) goto LAB_0041cc00;
  if (bVar28 == 0) {
LAB_0041cbe0:
    if (((iVar14 != 0x10 || pbVar38 != pbVar39) || ((byte)(pbVar38[lVar19] - 0x30) < 10)) ||
       ((*(int *)(lVar30 + (ulong)pbVar38[lVar19] * 4) - 0x61U & 0xff) < 6)) goto LAB_0041cc00;
  }
  else {
    pbVar18 = pbVar40;
    pbVar27 = pbVar38;
    if (*pbVar38 == bVar28) {
      do {
        pbVar27 = pbVar27 + 1;
        bVar11 = pbVar18[1];
        if (bVar11 == 0) goto LAB_0041cbe0;
        pbVar18 = pbVar18 + 1;
      } while (bVar11 == *pbVar27);
    }
    if ((iVar14 == 0x10) && (uVar32 == 0x70 && pbVar38 != pbVar39)) goto LAB_0041cc00;
  }
  if (iVar14 != 0x10 && (uVar42 & 0xff) == 0x65) goto LAB_0041cc00;
  pbVar37 = (byte *)FUN_00420470(pbVar39,pbVar38,pbVar37);
  if (param_2 != (long *)0x0) {
    if (pbVar37 == pbVar39) {
      if (iVar14 == 0x10) {
        param_1 = pbVar38 + -1;
      }
      *param_2 = (long)param_1;
    }
    else {
      *param_2 = (long)pbVar37;
    }
  }
joined_r0x0041d1d0:
  if (iVar13 != 0) {
    return ZEXT816(0x8000000000000000);
  }
LAB_0041cb38:
  return ZEXT816(0);
LAB_0041d5b8:
  uVar26 = 0;
  goto LAB_0041d5bc;
LAB_0041cc98:
  if (pcVar24 == (char *)0x0 || pbVar18 <= pbVar39) {
LAB_0041cca8:
    uVar16 = -(ulong)(pbVar27 == (byte *)0x0);
    if (bVar28 == 0) {
LAB_0041cce8:
      pbVar39 = pbVar18 + lVar19;
      bVar28 = pbVar18[lVar19];
      pbVar18 = pbVar39;
      while( true ) {
        uVar25 = (ulong)bVar28;
        if ((9 < (byte)(bVar28 - 0x30)) &&
           ((pbVar29 = pbVar18 + ((long)pbVar27 - (long)pbVar39), iVar14 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar25 * 4) - 0x61U & 0xff))))) break;
        bVar10 = bVar28 == 0x30;
        uVar25 = (long)pbVar18 - (long)pbVar39;
        pbVar18 = pbVar18 + 1;
        bVar28 = *pbVar18;
        if (bVar10 || uVar16 != 0xffffffffffffffff) {
          uVar25 = uVar16;
        }
        uVar16 = uVar25;
      }
    }
    else {
      pbVar39 = pbVar40;
      pbVar22 = pbVar18;
      if (*pbVar18 == bVar28) {
        do {
          pbVar22 = pbVar22 + 1;
          bVar28 = pbVar39[1];
          if (bVar28 == 0) goto LAB_0041cce8;
          pbVar39 = pbVar39 + 1;
        } while (bVar28 == *pbVar22);
      }
      pbVar29 = pbVar27;
    }
    if ((long)pbVar29 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("dig_no <= (uintmax_t) (9223372036854775807L)","strtod_l.c",0x373,
                   "____strtod_l_internal");
    }
    uVar12 = *(uint *)(*(long *)(param_4 + 0x70) + uVar25 * 4) & 0xff;
    if ((iVar14 == 0x10 && uVar12 == 0x70) || (iVar14 != 0x10 && uVar12 == 0x65)) {
      bVar28 = pbVar18[1];
      uVar12 = (uint)bVar28;
      if (bVar28 == 0x2d) {
        pbVar22 = pbVar18 + 2;
        uVar12 = (uint)pbVar18[2];
        bVar10 = true;
      }
      else if (bVar28 == 0x2b) {
        uVar12 = (uint)pbVar18[2];
        pbVar22 = pbVar18 + 2;
        bVar10 = false;
      }
      else {
        pbVar22 = pbVar18 + 1;
        bVar10 = false;
      }
      uVar12 = uVar12 - 0x30;
      if (9 < (uVar12 & 0xff)) goto LAB_0041ce58;
      if (iVar14 == 0x10) {
        if (bVar10) {
          if ((byte *)0x1ffffffffffffef3 < pbVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-1021) - 53) / 4",
                         "strtod_l.c",0x392,"____strtod_l_internal");
          }
          pbVar39 = (byte *)((long)pbVar27 * 4 + 0x432);
        }
        else {
          if (pbVar27 != (byte *)0x0) {
            if (uVar16 != 0 || (byte *)0x1fffffffffffffff < pbVar27) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L) / 4",
                           "strtod_l.c",0x39a,"____strtod_l_internal");
            }
            pbVar39 = (byte *)((0x100 - (long)pbVar27) * 4 + 3);
            goto LAB_0041d6a0;
          }
          if (uVar16 == 0xffffffffffffffff) {
            uVar25 = 0x66;
            pbVar39 = (byte *)0x403;
            lVar30 = 0;
            goto LAB_0041cde4;
          }
          if (0x1ffffffffffffeff < uVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 1024 - 3) / 4",
                         "strtod_l.c",0x3a6,"____strtod_l_internal");
          }
          pbVar39 = (byte *)(uVar16 * 4 + 0x403);
        }
LAB_0041cdcc:
        lVar30 = (long)pbVar39 >> 0x3f;
        uVar25 = (long)pbVar39 / 10;
      }
      else {
        if (bVar10) {
          if ((byte *)0x7ffffffffffffe97 < pbVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-307) - 53)","strtod_l.c"
                         ,0x3b2,"____strtod_l_internal");
          }
          pbVar39 = pbVar27 + 0x168;
          goto LAB_0041cdcc;
        }
        if (pbVar27 == (byte *)0x0) {
          if (uVar16 != 0xffffffffffffffff) {
            if (0x7ffffffffffffeca < uVar16) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 308 - 1)",
                           "strtod_l.c",0x3c6,"____strtod_l_internal");
            }
            pbVar39 = (byte *)(uVar16 + 0x135);
            goto LAB_0041cdcc;
          }
          uVar25 = 0x1e;
          pbVar39 = (byte *)0x135;
          lVar30 = 0;
        }
        else {
          pbVar39 = (byte *)(0x135 - (long)pbVar27);
          if ((uVar16 == 0 && (long)pbVar27 < 0) != (uVar16 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L)",
                         "strtod_l.c",0x3ba,"____strtod_l_internal");
          }
LAB_0041d6a0:
          if (-1 < (long)pbVar39) goto LAB_0041cdcc;
          uVar25 = 0;
          pbVar39 = (byte *)0x0;
          lVar30 = 0;
        }
      }
LAB_0041cde4:
      do {
        if (((long)uVar25 < (long)local_3c0) ||
           ((lVar17 = (long)(int)uVar12, uVar25 == local_3c0 &&
            ((long)(pbVar39 + (((long)pbVar39 / 10 + ((long)pbVar39 >> 0x3f)) - lVar30) * -10) <
             lVar17)))) {
          if (uVar16 == 0xffffffffffffffff) {
            dVar43 = 0.0;
            if (iVar13 != 0) {
              dVar43 = -0.0;
            }
            goto LAB_0041d388;
          }
          lVar19 = tpidr_el0;
          *(undefined4 *)((undefined *)0x80 + lVar19) = 0x22;
          if (bVar10) {
            dVar43 = 2.2250738585072014e-308;
            if (iVar13 != 0) {
              dVar43 = -0.0;
LAB_0041d388:
              do {
                auVar7._8_8_ = 0;
                auVar7._0_8_ = dVar43;
                auVar6._8_8_ = 0;
                auVar6._0_8_ = dVar43;
                pbVar22 = pbVar22 + 1;
              } while ((byte)(*pbVar22 - 0x30) < 10);
              if (param_2 == (long *)0x0) {
                return auVar6;
              }
              *param_2 = (long)pbVar22;
              return auVar7;
            }
          }
          else {
            dVar43 = 1.79769313486232e+308;
            if (iVar13 != 0) {
              dVar43 = -INFINITY;
              goto LAB_0041d388;
            }
          }
          dVar43 = dVar43 * dVar43;
          goto LAB_0041d388;
        }
        pbVar22 = pbVar22 + 1;
        uVar12 = *pbVar22 - 0x30;
        local_3c0 = lVar17 + local_3c0 * 10;
      } while ((uVar12 & 0xff) < 10);
      if (bVar10) {
        local_3c0 = -local_3c0;
      }
    }
    else {
LAB_0041ce58:
      pbVar22 = pbVar18;
    }
    if (pbVar27 < pbVar29) {
      if (pbVar18[-1] == 0x30) {
        lVar30 = (long)pbVar29 - (long)pbVar18;
        pbVar39 = pbVar18;
        do {
          pbVar18 = pbVar39 + -1;
          pbVar1 = pbVar39 + -2;
          pbVar29 = pbVar18 + lVar30;
          pbVar39 = pbVar18;
        } while (*pbVar1 == 0x30);
      }
      if (pbVar29 < pbVar27) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("dig_no >= int_no","strtod_l.c",0x405,"____strtod_l_internal");
      }
    }
    uVar25 = local_3c0;
    if (pbVar27 != pbVar29 || pbVar29 == (byte *)0x0) goto joined_r0x0041cf3c;
    if ((long)local_3c0 < 0) {
      lVar30 = 4;
      if (iVar14 != 0x10) {
        lVar30 = 1;
      }
      pbVar18 = pbVar18 + -1;
      uVar12 = 0;
      if (iVar14 == 0x10) goto LAB_0041d634;
      do {
        uVar20 = (ulong)(9 < *pbVar18 - 0x30);
        while( true ) {
          if ((int)uVar20 == 0) {
            if (*pbVar18 != 0x30) {
              if (uVar12 != 0) goto joined_r0x0041d964;
              goto LAB_0041ceac;
            }
            uVar25 = uVar25 + lVar30;
            pbVar29 = pbVar29 + -1;
            pbVar27 = pbVar27 + -1;
            uVar12 = (uint)(pbVar29 != (byte *)0x0) & (uint)(uVar25 >> 0x3f);
            if (uVar12 == 0) goto joined_r0x0041cf3c;
          }
          pbVar18 = pbVar18 + -1;
          if (iVar14 != 0x10) break;
LAB_0041d634:
          uVar20 = ((ulong)*(ushort *)(*(long *)(param_4 + 0x68) + (ulong)*pbVar18 * 2) ^ 0x1000) >>
                   0xc & 1;
        }
      } while( true );
    }
LAB_0041ceac:
    uVar25 = local_3c0;
joined_r0x0041d964:
    local_3c0 = uVar25;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar22;
      goto LAB_0041ceb4;
    }
  }
  else {
    pbVar22 = (byte *)FUN_00420470(pbVar39,pbVar18,pbVar37);
    if (pbVar18 == pbVar22) {
      bVar28 = *pbVar40;
      goto LAB_0041cca8;
    }
    if (pbVar22 == pbVar39) goto LAB_0041cb34;
    if (pbVar22 < pbVar38) {
      if (param_2 != (long *)0x0) {
        *param_2 = (long)pbVar22;
      }
      goto joined_r0x0041d1d0;
    }
    pbVar27 = (byte *)0x0;
    pbVar39 = pbVar38;
    if (pbVar22 <= pbVar38) {
      if (param_2 == (long *)0x0) goto joined_r0x0041d1d0;
      pbVar27 = (byte *)0x0;
      uVar16 = 0;
      pbVar29 = (byte *)0x0;
      *param_2 = (long)pbVar22;
      goto LAB_0041ceb4;
    }
    do {
      pbVar18 = pbVar39 + 1;
      if ((byte)(*pbVar39 - 0x30) < 10) {
        pbVar27 = pbVar27 + 1;
      }
      pbVar39 = pbVar18;
    } while (pbVar22 != pbVar18);
    uVar16 = 0;
    pbVar29 = pbVar27;
    uVar25 = local_3c0;
joined_r0x0041cf3c:
    local_3c0 = uVar25;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar22;
    }
LAB_0041ceb4:
    if (pbVar29 == (byte *)0x0) goto joined_r0x0041d1d0;
  }
  if (uVar16 != 0) {
    bVar28 = pbVar40[1];
    if (*pbVar40 == *pbVar38) goto LAB_0041cfcc;
LAB_0041cfbc:
    bVar11 = pbVar38[1];
LAB_0041cfc0:
    do {
      pbVar38 = pbVar38 + 1;
      if (*pbVar40 != bVar11) goto LAB_0041cfbc;
LAB_0041cfcc:
      if (bVar28 == 0) {
LAB_0041d000:
        if (iVar14 == 0x10) {
          if (0x1fffffffffffffff < uVar16) goto LAB_0041e860;
          if (local_3c0 + 0x8000000000000000 >> 2 < uVar16) goto LAB_0041e9a8;
          uVar25 = uVar16 << 2;
        }
        else {
          if ((long)uVar16 < 0) {
LAB_0041e860:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? (uintmax_t) (9223372036854775807L) / 4 : (uintmax_t) (9223372036854775807L))"
                         ,"strtod_l.c",0x438,"____strtod_l_internal");
          }
          uVar25 = uVar16;
          if (local_3c0 + 0x8000000000000000 < uVar16) {
LAB_0041e9a8:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)) / 4 : ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)))"
                         ,"strtod_l.c",0x43c,"____strtod_l_internal");
          }
        }
        pbVar29 = pbVar29 + -uVar16;
        local_3c0 = local_3c0 - uVar25;
        pbVar38 = pbVar38 + lVar19 + uVar16;
        break;
      }
      bVar11 = pbVar38[1];
      if (bVar11 != bVar28) goto LAB_0041cfc0;
      pbVar39 = pbVar40 + 2;
      pbVar18 = pbVar38 + 2;
      do {
        bVar11 = *pbVar39;
        if (bVar11 == 0) goto LAB_0041d000;
        bVar3 = *pbVar18;
        pbVar39 = pbVar39 + 1;
        pbVar18 = pbVar18 + 1;
      } while (bVar11 == bVar3);
      bVar11 = bVar28;
    } while( true );
  }
  if (iVar14 == 0x10) {
    uVar16 = (ulong)*pbVar38;
    lVar30 = *(long *)(param_4 + 0x68);
    uVar4 = *(ushort *)(lVar30 + uVar16 * 2);
    while ((uVar4 >> 0xc & 1) == 0) {
      pbVar38 = pbVar38 + 1;
      uVar16 = (ulong)*pbVar38;
      uVar4 = *(ushort *)(lVar30 + uVar16 * 2);
    }
    while ((int)uVar16 == 0x30) {
      pbVar38 = pbVar38 + 1;
      uVar16 = (ulong)*pbVar38;
    }
    uVar12 = (int)uVar16 - 0x30;
    if (9 < uVar12) {
      uVar12 = *(int *)(*(long *)(param_4 + 0x70) + uVar16 * 4) - 0x57;
    }
    pbVar38 = pbVar38 + 1;
    iVar14 = *(int *)(&DAT_004ecee0 + (long)(int)uVar12 * 4);
    if (iVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("bits != 0","strtod_l.c",0x454,"____strtod_l_internal");
    }
    iVar15 = 0x34 - iVar14;
    local_3b8[0] = (byte *)((long)(int)uVar12 << ((ulong)(0x35 - iVar14) & 0x3f));
    if ((long)local_3c0 < 0) {
      lVar17 = -0x8000000000000000 - (long)iVar14;
    }
    else {
      lVar17 = (0x7fffffffffffffff - local_3c0) - (long)iVar14;
      lVar2 = lVar17 + 1;
      lVar17 = lVar17 + 4;
      if (-1 < lVar2) {
        lVar17 = lVar2;
      }
    }
    if ((byte *)(lVar17 >> 2) < pbVar27) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no <= (uintmax_t) (exponent < 0 ? ((9223372036854775807L) - bits + 1) / 4 : ((9223372036854775807L) - exponent - bits + 1) / 4)"
                   ,"strtod_l.c",0x469,"____strtod_l_internal");
    }
    pbVar29 = pbVar29 + -1;
    local_3c0 = (long)(iVar14 + -1) + (long)(pbVar27 + -1) * 4 + local_3c0;
    if (pbVar29 != (byte *)0x0) {
      do {
        uVar16 = (ulong)*pbVar38;
        pbVar37 = pbVar38;
        if ((*(ushort *)(lVar30 + uVar16 * 2) >> 0xc & 1) == 0) {
          pbVar37 = pbVar38 + lVar19;
          uVar16 = (ulong)*pbVar37;
        }
        uVar12 = (int)uVar16 - 0x30;
        pbVar38 = pbVar37 + 1;
        if (9 < uVar12) {
          uVar12 = *(int *)(*(long *)(param_4 + 0x70) + uVar16 * 4) - 0x57;
        }
        uVar16 = (ulong)(int)uVar12;
        if (iVar15 < 3) {
          local_3b8[0] = (byte *)(uVar16 >> ((ulong)(3 - iVar15) & 0x3f) | (ulong)local_3b8[0]);
          if (pbVar29 + -1 == (byte *)0x0) goto LAB_0041d5b8;
          if (*pbVar38 != 0x30) goto LAB_0041d9f0;
          pbVar37 = pbVar37 + 2;
          goto LAB_0041d5b0;
        }
        uVar12 = iVar15 - 3;
        pbVar29 = pbVar29 + -1;
        iVar15 = iVar15 + -4;
        local_3b8[0] = (byte *)((ulong)local_3b8[0] | uVar16 << ((ulong)uVar12 & 0x3f));
      } while (pbVar29 != (byte *)0x0);
    }
    auVar44 = FUN_0041c388(local_3b8,local_3c0,iVar13,0,0,0);
    return auVar44;
  }
  if ((long)local_3c0 < 0) {
    uVar16 = -(long)pbVar27;
    if (-(long)pbVar27 < (long)local_3c0) {
      uVar16 = local_3c0;
    }
  }
  else {
    uVar16 = (long)pbVar29 - (long)pbVar27;
    if ((long)local_3c0 < (long)pbVar29 - (long)pbVar27) {
      uVar16 = local_3c0;
    }
  }
  pbVar27 = pbVar27 + uVar16;
  local_3c0 = local_3c0 - uVar16;
  if (0x135 - (long)pbVar27 < (long)local_3c0) {
LAB_0041d070:
    lVar19 = tpidr_el0;
    dVar43 = 1.79769313486232e+308;
    *(undefined4 *)((undefined *)0x80 + lVar19) = 0x22;
    if (iVar13 != 0) {
      return ZEXT816(0xfff0000000000000);
    }
LAB_0041d130:
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar43 * dVar43;
    return auVar8;
  }
  if ((long)local_3c0 < -0x143) {
    lVar19 = tpidr_el0;
    dVar43 = 2.2250738585072014e-308;
    *(undefined4 *)((undefined *)0x80 + lVar19) = 0x22;
    if (iVar13 != 0) {
      return ZEXT816(0x8000000000000000);
    }
    goto LAB_0041d130;
  }
  iVar14 = 0;
  if (pbVar27 != (byte *)0x0) {
    ppbVar36 = local_3b8 + 1;
    pbVar38 = (byte *)FUN_0041c648(pbVar38,(ulong)pbVar27 & 0xffffffff,ppbVar36,&local_3c8,
                                   &local_3c0,lVar19,pbVar37);
    if (0 < (long)local_3c0) {
      plVar31 = &DAT_004ed550;
      iVar14 = 1;
      ppbVar23 = ppbVar36;
      uVar16 = local_3c8;
      ppbVar41 = local_1d8;
      do {
        uVar20 = (ulong)iVar14;
        uVar25 = uVar20 & local_3c0;
        ppbVar33 = ppbVar23;
        while (ppbVar23 = ppbVar33, uVar25 != 0) {
          local_3c0 = uVar20 ^ local_3c0;
          lVar30 = plVar31[1] + -1;
          if ((long)uVar16 < lVar30) {
            lVar17 = FUN_0041f630(ppbVar41,&DAT_004ed6b8 + (*plVar31 + 1) * 8,lVar30,ppbVar23,uVar16
                                 );
          }
          else {
            lVar17 = FUN_0041f630(ppbVar41,ppbVar23,uVar16,&DAT_004ed6b8 + (*plVar31 + 1) * 8,lVar30
                                 );
          }
          local_3c8 = lVar30 + local_3c8;
          if (lVar17 == 0) {
            local_3c8 = local_3c8 - 1;
          }
          uVar16 = local_3c8;
          iVar14 = iVar14 << 1;
          plVar31 = plVar31 + 3;
          if (local_3c0 == 0) {
            if (ppbVar41 == local_1d8) {
              FUN_00401d00(ppbVar36,ppbVar41,local_3c8 << 3);
            }
            goto LAB_0041dcf4;
          }
          uVar20 = (ulong)iVar14;
          ppbVar33 = ppbVar41;
          ppbVar41 = ppbVar23;
          uVar25 = uVar20 & local_3c0;
        }
        iVar14 = iVar14 << 1;
        plVar31 = plVar31 + 3;
      } while( true );
    }
    uVar16 = local_3c8;
LAB_0041dcf4:
    iVar14 = (int)uVar16 * 0x40 - (int)LZCOUNT(local_3b8[uVar16]);
    if (0x400 < iVar14) goto LAB_0041d070;
    if (0x35 < iVar14) {
      uVar12 = iVar14 - 0x35U & 0x3f;
      iVar15 = (int)(iVar14 - 0x35U) >> 6;
      lVar19 = (long)iVar15;
      if (uVar12 == 0) {
        lVar30 = 0x3f;
        local_3b8[0] = local_3b8[lVar19 + 1];
        lVar19 = lVar19 + -1;
      }
      else {
        lVar30 = (long)(int)uVar12 + -1;
        if (lVar19 < (long)(uVar16 - 1)) {
          local_3b8[0] = (byte *)((long)local_3b8[(long)(iVar15 + 1) + 1] <<
                                  ((ulong)(0x40 - uVar12) & 0x3f) |
                                 (ulong)local_3b8[lVar19 + 1] >> uVar12);
        }
        else {
          local_3b8[0] = (byte *)((ulong)local_3b8[lVar19 + 1] >> uVar12);
        }
      }
      if (local_3b8[1] == (byte *)0x0) {
        iVar15 = 0;
        ppbVar36 = local_3b8 + 2;
        do {
          pbVar37 = *ppbVar36;
          iVar15 = iVar15 + 1;
          ppbVar36 = ppbVar36 + 1;
        } while (pbVar37 == (byte *)0x0);
      }
      else {
        iVar15 = 0;
      }
      auVar44 = FUN_0041c388(local_3b8,(long)(iVar14 + -1),iVar13,local_3b8[lVar19 + 1],lVar30,
                             pbVar27 < pbVar29 || iVar15 < lVar19);
      return auVar44;
    }
    if (pbVar29 == pbVar27) {
      uVar42 = iVar14 - 1;
      uVar12 = uVar42 & 0x3f;
      if (-1 < (int)-uVar42) {
        uVar12 = -(-uVar42 & 0x3f);
      }
      if (uVar12 == 0x34) {
        lVar19 = 1 - uVar16;
        FUN_00401d00(local_3b8 + lVar19,ppbVar36,uVar16 << 3);
      }
      else {
        FUN_0041f560(local_3b8 + (1 - uVar16),ppbVar36,uVar16,0x34 - uVar12);
        lVar19 = 1 - local_3c8;
      }
      if (0 < lVar19) {
        local_3b8[0] = (byte *)0x0;
      }
      auVar44 = FUN_0041c388(local_3b8,(long)(int)uVar42,iVar13,0,0,0);
      return auVar44;
    }
    FUN_00401d00(local_3b8,ppbVar36,uVar16 << 3);
  }
  if ((pbVar29 <= pbVar27) || (0x143 < local_3c0 + 0x143)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("dig_no > int_no && exponent <= 0 && exponent >= (-307) - (15 + 1)","strtod_l.c",
                 0x54f,"____strtod_l_internal");
  }
  if (iVar14 < 1) {
    if ((pbVar27 != (byte *)0x0) || (*pbVar38 == 0x30)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no == 0 && *startp != \'0\'","strtod_l.c",0x55f,"____strtod_l_internal");
    }
    iVar21 = (int)local_3c0;
    iVar15 = (int)((long)((1 - local_3c0) * 10) / 3) + 0x36;
    if (0x434 < iVar15) {
      iVar15 = 0x434;
    }
    iVar15 = iVar15 + iVar21;
    if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("need_frac_digits > 0","strtod_l.c",0x574,"____strtod_l_internal");
    }
  }
  else {
    if (pbVar27 == (byte *)0x0 || local_3c0 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no > 0 && exponent == 0","strtod_l.c",0x559,"____strtod_l_internal");
    }
    iVar21 = 0;
    iVar15 = 0x36 - iVar14;
  }
  lVar30 = (long)iVar15;
  if ((long)pbVar29 - (long)pbVar27 < lVar30) {
    lVar30 = (long)((int)pbVar29 - (int)pbVar27);
  }
  bVar10 = (long)(pbVar27 + lVar30) < (long)pbVar29;
  if (bVar10) {
    pbVar29 = pbVar27 + lVar30;
  }
  iVar15 = (int)pbVar29 - (int)pbVar27;
  ppbVar36 = local_3b8 + 1;
  uVar12 = iVar15 - iVar21;
  plVar31 = &DAT_004ed550;
  uVar16 = 0;
  uVar42 = 1;
  ppbVar23 = ppbVar36;
  ppbVar41 = local_1d8;
  do {
    ppbVar33 = ppbVar23;
    if ((uVar42 & uVar12) != 0) {
      uVar12 = uVar12 ^ uVar42;
      if (uVar16 == 0) {
        uVar16 = plVar31[1] - 1;
        FUN_00401d00(ppbVar41,&DAT_004ed6b8 + (*plVar31 + 1) * 8,uVar16 * 8);
      }
      else {
        lVar30 = FUN_0041f630(ppbVar23,&DAT_004ed6b8 + (*plVar31 + 1) * 8,plVar31[1] + -1,ppbVar41,
                              uVar16);
        uVar16 = uVar16 + plVar31[1] + -1;
        ppbVar33 = ppbVar41;
        ppbVar41 = ppbVar23;
        if (lVar30 == 0) {
          uVar16 = uVar16 - 1;
        }
      }
    }
    uVar42 = uVar42 << 1;
    plVar31 = plVar31 + 3;
    ppbVar23 = ppbVar33;
  } while (uVar12 != 0);
  if (ppbVar41 == ppbVar36) {
    FUN_00401d00(local_1d8,ppbVar36,uVar16 << 3);
  }
  FUN_0041c648(pbVar38,iVar15,ppbVar36,&local_3c8,&local_3c0,lVar19,pbVar37);
  lVar19 = LZCOUNT(local_1d8[uVar16 - 1]);
  if (lVar19 != 0) {
    FUN_0041f560(local_1d8,local_1d8,uVar16,lVar19);
    pbVar37 = (byte *)FUN_0041f560(ppbVar36,ppbVar36,local_3c8,lVar19);
    if (pbVar37 != (byte *)0x0) {
      local_3b8[local_3c8 + 1] = pbVar37;
      local_3c8 = local_3c8 + 1;
    }
  }
  uVar25 = (ulong)iVar14;
  local_3d8 = (uint)bVar10;
  local_3c0 = uVar25;
  if (uVar16 == 1) {
    if (local_3c8 != 1 || local_1d8[0] <= local_3b8[1]) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("numsize == 1 && n < d","strtod_l.c",0x5d8,"____strtod_l_internal");
    }
    uVar16 = (ulong)local_1d8[0] >> 0x20;
    iVar15 = 0;
    pbVar37 = local_3b8[1];
    do {
      while( true ) {
        uVar25 = 0;
        if (uVar16 != 0) {
          uVar25 = (ulong)pbVar37 / uVar16;
        }
        pbVar40 = (byte *)(uVar25 * ((ulong)local_1d8[0] & 0xffffffff));
        pbVar37 = (byte *)((long)pbVar37 - uVar25 * uVar16 << 0x20);
        if (pbVar37 < pbVar40) {
          pbVar37 = pbVar37 + (long)local_1d8[0];
          if (pbVar37 < local_1d8[0] || pbVar40 <= pbVar37) {
            uVar25 = uVar25 - 1;
          }
          else {
            uVar25 = uVar25 - 2;
            pbVar37 = pbVar37 + (long)local_1d8[0];
          }
        }
        uVar20 = 0;
        if (uVar16 != 0) {
          uVar20 = (ulong)((long)pbVar37 - (long)pbVar40) / uVar16;
        }
        pbVar39 = (byte *)(uVar20 * ((ulong)local_1d8[0] & 0xffffffff));
        pbVar37 = (byte *)(((long)pbVar37 - (long)pbVar40) - uVar20 * uVar16 << 0x20);
        if (pbVar37 < pbVar39) {
          pbVar37 = pbVar37 + (long)local_1d8[0];
          if (pbVar37 < local_1d8[0] || pbVar39 <= pbVar37) {
            uVar20 = uVar20 - 1;
          }
          else {
            uVar20 = uVar20 - 2;
            pbVar37 = pbVar37 + (long)local_1d8[0];
          }
        }
        pbVar37 = pbVar37 + -(long)pbVar39;
        pbVar40 = (byte *)(uVar20 | uVar25 << 0x20);
        if (iVar14 == 0) break;
        if (-0xb < iVar14) {
          iVar15 = 0x35 - iVar14;
          if (iVar15 != 0) {
            FUN_0041f560(local_3b8,local_3b8,1,iVar15);
            local_3b8[0] = (byte *)((ulong)local_3b8[0] |
                                   (ulong)pbVar40 >> ((ulong)(0x40 - iVar15) & 0x3f));
          }
          goto LAB_0041dac4;
        }
        iVar14 = iVar14 + 0x40;
        local_3b8[0] = pbVar40;
      }
      if (pbVar40 == (byte *)0x0) {
        local_3c0 = local_3c0 - 0x40;
      }
      else {
        iVar21 = (int)LZCOUNT(pbVar40);
        iVar14 = 0x40 - iVar21;
        local_3c0 = local_3c0 - LZCOUNT(pbVar40);
        if (0x35 < iVar14) {
          iVar15 = iVar21 + 0x35;
          local_3b8[0] = (byte *)((ulong)pbVar40 >> ((ulong)(0x40 - iVar15) & 0x3f));
          goto LAB_0041dac4;
        }
      }
      local_3b8[0] = pbVar40;
    } while (iVar14 < 0x36);
LAB_0041dac4:
    auVar44 = FUN_0041c388(local_3b8,local_3c0 - 1,iVar13,pbVar40,(long)(0x3f - iVar15),
                           pbVar37 != (byte *)0x0 || bVar10);
    return auVar44;
  }
  if (uVar16 == 2) {
    pbVar37 = local_3b8[1];
    if ((long)local_3c8 < 2) {
      if (local_3b8[1] < local_1d8[1]) {
        pbVar40 = local_3b8[1];
        if (0 < iVar14) {
          iVar14 = 0x35 - iVar14;
          if (iVar14 != 0) {
            FUN_0041f560(local_3b8,local_3b8,1,iVar14);
            pbVar40 = local_3b8[1];
          }
          uVar12 = 0;
          pbVar38 = (byte *)0x0;
          lVar19 = (long)(0x3f - iVar14);
          goto LAB_0041d908;
        }
        pbVar37 = (byte *)0x0;
        local_3c0 = uVar25 - 0x40;
      }
      else {
        pbVar40 = (byte *)0x0;
      }
    }
    else {
      pbVar40 = local_3b8[2];
    }
    uVar16 = (ulong)local_1d8[1] >> 0x20;
    iVar15 = 0;
    do {
      while (local_1d8[1] == pbVar40) {
        pbVar40 = local_1d8[1] + (long)pbVar37;
        if (local_1d8[1] <= pbVar40) {
          pbVar38 = (byte *)0xffffffffffffffff;
          pbVar39 = local_1d8[0] + -(ulong)(local_1d8[0] != (byte *)0x0);
          uVar25 = -(long)local_1d8[0];
          goto LAB_0041de8c;
        }
        pbVar40 = pbVar40 + -(long)local_1d8[0];
        if (iVar14 == 0) {
          bVar10 = local_1d8[0] != (byte *)0x0;
          lVar19 = 10;
          local_3b8[0] = (byte *)0x1fffffffffffff;
          pbVar38 = (byte *)0xffffffffffffffff;
LAB_0041dfd0:
          uVar12 = (uint)bVar10;
          goto LAB_0041d908;
        }
        pbVar38 = (byte *)0xffffffffffffffff;
        pbVar37 = local_1d8[0];
LAB_0041df14:
        if (-0xb < iVar14) {
          iVar15 = 0x35 - iVar14;
          if (iVar15 != 0) {
            FUN_0041f560(local_3b8,local_3b8,1,iVar15);
            local_3b8[0] = (byte *)((ulong)local_3b8[0] |
                                   (ulong)pbVar38 >> ((ulong)(0x40 - iVar15) & 0x3f));
          }
          goto LAB_0041df7c;
        }
        iVar14 = iVar14 + 0x40;
        local_3b8[0] = pbVar38;
      }
      uVar25 = 0;
      if (uVar16 != 0) {
        uVar25 = (ulong)pbVar40 / uVar16;
      }
      pbVar39 = (byte *)(((ulong)local_1d8[1] & 0xffffffff) * uVar25);
      pbVar40 = (byte *)((ulong)pbVar37 >> 0x20 | (long)pbVar40 - uVar25 * uVar16 << 0x20);
      if (pbVar40 < pbVar39) {
        pbVar40 = pbVar40 + (long)local_1d8[1];
        if (pbVar40 < local_1d8[1] || pbVar39 <= pbVar40) {
          uVar25 = uVar25 - 1;
        }
        else {
          uVar25 = uVar25 - 2;
          pbVar40 = pbVar40 + (long)local_1d8[1];
        }
      }
      uVar20 = 0;
      if (uVar16 != 0) {
        uVar20 = (ulong)((long)pbVar40 - (long)pbVar39) / uVar16;
      }
      pbVar18 = (byte *)(((ulong)local_1d8[1] & 0xffffffff) * uVar20);
      pbVar40 = (byte *)((ulong)pbVar37 & 0xffffffff |
                        ((long)pbVar40 - (long)pbVar39) - uVar20 * uVar16 << 0x20);
      if (pbVar40 < pbVar18) {
        pbVar40 = pbVar40 + (long)local_1d8[1];
        if (pbVar40 < local_1d8[1] || pbVar18 <= pbVar40) {
          uVar20 = uVar20 - 1;
        }
        else {
          uVar20 = uVar20 - 2;
          pbVar40 = pbVar40 + (long)local_1d8[1];
        }
      }
      pbVar38 = (byte *)(uVar20 | uVar25 << 0x20);
      pbVar40 = pbVar40 + -(long)pbVar18;
      uVar35 = (uVar20 & 0xffffffff) * ((ulong)local_1d8[0] >> 0x20);
      uVar20 = (uVar20 & 0xffffffff) * ((ulong)local_1d8[0] & 0xffffffff);
      lVar30 = ((ulong)local_1d8[0] >> 0x20) * ((ulong)pbVar38 >> 0x20);
      uVar25 = uVar35 + ((ulong)local_1d8[0] & 0xffffffff) * ((ulong)pbVar38 >> 0x20) +
               (uVar20 >> 0x20);
      lVar19 = lVar30 + 0x100000000;
      if (uVar35 <= uVar25) {
        lVar19 = lVar30;
      }
      pbVar39 = (byte *)(lVar19 + (uVar25 >> 0x20));
      uVar25 = (uVar20 & 0xffffffff) + (uVar25 << 0x20);
LAB_0041de8c:
      do {
        if ((pbVar39 <= pbVar40) && (!(pbVar39 == pbVar40 && uVar25 != 0))) break;
        uVar20 = uVar25 - (long)local_1d8[0];
        pbVar40 = pbVar40 + (long)local_1d8[1];
        pbVar38 = pbVar38 + -1;
        pbVar39 = pbVar39 + -(ulong)(uVar25 < uVar20);
        uVar25 = uVar20;
      } while (local_1d8[1] <= pbVar40);
      pbVar37 = (byte *)-uVar25;
      bVar10 = pbVar37 != (byte *)0x0;
      pbVar40 = pbVar40 + (-(ulong)bVar10 - (long)pbVar39);
      if (iVar14 != 0) goto LAB_0041df14;
      if (pbVar38 == (byte *)0x0) {
        local_3c0 = local_3c0 - 0x40;
      }
      else {
        iVar21 = (int)LZCOUNT(pbVar38);
        iVar14 = 0x40 - iVar21;
        local_3c0 = local_3c0 - LZCOUNT(pbVar38);
        if (0x35 < iVar14) {
          iVar21 = iVar21 + 0x35;
          lVar19 = (long)(0x3f - iVar21);
          local_3b8[0] = (byte *)((ulong)pbVar38 >> ((ulong)(0x40 - iVar21) & 0x3f));
          goto LAB_0041dfd0;
        }
      }
      local_3b8[0] = pbVar38;
    } while (iVar14 < 0x36);
LAB_0041df7c:
    uVar12 = (uint)(pbVar37 != (byte *)0x0);
    lVar19 = (long)(0x3f - iVar15);
LAB_0041d908:
    auVar44 = FUN_0041c388(local_3b8,local_3c0 - 1,iVar13,pbVar38,lVar19,
                           (uint)(pbVar40 != (byte *)0x0) | uVar12 | local_3d8);
    return auVar44;
  }
  pbVar40 = local_1d8[uVar16 - 1];
  pbVar37 = local_1d8[uVar16 - 2];
  iVar15 = FUN_0041f518(ppbVar36,local_1d8 + (uVar16 - local_3c8));
  if (0 < iVar15) {
    local_3b8[local_3c8 + 1] = (byte *)0x0;
    local_3c8 = local_3c8 + 1;
  }
  uVar12 = (uint)uVar16;
  if ((long)local_3c8 < (long)uVar16) {
    lVar19 = uVar16 - local_3c8;
    if (iVar14 < 1) {
      iVar15 = 0;
      local_3c0 = local_3c0 + lVar19 * -0x40;
    }
    else {
      if ((long)(uVar25 + lVar19 * 0x40) < 0x36) {
        if (lVar19 != 1) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("empty == 1","strtod_l.c",0x686,"____strtod_l_internal");
        }
        iVar15 = 0;
        local_3b8[0] = (byte *)0x0;
      }
      else {
        iVar15 = 0x35 - iVar14;
        if (iVar15 != 0) {
          FUN_0041f560(local_3b8,local_3b8,1,iVar15);
        }
      }
      iVar14 = iVar14 + (int)lVar19 * 0x40;
    }
    uVar25 = local_3c8;
    ppbVar23 = ppbVar36 + lVar19 + (int)local_3c8;
    if (0 < (int)local_3c8) {
      do {
        uVar42 = (int)uVar25 - 1;
        uVar25 = (ulong)uVar42;
        *ppbVar23 = local_3b8[(long)(int)uVar42 + 1];
        ppbVar23 = ppbVar23 + -1;
      } while (uVar42 != 0);
    }
    lVar30 = 0;
    do {
      ppbVar36[lVar30] = (byte *)0x0;
      lVar30 = lVar30 + 1;
    } while (lVar19 + 1 != lVar30);
    local_1d8[uVar16] = (byte *)0x0;
    pbVar39 = local_3b8[uVar16 + 1];
    if (0x35 < iVar14) {
      pbVar38 = (byte *)0x0;
      goto LAB_0041e1b4;
    }
  }
  else {
    if (uVar16 != local_3c8) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("numsize == densize","strtod_l.c",0x6ab,"____strtod_l_internal");
    }
    uVar25 = uVar16 & 0xffffffff;
    if (0 < (int)uVar12) {
      do {
        iVar15 = (int)uVar25;
        uVar42 = iVar15 - 1;
        uVar25 = (ulong)uVar42;
        local_3b8[(long)iVar15 + 1] = local_3b8[(long)(int)uVar42 + 1];
      } while (uVar42 != 0);
    }
    local_3b8[1] = (byte *)0x0;
    iVar15 = 0;
    pbVar39 = local_3b8[uVar16 + 1];
    local_1d8[uVar16] = (byte *)0x0;
  }
  uVar25 = (ulong)pbVar40 >> 0x20;
LAB_0041e2b8:
  do {
    if (pbVar40 == pbVar39) {
      pbVar38 = (byte *)0xffffffffffffffff;
    }
    else {
      uVar20 = 0;
      if (uVar25 != 0) {
        uVar20 = (ulong)pbVar39 / uVar25;
      }
      pbVar38 = (byte *)(((ulong)pbVar40 & 0xffffffff) * uVar20);
      pbVar39 = (byte *)((ulong)local_3b8[uVar16] >> 0x20 | (long)pbVar39 - uVar20 * uVar25 << 0x20)
      ;
      if (pbVar39 < pbVar38) {
        pbVar39 = pbVar39 + (long)pbVar40;
        if (pbVar39 < pbVar38 && pbVar40 <= pbVar39) {
          uVar20 = uVar20 - 2;
          pbVar39 = pbVar39 + (long)pbVar40;
        }
        else {
          uVar20 = uVar20 - 1;
        }
      }
      uVar35 = 0;
      if (uVar25 != 0) {
        uVar35 = (ulong)((long)pbVar39 - (long)pbVar38) / uVar25;
      }
      pbVar18 = (byte *)(((ulong)pbVar40 & 0xffffffff) * uVar35);
      pbVar39 = (byte *)((ulong)local_3b8[uVar16] & 0xffffffff |
                        ((long)pbVar39 - (long)pbVar38) - uVar35 * uVar25 << 0x20);
      if (pbVar39 < pbVar18) {
        pbVar39 = pbVar39 + (long)pbVar40;
        if (pbVar39 < pbVar40 || pbVar18 <= pbVar39) {
          uVar35 = uVar35 - 1;
        }
        else {
          uVar35 = uVar35 - 2;
          pbVar39 = pbVar39 + (long)pbVar40;
        }
      }
      pbVar38 = (byte *)(uVar35 | uVar20 << 0x20);
      pbVar39 = pbVar39 + -(long)pbVar18;
      uVar34 = (uVar35 & 0xffffffff) * ((ulong)pbVar37 >> 0x20);
      uVar35 = (uVar35 & 0xffffffff) * ((ulong)pbVar37 & 0xffffffff);
      lVar19 = ((ulong)pbVar37 >> 0x20) * ((ulong)pbVar38 >> 0x20);
      uVar20 = uVar34 + ((ulong)pbVar37 & 0xffffffff) * ((ulong)pbVar38 >> 0x20) + (uVar35 >> 0x20);
      if (uVar20 < uVar34) {
        lVar19 = lVar19 + 0x100000000;
      }
      pbVar18 = (byte *)(lVar19 + (uVar20 >> 0x20));
      for (pbVar27 = (byte *)((uVar35 & 0xffffffff) + (uVar20 << 0x20));
          (pbVar39 < pbVar18 || ((pbVar18 == pbVar39 && (local_3b8[uVar16 - 1] < pbVar27))));
          pbVar27 = pbVar27 + -(long)pbVar37) {
        pbVar39 = pbVar39 + (long)pbVar40;
        pbVar38 = pbVar38 + -1;
        if (pbVar39 < pbVar40) break;
        pbVar18 = pbVar18 + -(ulong)(pbVar27 < pbVar37);
      }
    }
    pbVar39 = (byte *)FUN_004203c0(ppbVar36,local_1d8,uVar16 + 1,pbVar38);
    if (pbVar39 != local_3b8[uVar16 + 1]) {
      lVar19 = FUN_0041f4c8(ppbVar36,ppbVar36,local_1d8,uVar16);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("cy != 0","strtod_l.c",0x6d5,"____strtod_l_internal");
      }
      pbVar38 = pbVar38 + -1;
    }
    pbVar39 = local_3b8[uVar16];
    local_3b8[uVar16 + 1] = pbVar39;
    iVar21 = uVar12 - 1;
    if (0 < (int)(uVar12 - 1)) {
      do {
        iVar5 = iVar21 + -1;
        local_3b8[(long)iVar21 + 1] = local_3b8[(long)iVar5 + 1];
        iVar21 = iVar5;
      } while (iVar5 != 0);
    }
    local_3b8[1] = (byte *)0x0;
    if (iVar14 != 0) {
      if (-0xb < iVar14) {
        iVar15 = 0x35 - iVar14;
        if (iVar15 != 0) {
          FUN_0041f560(local_3b8,local_3b8,1,iVar15);
          local_3b8[0] = (byte *)((ulong)local_3b8[0] |
                                 (ulong)pbVar38 >> ((ulong)(0x40 - iVar15) & 0x3f));
        }
        goto LAB_0041e1b4;
      }
      iVar14 = iVar14 + 0x40;
      local_3b8[0] = pbVar38;
      goto LAB_0041e2b8;
    }
    if (pbVar38 == (byte *)0x0) {
      local_3c0 = local_3c0 - 0x40;
    }
    else {
      iVar21 = (int)LZCOUNT(pbVar38);
      iVar14 = 0x40 - iVar21;
      local_3c0 = local_3c0 - LZCOUNT(pbVar38);
      if (0x35 < iVar14) {
        iVar15 = iVar21 + 0x35;
        local_3b8[0] = (byte *)((ulong)pbVar38 >> ((ulong)(0x40 - iVar15) & 0x3f));
        goto LAB_0041e1b4;
      }
    }
    local_3b8[0] = pbVar38;
  } while (iVar14 < 0x36);
LAB_0041e1b4:
  uVar16 = uVar16 & 0xffffffff;
  if (-1 < (int)uVar12) {
    pbVar37 = local_3b8[(long)(int)uVar12 + 1];
    while (pbVar37 == (byte *)0x0) {
      uVar12 = (int)uVar16 - 1;
      uVar16 = (ulong)uVar12;
      if (uVar12 == 0xffffffff) break;
      pbVar37 = local_3b8[(long)(int)uVar12 + 1];
    }
  }
  auVar44 = FUN_0041c388(local_3b8,local_3c0 - 1,iVar13,pbVar38,(long)(0x3f - iVar15),
                         local_3d8 | ~uVar12 >> 0x1f);
  return auVar44;
  while (bVar28 = *pbVar37, pbVar37 = pbVar37 + 1, bVar28 == 0x30) {
LAB_0041d5b0:
    if (pbVar38 + (long)(pbVar29 + -1) == pbVar37) goto LAB_0041d5b8;
  }
LAB_0041d9f0:
  uVar26 = 1;
LAB_0041d5bc:
  auVar44 = FUN_0041c388(local_3b8,local_3c0,iVar13,uVar16 << ((ulong)(iVar15 + 0x3d) & 0x3f),0x3f,
                         uVar26);
  return auVar44;
}

