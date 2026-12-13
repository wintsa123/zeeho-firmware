// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00499e78
// address: 0x499e78
// body: available
// range: 0x499e78-0x499f9b inclusive
// range: 0x499fa0-0x499fdb inclusive
// range: 0x499fe0-0x49a0a3 inclusive
// range: 0x49a0a8-0x49a11b inclusive
// range: 0x49a120-0x49a153 inclusive
// range: 0x49a158-0x49a1db inclusive
// range: 0x49a1e0-0x49a2eb inclusive
// range: 0x49a2f0-0x49a333 inclusive
// range: 0x49a338-0x49a59b inclusive
// range: 0x49a5a0-0x49a9e3 inclusive
// range: 0x49a9e8-0x49aafb inclusive
// range: 0x49ab00-0x49af93 inclusive
// range: 0x49af98-0x49b003 inclusive
// range: 0x49b008-0x49b573 inclusive
// range: 0x49b578-0x49b61b inclusive
// range: 0x49b620-0x49b82b inclusive
// range: 0x49b830-0x49b9b3 inclusive
// range: 0x49b9b8-0x49be3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49b618 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ba08 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ba28 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ba48 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ba68 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ba88 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49baa8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0049bdf4) */
/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_00499e78(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  ulong uVar17;
  byte **ppbVar18;
  byte *pbVar19;
  char *pcVar20;
  ulong uVar21;
  byte *pbVar22;
  byte bVar23;
  long lVar24;
  long *plVar25;
  uint uVar26;
  byte **ppbVar27;
  ulong uVar28;
  ulong uVar29;
  byte *pbVar30;
  byte **ppbVar31;
  byte *pbVar32;
  byte **ppbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  uint uVar37;
  float fVar38;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 uVar40;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined1 auVar39 [16];
  undefined8 uVar41;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  uint local_c8;
  ulong local_b8;
  ulong local_b0;
  byte *local_a8 [11];
  byte *local_50 [10];
  
  lVar16 = *(long *)(param_4 + 8);
  if ((param_3 == 0) || (pcVar20 = *(char **)(lVar16 + 0x50), 0xfd < (byte)(*pcVar20 - 1U))) {
    pcVar20 = (char *)0x0;
    pbVar32 = (byte *)0x0;
  }
  else {
    pbVar32 = *(byte **)(lVar16 + 0x48);
    if (*pbVar32 == 0) {
      pcVar20 = (char *)0x0;
      pbVar32 = (byte *)0x0;
    }
  }
  pbVar36 = *(byte **)(lVar16 + 0x40);
  lVar16 = FUN_00401240(pbVar36);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("decimal_len > 0","strtod_l.c",0x24b,"____strtof_l_internal");
  }
  local_b0 = 0;
  pbVar35 = param_1 + -1;
  do {
    pbVar34 = pbVar35;
    pbVar35 = pbVar34 + 1;
    bVar23 = *pbVar35;
    uVar13 = (ulong)bVar23;
  } while ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar13 * 2) >> 0xd & 1) != 0);
  if (bVar23 == 0x2d) {
    uVar13 = (ulong)pbVar34[2];
    iVar8 = 1;
    pbVar35 = pbVar34 + 2;
  }
  else {
    iVar8 = 0;
    if (bVar23 == 0x2b) {
      uVar13 = (ulong)pbVar34[2];
      pbVar35 = pbVar34 + 2;
    }
  }
  bVar23 = *pbVar36;
  if (bVar23 == 0) {
    lVar24 = 0;
LAB_00499f4c:
    if (9 < (byte)(pbVar35[lVar24] - 0x30)) goto LAB_00499fe0;
  }
  else {
    if (*pbVar35 == bVar23) {
      lVar24 = 1;
      do {
        pbVar34 = pbVar36 + lVar24;
        if (*pbVar34 == 0) goto LAB_00499f4c;
        pbVar15 = pbVar35 + lVar24;
        lVar24 = lVar24 + 1;
      } while (*pbVar15 == *pbVar34);
    }
LAB_00499fe0:
    if (9 < ((int)uVar13 - 0x30U & 0xff)) {
      if ((*(uint *)(&LAB_004f8c28 + uVar13 * 4) & 0xff) == 0x69) {
        iVar9 = FUN_0043b1a0(pbVar35,&DAT_004ecf98,3,&PTR_PTR_005047f0);
        if (iVar9 == 0) {
          if (param_2 != (long *)0x0) {
            iVar9 = FUN_0043b1a0(pbVar35 + 3,"inity",5,&PTR_PTR_005047f0);
            pbVar32 = pbVar35 + 3;
            if (iVar9 == 0) {
              pbVar32 = pbVar35 + 8;
            }
            *param_2 = (long)pbVar32;
          }
          if (iVar8 == 0) {
            fVar38 = INFINITY;
            uVar40 = 0;
            uVar41 = 0;
          }
          else {
            fVar38 = -INFINITY;
            uVar40 = 0;
            uVar41 = 0;
          }
          goto LAB_0049a42c;
        }
      }
      else if (((*(uint *)(&LAB_004f8c28 + uVar13 * 4) & 0xff) == 0x6e) &&
              (iVar8 = FUN_0043b1a0(pbVar35,&DAT_004ecfa8,3,&PTR_PTR_005047f0), iVar8 == 0)) {
        pbVar32 = pbVar35 + 3;
        if (pbVar35[3] == 0x28) {
          pbVar36 = pbVar32;
          while( true ) {
            bVar23 = pbVar36[1];
            if ((9 < (bVar23 - 0x30 & 0xff)) &&
               (0x19 < (*(int *)(*(long *)(param_4 + 0x70) + (ulong)(uint)bVar23 * 4) - 0x61U & 0xff
                       ) && bVar23 != 0x5f)) break;
            pbVar36 = pbVar36 + 1;
          }
          if (bVar23 != 0x29) goto LAB_0049a5f8;
          uVar10 = FUN_0041bf30(pbVar35 + 4,local_50,0,0);
          if (pbVar36 + 1 == local_50[0]) {
            fVar38 = (float)(uVar10 & 0x3fffff | 0x7fc00000);
          }
          else {
            fVar38 = NAN;
          }
          pbVar32 = pbVar36 + 2;
        }
        else {
LAB_0049a5f8:
          fVar38 = NAN;
        }
        uVar41 = 0;
        uVar40 = 0;
        if (param_2 != (long *)0x0) {
          *param_2 = (long)pbVar32;
        }
        goto LAB_0049a42c;
      }
LAB_0049a014:
      if (param_2 != (long *)0x0) {
        fVar38 = 0.0;
        uVar40 = 0;
        uVar41 = 0;
        *param_2 = (long)param_1;
        goto LAB_0049a42c;
      }
      goto LAB_0049a018;
    }
  }
  if ((int)uVar13 == 0x30) {
    uVar21 = (ulong)pbVar35[1];
    lVar24 = *(long *)(param_4 + 0x70);
    if (*(int *)(lVar24 + uVar21 * 4) == 0x78) {
      pbVar34 = pbVar35 + 2;
      uVar21 = (ulong)pbVar35[2];
      if (pbVar32 != (byte *)0x0) {
        pcVar20 = (char *)0x0;
        iVar9 = 0x10;
        uVar13 = uVar21;
        pbVar35 = pbVar34;
        goto LAB_00499f74;
      }
      if (pbVar35[2] != 0x30) {
        pcVar20 = (char *)0x0;
        iVar9 = 0x10;
        pbVar35 = pbVar34;
        goto LAB_0049a05c;
      }
      uVar21 = (ulong)pbVar35[3];
      pcVar20 = (char *)0x0;
      iVar9 = 0x10;
      pbVar35 = pbVar34;
    }
    else {
      iVar9 = 10;
      if (pbVar32 != (byte *)0x0) {
LAB_00499f74:
        pbVar34 = pbVar35;
        if ((int)uVar13 == 0x30) goto LAB_00499fc4;
        do {
          if (*pbVar32 == 0) {
            lVar14 = -1;
          }
          else {
            uVar21 = uVar13;
            if (*pbVar34 != *pbVar32) goto LAB_0049a05c;
            lVar14 = 1;
            while (pbVar15 = pbVar32 + lVar14, *pbVar15 != 0) {
              pbVar22 = pbVar34 + lVar14;
              lVar14 = lVar14 + 1;
              if (*pbVar22 != *pbVar15) goto LAB_0049a05c;
            }
            lVar14 = lVar14 + -1;
          }
          pbVar34 = pbVar34 + lVar14;
LAB_00499fc4:
          do {
            pbVar15 = pbVar34 + 1;
            uVar13 = (ulong)*pbVar15;
            pbVar34 = pbVar34 + 1;
          } while (*pbVar15 == 0x30);
        } while( true );
      }
    }
    pbVar15 = pbVar35;
    while (pbVar34 = pbVar15 + 1, (int)uVar21 == 0x30) {
      uVar21 = (ulong)pbVar15[2];
      pbVar15 = pbVar34;
    }
  }
  else {
    lVar24 = *(long *)(param_4 + 0x70);
    if (pbVar32 != (byte *)0x0) {
      iVar9 = 10;
      goto LAB_00499f74;
    }
    iVar9 = 10;
    uVar21 = uVar13;
    pbVar34 = pbVar35;
  }
LAB_0049a05c:
  uVar10 = (int)uVar21 - 0x30;
  if ((uVar10 & 0xff) < 10) {
LAB_0049a0e0:
    pbVar22 = (byte *)0x0;
    pbVar15 = pbVar34;
    do {
      if (((uVar10 & 0xff) < 10) ||
         ((iVar9 == 0x10 && ((*(int *)(lVar24 + uVar21 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar22 = pbVar22 + 1;
      }
      else {
        if (pbVar32 == (byte *)0x0) goto LAB_0049a178;
        if (*pbVar32 == 0) {
          lVar14 = -1;
        }
        else {
          if (*pbVar15 != *pbVar32) goto LAB_0049a178;
          lVar14 = 1;
          while (pbVar19 = pbVar32 + lVar14, *pbVar19 != 0) {
            pbVar30 = pbVar15 + lVar14;
            lVar14 = lVar14 + 1;
            if (*pbVar30 != *pbVar19) goto LAB_0049a178;
          }
          lVar14 = lVar14 + -1;
        }
        pbVar15 = pbVar15 + lVar14;
      }
      pbVar19 = pbVar15 + 1;
      uVar21 = (ulong)*pbVar19;
      pbVar15 = pbVar15 + 1;
      uVar10 = *pbVar19 - 0x30;
    } while( true );
  }
  uVar37 = *(uint *)(lVar24 + uVar21 * 4);
  uVar26 = uVar37 & 0xff;
  if ((uVar26 - 0x61 & 0xff) < 6 && iVar9 == 0x10) goto LAB_0049a0e0;
  if (bVar23 == 0) {
LAB_0049a0c0:
    if (((iVar9 != 0x10 || pbVar34 != pbVar35) || ((byte)(pbVar34[lVar16] - 0x30) < 10)) ||
       ((*(int *)(lVar24 + (ulong)pbVar34[lVar16] * 4) - 0x61U & 0xff) < 6)) goto LAB_0049a0e0;
  }
  else {
    pbVar15 = pbVar36;
    pbVar22 = pbVar34;
    if (*pbVar34 == bVar23) {
      do {
        pbVar22 = pbVar22 + 1;
        bVar7 = pbVar15[1];
        if (bVar7 == 0) goto LAB_0049a0c0;
        pbVar15 = pbVar15 + 1;
      } while (bVar7 == *pbVar22);
    }
    if ((iVar9 == 0x10) && (uVar26 == 0x70 && pbVar34 != pbVar35)) goto LAB_0049a0e0;
  }
  if (iVar9 != 0x10 && (uVar37 & 0xff) == 0x65) goto LAB_0049a0e0;
  pbVar32 = (byte *)FUN_00420470(pbVar35,pbVar34,pbVar32);
  if (param_2 != (long *)0x0) {
    if (pbVar32 == pbVar35) {
      if (iVar9 == 0x10) {
        param_1 = pbVar34 + -1;
      }
      *param_2 = (long)param_1;
    }
    else {
      *param_2 = (long)pbVar32;
    }
  }
joined_r0x0049a6a8:
  if (iVar8 != 0) {
    return ZEXT416(0x80000000);
  }
LAB_0049a018:
  return ZEXT816(0);
LAB_0049a178:
  if (pcVar20 == (char *)0x0 || pbVar15 <= pbVar35) {
LAB_0049a188:
    uVar13 = -(ulong)(pbVar22 == (byte *)0x0);
    if (bVar23 == 0) {
LAB_0049a1c8:
      pbVar35 = pbVar15 + lVar16;
      bVar23 = pbVar15[lVar16];
      pbVar15 = pbVar35;
      while( true ) {
        uVar21 = (ulong)bVar23;
        if ((9 < (byte)(bVar23 - 0x30)) &&
           ((pbVar30 = pbVar15 + ((long)pbVar22 - (long)pbVar35), iVar9 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar21 * 4) - 0x61U & 0xff))))) break;
        bVar6 = bVar23 == 0x30;
        uVar21 = (long)pbVar15 - (long)pbVar35;
        pbVar15 = pbVar15 + 1;
        bVar23 = *pbVar15;
        if (bVar6 || uVar13 != 0xffffffffffffffff) {
          uVar21 = uVar13;
        }
        uVar13 = uVar21;
      }
    }
    else {
      pbVar35 = pbVar36;
      pbVar19 = pbVar15;
      if (*pbVar15 == bVar23) {
        do {
          pbVar19 = pbVar19 + 1;
          bVar23 = pbVar35[1];
          if (bVar23 == 0) goto LAB_0049a1c8;
          pbVar35 = pbVar35 + 1;
        } while (bVar23 == *pbVar19);
      }
      pbVar30 = pbVar22;
    }
    if ((long)pbVar30 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("dig_no <= (uintmax_t) (9223372036854775807L)","strtod_l.c",0x373,
                   "____strtof_l_internal");
    }
    uVar10 = *(uint *)(*(long *)(param_4 + 0x70) + uVar21 * 4) & 0xff;
    if ((iVar9 == 0x10 && uVar10 == 0x70) || (iVar9 != 0x10 && uVar10 == 0x65)) {
      bVar23 = pbVar15[1];
      uVar10 = (uint)bVar23;
      if (bVar23 == 0x2d) {
        pbVar19 = pbVar15 + 2;
        uVar10 = (uint)pbVar15[2];
        bVar6 = true;
      }
      else if (bVar23 == 0x2b) {
        uVar10 = (uint)pbVar15[2];
        pbVar19 = pbVar15 + 2;
        bVar6 = false;
      }
      else {
        pbVar19 = pbVar15 + 1;
        bVar6 = false;
      }
      uVar10 = uVar10 - 0x30;
      if ((uVar10 & 0xff) < 10) {
        if (iVar9 == 0x10) {
          if (bVar6) {
            if ((byte *)0x1fffffffffffffda < pbVar22) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-125) - 24) / 4",
                           "strtod_l.c",0x392,"____strtof_l_internal");
            }
            pbVar35 = (byte *)((long)pbVar22 * 4 + 0x95);
          }
          else {
            if (pbVar22 != (byte *)0x0) {
              if (uVar13 != 0 || (byte *)0x1fffffffffffffff < pbVar22) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L) / 4",
                             "strtod_l.c",0x39a,"____strtof_l_internal");
              }
              pbVar35 = (byte *)((0x20 - (long)pbVar22) * 4 + 3);
              goto LAB_0049ab78;
            }
            if (uVar13 == 0xffffffffffffffff) {
              uVar21 = 0xd;
              pbVar35 = (byte *)0x83;
              lVar24 = 0;
              goto LAB_0049a2c4;
            }
            if (0x1fffffffffffffdf < uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 128 - 3) / 4",
                           "strtod_l.c",0x3a6,"____strtof_l_internal");
            }
            pbVar35 = (byte *)(uVar13 * 4 + 0x83);
          }
LAB_0049a2ac:
          lVar24 = (long)pbVar35 >> 0x3f;
          uVar21 = (long)pbVar35 / 10;
        }
        else {
          if (bVar6) {
            if ((byte *)0x7fffffffffffffc2 < pbVar22) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("int_no <= (uintmax_t) ((9223372036854775807L) + (-37) - 24)",
                           "strtod_l.c",0x3b2,"____strtof_l_internal");
            }
            pbVar35 = pbVar22 + 0x3d;
            goto LAB_0049a2ac;
          }
          if (pbVar22 == (byte *)0x0) {
            if (uVar13 != 0xffffffffffffffff) {
              if (0x7fffffffffffffd8 < uVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("lead_zero <= (uintmax_t) ((9223372036854775807L) - 38 - 1)",
                             "strtod_l.c",0x3c6,"____strtof_l_internal");
              }
              pbVar35 = (byte *)(uVar13 + 0x27);
              goto LAB_0049a2ac;
            }
            uVar21 = 3;
            pbVar35 = (byte *)0x27;
            lVar24 = 0;
          }
          else {
            pbVar35 = (byte *)(0x27 - (long)pbVar22);
            if ((uVar13 == 0 && (long)pbVar22 < 0) != (uVar13 != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("lead_zero == 0 && int_no <= (uintmax_t) (9223372036854775807L)",
                           "strtod_l.c",0x3ba,"____strtof_l_internal");
            }
LAB_0049ab78:
            if (-1 < (long)pbVar35) goto LAB_0049a2ac;
            uVar21 = 0;
            pbVar35 = (byte *)0x0;
            lVar24 = 0;
          }
        }
LAB_0049a2c4:
        while (((long)local_b0 <= (long)uVar21 &&
               ((lVar14 = (long)(int)uVar10, uVar21 != local_b0 ||
                (lVar14 <= (long)(pbVar35 +
                                 (((long)pbVar35 / 10 + ((long)pbVar35 >> 0x3f)) - lVar24) * -10))))
               )) {
          pbVar19 = pbVar19 + 1;
          uVar10 = *pbVar19 - 0x30;
          local_b0 = lVar14 + local_b0 * 10;
          if (9 < (uVar10 & 0xff)) goto LAB_0049a874;
        }
        if (uVar13 == 0xffffffffffffffff) {
          fVar38 = 0.0;
          if (iVar8 != 0) {
            fVar38 = -0.0;
          }
          goto LAB_0049a854;
        }
        lVar16 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
        if (!bVar6) {
          fVar38 = 3.4028235e+38;
          if (iVar8 != 0) {
            fVar38 = -INFINITY;
            goto LAB_0049a854;
          }
LAB_0049adb0:
          fVar38 = fVar38 * fVar38;
          goto LAB_0049a854;
        }
        fVar38 = 1.1754944e-38;
        if (iVar8 == 0) goto LAB_0049adb0;
        fVar38 = -0.0;
LAB_0049a854:
        do {
          uVar41 = 0;
          uVar40 = 0;
          pbVar19 = pbVar19 + 1;
        } while ((byte)(*pbVar19 - 0x30) < 10);
        if (param_2 != (long *)0x0) {
          *param_2 = (long)pbVar19;
        }
        goto LAB_0049a42c;
      }
    }
    pbVar19 = pbVar15;
    goto LAB_0049a33c;
  }
  pbVar19 = (byte *)FUN_00420470(pbVar35,pbVar15,pbVar32);
  if (pbVar15 == pbVar19) {
    bVar23 = *pbVar36;
    goto LAB_0049a188;
  }
  if (pbVar19 == pbVar35) goto LAB_0049a014;
  if (pbVar19 < pbVar34) {
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar19;
    }
    goto joined_r0x0049a6a8;
  }
  pbVar22 = (byte *)0x0;
  pbVar35 = pbVar34;
  if (pbVar19 <= pbVar34) {
    if (param_2 == (long *)0x0) goto joined_r0x0049a6a8;
    pbVar22 = (byte *)0x0;
    uVar13 = 0;
    pbVar30 = (byte *)0x0;
    *param_2 = (long)pbVar19;
    goto LAB_0049a394;
  }
  do {
    pbVar15 = pbVar35 + 1;
    if ((byte)(*pbVar35 - 0x30) < 10) {
      pbVar22 = pbVar22 + 1;
    }
    pbVar35 = pbVar15;
  } while (pbVar19 != pbVar15);
  uVar13 = 0;
  pbVar30 = pbVar22;
  uVar21 = local_b0;
joined_r0x0049a418:
  local_b0 = uVar21;
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pbVar19;
  }
LAB_0049a394:
  if (pbVar30 != (byte *)0x0) goto LAB_0049a47c;
  goto joined_r0x0049a6a8;
LAB_0049a874:
  if (bVar6) {
    local_b0 = -local_b0;
  }
LAB_0049a33c:
  if (pbVar22 < pbVar30) {
    if (pbVar15[-1] == 0x30) {
      lVar24 = (long)pbVar30 - (long)pbVar15;
      pbVar35 = pbVar15;
      do {
        pbVar15 = pbVar35 + -1;
        pbVar1 = pbVar35 + -2;
        pbVar30 = pbVar15 + lVar24;
        pbVar35 = pbVar15;
      } while (*pbVar1 == 0x30);
    }
    if (pbVar30 < pbVar22) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("dig_no >= int_no","strtod_l.c",0x405,"____strtof_l_internal");
    }
  }
  uVar21 = local_b0;
  if (pbVar22 != pbVar30 || pbVar30 == (byte *)0x0) goto joined_r0x0049a418;
  if ((long)local_b0 < 0) {
    lVar24 = 4;
    if (iVar9 != 0x10) {
      lVar24 = 1;
    }
    pbVar15 = pbVar15 + -1;
    uVar10 = 0;
    if (iVar9 == 0x10) goto LAB_0049ab0c;
    do {
      uVar17 = (ulong)(9 < *pbVar15 - 0x30);
      while( true ) {
        if ((int)uVar17 == 0) {
          if (*pbVar15 != 0x30) {
            if (uVar10 == 0) goto LAB_0049a38c;
            goto joined_r0x0049ae50;
          }
          uVar21 = uVar21 + lVar24;
          pbVar30 = pbVar30 + -1;
          pbVar22 = pbVar22 + -1;
          uVar10 = (uint)(pbVar30 != (byte *)0x0) & (uint)(uVar21 >> 0x3f);
          if (uVar10 == 0) goto joined_r0x0049a418;
        }
        pbVar15 = pbVar15 + -1;
        if (iVar9 != 0x10) break;
LAB_0049ab0c:
        uVar17 = ((ulong)*(ushort *)(*(long *)(param_4 + 0x68) + (ulong)*pbVar15 * 2) ^ 0x1000) >>
                 0xc & 1;
      }
    } while( true );
  }
LAB_0049a38c:
  uVar21 = local_b0;
joined_r0x0049ae50:
  local_b0 = uVar21;
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pbVar19;
    goto LAB_0049a394;
  }
LAB_0049a47c:
  if (uVar13 != 0) {
    bVar23 = pbVar36[1];
    if (*pbVar36 == *pbVar34) goto LAB_0049a4a4;
LAB_0049a494:
    bVar7 = pbVar34[1];
LAB_0049a498:
    do {
      pbVar34 = pbVar34 + 1;
      if (*pbVar36 != bVar7) goto LAB_0049a494;
LAB_0049a4a4:
      if (bVar23 == 0) {
LAB_0049a4d8:
        if (iVar9 == 0x10) {
          if (0x1fffffffffffffff < uVar13) goto LAB_0049ba0c;
          if (local_b0 + 0x8000000000000000 >> 2 < uVar13) goto LAB_0049bc30;
          uVar21 = uVar13 << 2;
        }
        else {
          if ((long)uVar13 < 0) {
LAB_0049ba0c:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? (uintmax_t) (9223372036854775807L) / 4 : (uintmax_t) (9223372036854775807L))"
                         ,"strtod_l.c",0x438,"____strtof_l_internal");
          }
          uVar21 = uVar13;
          if (local_b0 + 0x8000000000000000 < uVar13) {
LAB_0049bc30:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)) / 4 : ((uintmax_t) exponent - (uintmax_t) (-9223372036854775807L-1)))"
                         ,"strtod_l.c",0x43c,"____strtof_l_internal");
          }
        }
        pbVar30 = pbVar30 + -uVar13;
        local_b0 = local_b0 - uVar21;
        pbVar34 = pbVar34 + lVar16 + uVar13;
        break;
      }
      bVar7 = pbVar34[1];
      if (bVar7 != bVar23) goto LAB_0049a498;
      pbVar35 = pbVar36 + 2;
      pbVar15 = pbVar34 + 2;
      do {
        bVar7 = *pbVar35;
        if (bVar7 == 0) goto LAB_0049a4d8;
        bVar3 = *pbVar15;
        pbVar35 = pbVar35 + 1;
        pbVar15 = pbVar15 + 1;
      } while (bVar7 == bVar3);
      bVar7 = bVar23;
    } while( true );
  }
  if (iVar9 == 0x10) {
    uVar13 = (ulong)*pbVar34;
    lVar24 = *(long *)(param_4 + 0x68);
    uVar4 = *(ushort *)(lVar24 + uVar13 * 2);
    while ((uVar4 >> 0xc & 1) == 0) {
      pbVar34 = pbVar34 + 1;
      uVar13 = (ulong)*pbVar34;
      uVar4 = *(ushort *)(lVar24 + uVar13 * 2);
    }
    while ((int)uVar13 == 0x30) {
      pbVar34 = pbVar34 + 1;
      uVar13 = (ulong)*pbVar34;
    }
    uVar10 = (int)uVar13 - 0x30;
    if (9 < uVar10) {
      uVar10 = *(int *)(*(long *)(param_4 + 0x70) + uVar13 * 4) - 0x57;
    }
    pbVar34 = pbVar34 + 1;
    iVar9 = *(int *)(&DAT_005098b0 + (long)(int)uVar10 * 4);
    if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("bits != 0","strtod_l.c",0x454,"____strtof_l_internal");
    }
    iVar12 = 0x17 - iVar9;
    local_a8[0] = (byte *)((long)(int)uVar10 << ((ulong)(0x18 - iVar9) & 0x3f));
    if ((long)local_b0 < 0) {
      lVar14 = -0x8000000000000000 - (long)iVar9;
    }
    else {
      lVar14 = (0x7fffffffffffffff - local_b0) - (long)iVar9;
      lVar2 = lVar14 + 1;
      lVar14 = lVar14 + 4;
      if (-1 < lVar2) {
        lVar14 = lVar2;
      }
    }
    if ((byte *)(lVar14 >> 2) < pbVar22) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("int_no <= (uintmax_t) (exponent < 0 ? ((9223372036854775807L) - bits + 1) / 4 : ((9223372036854775807L) - exponent - bits + 1) / 4)"
                   ,"strtod_l.c",0x469,"____strtof_l_internal");
    }
    pbVar30 = pbVar30 + -1;
    local_b0 = (long)(iVar9 + -1) + (long)(pbVar22 + -1) * 4 + local_b0;
    if (pbVar30 != (byte *)0x0) {
      do {
        uVar13 = (ulong)*pbVar34;
        pbVar32 = pbVar34;
        if ((*(ushort *)(lVar24 + uVar13 * 2) >> 0xc & 1) == 0) {
          pbVar32 = pbVar34 + lVar16;
          uVar13 = (ulong)*pbVar32;
        }
        uVar10 = (int)uVar13 - 0x30;
        pbVar34 = pbVar32 + 1;
        if (9 < uVar10) {
          uVar10 = *(int *)(*(long *)(param_4 + 0x70) + uVar13 * 4) - 0x57;
        }
        uVar13 = (ulong)(int)uVar10;
        if (iVar12 < 3) {
          local_a8[0] = (byte *)(uVar13 >> ((ulong)(3 - iVar12) & 0x3f) | (ulong)local_a8[0]);
          if (pbVar30 + -1 == (byte *)0x0) goto LAB_0049aa90;
          if (*pbVar34 != 0x30) goto LAB_0049ae84;
          pbVar32 = pbVar32 + 2;
          goto LAB_0049aa88;
        }
        uVar10 = iVar12 - 3;
        pbVar30 = pbVar30 + -1;
        iVar12 = iVar12 + -4;
        local_a8[0] = (byte *)((ulong)local_a8[0] | uVar13 << ((ulong)uVar10 & 0x3f));
      } while (pbVar30 != (byte *)0x0);
    }
    FUN_00499880(local_a8,local_b0,iVar8,0,0,0);
    fVar38 = extraout_s0_01;
    uVar40 = extraout_var_01;
    uVar41 = extraout_var_08;
    goto LAB_0049a42c;
  }
  if ((long)local_b0 < 0) {
    uVar13 = -(long)pbVar22;
    if (-(long)pbVar22 < (long)local_b0) {
      uVar13 = local_b0;
    }
  }
  else {
    uVar13 = (long)pbVar30 - (long)pbVar22;
    if ((long)local_b0 < (long)pbVar30 - (long)pbVar22) {
      uVar13 = local_b0;
    }
  }
  pbVar22 = pbVar22 + uVar13;
  local_b0 = local_b0 - uVar13;
  if (0x27 - (long)pbVar22 < (long)local_b0) {
LAB_0049a548:
    lVar16 = tpidr_el0;
    fVar38 = 3.4028235e+38;
    *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
    if (iVar8 != 0) {
      fVar38 = -INFINITY;
      uVar40 = 0;
      uVar41 = 0;
      goto LAB_0049a42c;
    }
  }
  else {
    if (-0x2d < (long)local_b0) {
      iVar9 = 0;
      if (pbVar22 != (byte *)0x0) {
        ppbVar33 = local_a8 + 1;
        pbVar34 = (byte *)FUN_00499b30(pbVar34,(ulong)pbVar22 & 0xffffffff,ppbVar33,&local_b8,
                                       &local_b0,lVar16,pbVar32);
        if (0 < (long)local_b0) {
          plVar25 = &DAT_004ed550;
          iVar9 = 1;
          ppbVar18 = ppbVar33;
          uVar13 = local_b8;
          ppbVar31 = local_50;
          do {
            uVar17 = (ulong)iVar9;
            uVar21 = uVar17 & local_b0;
            ppbVar27 = ppbVar18;
            while (ppbVar18 = ppbVar27, uVar21 != 0) {
              local_b0 = uVar17 ^ local_b0;
              lVar24 = plVar25[1] + -1;
              if ((long)uVar13 < lVar24) {
                lVar14 = FUN_0041f630(ppbVar31,&DAT_004ed6b8 + (*plVar25 + 1) * 8,lVar24,ppbVar18,
                                      uVar13);
              }
              else {
                lVar14 = FUN_0041f630(ppbVar31,ppbVar18,uVar13,&DAT_004ed6b8 + (*plVar25 + 1) * 8,
                                      lVar24);
              }
              local_b8 = lVar24 + local_b8;
              if (lVar14 == 0) {
                local_b8 = local_b8 - 1;
              }
              uVar13 = local_b8;
              iVar9 = iVar9 << 1;
              plVar25 = plVar25 + 3;
              if (local_b0 == 0) {
                if (ppbVar31 == local_50) {
                  FUN_00401d00(ppbVar33,ppbVar31,local_b8 << 3);
                }
                goto LAB_0049b77c;
              }
              uVar17 = (ulong)iVar9;
              ppbVar27 = ppbVar31;
              ppbVar31 = ppbVar18;
              uVar21 = uVar17 & local_b0;
            }
            iVar9 = iVar9 << 1;
            plVar25 = plVar25 + 3;
          } while( true );
        }
        uVar13 = local_b8;
LAB_0049b77c:
        iVar9 = (int)uVar13 * 0x40 - (int)LZCOUNT(local_a8[uVar13]);
        if (0x80 < iVar9) goto LAB_0049a548;
        if (0x18 < iVar9) {
          uVar10 = iVar9 - 0x18U & 0x3f;
          iVar12 = (int)(iVar9 - 0x18U) >> 6;
          lVar16 = (long)iVar12;
          if (uVar10 == 0) {
            lVar24 = 0x3f;
            local_a8[0] = local_a8[lVar16 + 1];
            lVar16 = lVar16 + -1;
          }
          else {
            lVar24 = (long)(int)uVar10 + -1;
            if (lVar16 < (long)(uVar13 - 1)) {
              local_a8[0] = (byte *)((long)local_a8[(long)(iVar12 + 1) + 1] <<
                                     ((ulong)(0x40 - uVar10) & 0x3f) |
                                    (ulong)local_a8[lVar16 + 1] >> uVar10);
            }
            else {
              local_a8[0] = (byte *)((ulong)local_a8[lVar16 + 1] >> uVar10);
            }
          }
          if (local_a8[1] == (byte *)0x0) {
            iVar12 = 0;
            ppbVar33 = local_a8 + 2;
            do {
              pbVar32 = *ppbVar33;
              iVar12 = iVar12 + 1;
              ppbVar33 = ppbVar33 + 1;
            } while (pbVar32 == (byte *)0x0);
          }
          else {
            iVar12 = 0;
          }
          FUN_00499880(local_a8,(long)(iVar9 + -1),iVar8,local_a8[lVar16 + 1],lVar24,
                       pbVar22 < pbVar30 || iVar12 < lVar16);
          fVar38 = extraout_s0_03;
          uVar40 = extraout_var_03;
          uVar41 = extraout_var_10;
          goto LAB_0049a42c;
        }
        if (pbVar30 == pbVar22) {
          uVar37 = iVar9 - 1;
          uVar10 = uVar37 & 0x3f;
          if (-1 < (int)-uVar37) {
            uVar10 = -(-uVar37 & 0x3f);
          }
          if (uVar10 == 0x17) {
            lVar16 = 1 - uVar13;
            FUN_00401d00(local_a8 + lVar16,ppbVar33,uVar13 << 3);
          }
          else {
            FUN_0041f560(local_a8 + (1 - uVar13),ppbVar33,uVar13,0x17 - uVar10);
            lVar16 = 1 - local_b8;
          }
          if (0 < lVar16) {
            local_a8[0] = (byte *)0x0;
          }
          FUN_00499880(local_a8,(long)(int)uVar37,iVar8,0,0,0);
          fVar38 = extraout_s0_05;
          uVar40 = extraout_var_05;
          uVar41 = extraout_var_12;
          goto LAB_0049a42c;
        }
        FUN_00401d00(local_a8,ppbVar33,uVar13 << 3);
      }
      if ((pbVar30 <= pbVar22) || (0x2c < local_b0 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("dig_no > int_no && exponent <= 0 && exponent >= (-37) - (6 + 1)","strtod_l.c",
                     0x54f,"____strtof_l_internal");
      }
      if (iVar9 < 1) {
        if ((pbVar22 != (byte *)0x0) || (*pbVar34 == 0x30)) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("int_no == 0 && *startp != \'0\'","strtod_l.c",0x55f,"____strtof_l_internal")
          ;
        }
        iVar11 = (int)local_b0;
        iVar12 = (int)((long)((1 - local_b0) * 10) / 3) + 0x19;
        if (0x97 < iVar12) {
          iVar12 = 0x97;
        }
        iVar12 = iVar12 + iVar11;
        if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("need_frac_digits > 0","strtod_l.c",0x574,"____strtof_l_internal");
        }
      }
      else {
        if (pbVar22 == (byte *)0x0 || local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("int_no > 0 && exponent == 0","strtod_l.c",0x559,"____strtof_l_internal");
        }
        iVar11 = 0;
        iVar12 = 0x19 - iVar9;
      }
      lVar24 = (long)iVar12;
      if ((long)pbVar30 - (long)pbVar22 < lVar24) {
        lVar24 = (long)((int)pbVar30 - (int)pbVar22);
      }
      bVar6 = (long)(pbVar22 + lVar24) < (long)pbVar30;
      if (bVar6) {
        pbVar30 = pbVar22 + lVar24;
      }
      iVar12 = (int)pbVar30 - (int)pbVar22;
      ppbVar33 = local_a8 + 1;
      uVar10 = iVar12 - iVar11;
      plVar25 = &DAT_004ed550;
      uVar13 = 0;
      uVar37 = 1;
      ppbVar18 = ppbVar33;
      ppbVar31 = local_50;
      do {
        ppbVar27 = ppbVar18;
        if ((uVar37 & uVar10) != 0) {
          uVar10 = uVar10 ^ uVar37;
          if (uVar13 == 0) {
            uVar13 = plVar25[1] - 1;
            FUN_00401d00(ppbVar31,&DAT_004ed6b8 + (*plVar25 + 1) * 8,uVar13 * 8);
          }
          else {
            lVar24 = FUN_0041f630(ppbVar18,&DAT_004ed6b8 + (*plVar25 + 1) * 8,plVar25[1] + -1,
                                  ppbVar31,uVar13);
            uVar13 = uVar13 + plVar25[1] + -1;
            ppbVar27 = ppbVar31;
            ppbVar31 = ppbVar18;
            if (lVar24 == 0) {
              uVar13 = uVar13 - 1;
            }
          }
        }
        uVar37 = uVar37 << 1;
        plVar25 = plVar25 + 3;
        ppbVar18 = ppbVar27;
      } while (uVar10 != 0);
      if (ppbVar31 == ppbVar33) {
        FUN_00401d00(local_50,ppbVar33,uVar13 << 3);
      }
      FUN_00499b30(pbVar34,iVar12,ppbVar33,&local_b8,&local_b0,lVar16,pbVar32);
      lVar16 = LZCOUNT(local_50[uVar13 - 1]);
      if (lVar16 != 0) {
        FUN_0041f560(local_50,local_50,uVar13,lVar16);
        pbVar32 = (byte *)FUN_0041f560(ppbVar33,ppbVar33,local_b8,lVar16);
        if (pbVar32 != (byte *)0x0) {
          local_a8[local_b8 + 1] = pbVar32;
          local_b8 = local_b8 + 1;
        }
      }
      uVar21 = (ulong)iVar9;
      local_c8 = (uint)bVar6;
      local_b0 = uVar21;
      if (uVar13 == 1) {
        if (local_b8 != 1 || local_50[0] <= local_a8[1]) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("numsize == 1 && n < d","strtod_l.c",0x5d8,"____strtof_l_internal");
        }
        uVar13 = (ulong)local_50[0] >> 0x20;
        iVar12 = 0;
        pbVar32 = local_a8[1];
        do {
          while( true ) {
            uVar21 = 0;
            if (uVar13 != 0) {
              uVar21 = (ulong)pbVar32 / uVar13;
            }
            pbVar36 = (byte *)(uVar21 * ((ulong)local_50[0] & 0xffffffff));
            pbVar32 = (byte *)((long)pbVar32 - uVar21 * uVar13 << 0x20);
            if (pbVar32 < pbVar36) {
              pbVar32 = pbVar32 + (long)local_50[0];
              if (pbVar32 < local_50[0] || pbVar36 <= pbVar32) {
                uVar21 = uVar21 - 1;
              }
              else {
                uVar21 = uVar21 - 2;
                pbVar32 = pbVar32 + (long)local_50[0];
              }
            }
            uVar17 = 0;
            if (uVar13 != 0) {
              uVar17 = (ulong)((long)pbVar32 - (long)pbVar36) / uVar13;
            }
            pbVar35 = (byte *)(uVar17 * ((ulong)local_50[0] & 0xffffffff));
            pbVar32 = (byte *)(((long)pbVar32 - (long)pbVar36) - uVar17 * uVar13 << 0x20);
            if (pbVar32 < pbVar35) {
              pbVar32 = pbVar32 + (long)local_50[0];
              if (pbVar32 < local_50[0] || pbVar35 <= pbVar32) {
                uVar17 = uVar17 - 1;
              }
              else {
                uVar17 = uVar17 - 2;
                pbVar32 = pbVar32 + (long)local_50[0];
              }
            }
            pbVar32 = pbVar32 + -(long)pbVar35;
            pbVar36 = (byte *)(uVar17 | uVar21 << 0x20);
            if (iVar9 == 0) break;
            if (-0x28 < iVar9) {
              iVar12 = 0x18 - iVar9;
              if (iVar12 != 0) {
                FUN_0041f560(local_a8,local_a8,1,iVar12);
                local_a8[0] = (byte *)((ulong)local_a8[0] |
                                      (ulong)pbVar36 >> ((ulong)(0x40 - iVar12) & 0x3f));
              }
              goto LAB_0049b920;
            }
            iVar9 = iVar9 + 0x40;
            local_a8[0] = pbVar36;
          }
          if (pbVar36 == (byte *)0x0) {
            local_b0 = local_b0 - 0x40;
          }
          else {
            iVar11 = (int)LZCOUNT(pbVar36);
            iVar9 = 0x40 - iVar11;
            local_b0 = local_b0 - LZCOUNT(pbVar36);
            if (0x18 < iVar9) {
              iVar12 = iVar11 + 0x18;
              local_a8[0] = (byte *)((ulong)pbVar36 >> ((ulong)(0x40 - iVar12) & 0x3f));
              goto LAB_0049b920;
            }
          }
          local_a8[0] = pbVar36;
        } while (iVar9 < 0x19);
LAB_0049b920:
        FUN_00499880(local_a8,local_b0 - 1,iVar8,pbVar36,(long)(0x3f - iVar12),
                     pbVar32 != (byte *)0x0 || bVar6);
        fVar38 = extraout_s0_04;
        uVar40 = extraout_var_04;
        uVar41 = extraout_var_11;
        goto LAB_0049a42c;
      }
      if (uVar13 != 2) {
        pbVar36 = local_50[uVar13 - 1];
        pbVar32 = local_50[uVar13 - 2];
        iVar12 = FUN_0041f518(ppbVar33,local_50 + (uVar13 - local_b8));
        if (0 < iVar12) {
          local_a8[local_b8 + 1] = (byte *)0x0;
          local_b8 = local_b8 + 1;
        }
        uVar10 = (uint)uVar13;
        if ((long)local_b8 < (long)uVar13) {
          lVar16 = uVar13 - local_b8;
          if (iVar9 < 1) {
            iVar12 = 0;
            local_b0 = local_b0 + lVar16 * -0x40;
          }
          else {
            if ((long)(uVar21 + lVar16 * 0x40) < 0x19) {
              if (lVar16 != 1) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("empty == 1","strtod_l.c",0x686,"____strtof_l_internal");
              }
              iVar12 = 0;
              local_a8[0] = (byte *)0x0;
            }
            else {
              iVar12 = 0x18 - iVar9;
              if (iVar12 != 0) {
                FUN_0041f560(local_a8,local_a8,1,iVar12);
              }
            }
            iVar9 = iVar9 + (int)lVar16 * 0x40;
          }
          uVar21 = local_b8;
          ppbVar18 = ppbVar33 + lVar16 + (int)local_b8;
          if (0 < (int)local_b8) {
            do {
              uVar37 = (int)uVar21 - 1;
              uVar21 = (ulong)uVar37;
              *ppbVar18 = local_a8[(long)(int)uVar37 + 1];
              ppbVar18 = ppbVar18 + -1;
            } while (uVar37 != 0);
          }
          lVar24 = 0;
          do {
            ppbVar33[lVar24] = (byte *)0x0;
            lVar24 = lVar24 + 1;
          } while (lVar16 + 1 != lVar24);
          local_50[uVar13] = (byte *)0x0;
          pbVar35 = local_a8[uVar13 + 1];
          if (iVar9 < 0x19) goto LAB_0049b2d4;
          pbVar34 = (byte *)0x0;
        }
        else {
          if (uVar13 != local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("numsize == densize","strtod_l.c",0x6ab,"____strtof_l_internal");
          }
          uVar21 = uVar13 & 0xffffffff;
          if (0 < (int)uVar10) {
            do {
              iVar12 = (int)uVar21;
              uVar37 = iVar12 - 1;
              uVar21 = (ulong)uVar37;
              local_a8[(long)iVar12 + 1] = local_a8[(long)(int)uVar37 + 1];
            } while (uVar37 != 0);
          }
          local_a8[1] = (byte *)0x0;
          iVar12 = 0;
          local_50[uVar13] = (byte *)0x0;
          pbVar35 = local_a8[uVar13 + 1];
LAB_0049b2d4:
          uVar21 = (ulong)pbVar36 >> 0x20;
LAB_0049b308:
          do {
            if (pbVar36 == pbVar35) {
              pbVar34 = (byte *)0xffffffffffffffff;
            }
            else {
              uVar17 = 0;
              if (uVar21 != 0) {
                uVar17 = (ulong)pbVar35 / uVar21;
              }
              pbVar34 = (byte *)(((ulong)pbVar36 & 0xffffffff) * uVar17);
              pbVar35 = (byte *)((ulong)local_a8[uVar13] >> 0x20 |
                                (long)pbVar35 - uVar17 * uVar21 << 0x20);
              if (pbVar35 < pbVar34) {
                pbVar35 = pbVar35 + (long)pbVar36;
                if (pbVar35 < pbVar34 && pbVar36 <= pbVar35) {
                  uVar17 = uVar17 - 2;
                  pbVar35 = pbVar35 + (long)pbVar36;
                }
                else {
                  uVar17 = uVar17 - 1;
                }
              }
              uVar29 = 0;
              if (uVar21 != 0) {
                uVar29 = (ulong)((long)pbVar35 - (long)pbVar34) / uVar21;
              }
              pbVar15 = (byte *)(((ulong)pbVar36 & 0xffffffff) * uVar29);
              pbVar35 = (byte *)((ulong)local_a8[uVar13] & 0xffffffff |
                                ((long)pbVar35 - (long)pbVar34) - uVar29 * uVar21 << 0x20);
              if (pbVar35 < pbVar15) {
                pbVar35 = pbVar35 + (long)pbVar36;
                if (pbVar35 < pbVar36 || pbVar15 <= pbVar35) {
                  uVar29 = uVar29 - 1;
                }
                else {
                  uVar29 = uVar29 - 2;
                  pbVar35 = pbVar35 + (long)pbVar36;
                }
              }
              pbVar34 = (byte *)(uVar29 | uVar17 << 0x20);
              pbVar35 = pbVar35 + -(long)pbVar15;
              uVar28 = (uVar29 & 0xffffffff) * ((ulong)pbVar32 >> 0x20);
              uVar29 = (uVar29 & 0xffffffff) * ((ulong)pbVar32 & 0xffffffff);
              lVar16 = ((ulong)pbVar32 >> 0x20) * ((ulong)pbVar34 >> 0x20);
              uVar17 = uVar28 + ((ulong)pbVar32 & 0xffffffff) * ((ulong)pbVar34 >> 0x20) +
                       (uVar29 >> 0x20);
              if (uVar17 < uVar28) {
                lVar16 = lVar16 + 0x100000000;
              }
              pbVar15 = (byte *)(lVar16 + (uVar17 >> 0x20));
              for (pbVar22 = (byte *)((uVar29 & 0xffffffff) + (uVar17 << 0x20));
                  (pbVar35 < pbVar15 || ((pbVar15 == pbVar35 && (local_a8[uVar13 - 1] < pbVar22))));
                  pbVar22 = pbVar22 + -(long)pbVar32) {
                pbVar35 = pbVar35 + (long)pbVar36;
                pbVar34 = pbVar34 + -1;
                if (pbVar35 < pbVar36) break;
                pbVar15 = pbVar15 + -(ulong)(pbVar22 < pbVar32);
              }
            }
            pbVar35 = (byte *)FUN_004203c0(ppbVar33,local_50,uVar13 + 1,pbVar34);
            if (pbVar35 != local_a8[uVar13 + 1]) {
              lVar16 = FUN_0041f4c8(ppbVar33,ppbVar33,local_50,uVar13);
              if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("cy != 0","strtod_l.c",0x6d5,"____strtof_l_internal");
              }
              pbVar34 = pbVar34 + -1;
            }
            pbVar35 = local_a8[uVar13];
            local_a8[uVar13 + 1] = pbVar35;
            iVar11 = uVar10 - 1;
            if (0 < (int)(uVar10 - 1)) {
              do {
                iVar5 = iVar11 + -1;
                local_a8[(long)iVar11 + 1] = local_a8[(long)iVar5 + 1];
                iVar11 = iVar5;
              } while (iVar5 != 0);
            }
            local_a8[1] = (byte *)0x0;
            if (iVar9 != 0) {
              if (-0x28 < iVar9) {
                iVar12 = 0x18 - iVar9;
                if (iVar12 != 0) {
                  FUN_0041f560(local_a8,local_a8,1,iVar12);
                  local_a8[0] = (byte *)((ulong)local_a8[0] |
                                        (ulong)pbVar34 >> ((ulong)(0x40 - iVar12) & 0x3f));
                }
                goto LAB_0049b21c;
              }
              iVar9 = iVar9 + 0x40;
              local_a8[0] = pbVar34;
              goto LAB_0049b308;
            }
            if (pbVar34 == (byte *)0x0) {
              local_b0 = local_b0 - 0x40;
            }
            else {
              iVar11 = (int)LZCOUNT(pbVar34);
              iVar9 = 0x40 - iVar11;
              local_b0 = local_b0 - LZCOUNT(pbVar34);
              if (0x18 < iVar9) {
                iVar12 = iVar11 + 0x18;
                local_a8[0] = (byte *)((ulong)pbVar34 >> ((ulong)(0x40 - iVar12) & 0x3f));
                goto LAB_0049b21c;
              }
            }
            local_a8[0] = pbVar34;
          } while (iVar9 < 0x19);
        }
LAB_0049b21c:
        uVar13 = uVar13 & 0xffffffff;
        if (-1 < (int)uVar10) {
          pbVar32 = local_a8[(long)(int)uVar10 + 1];
          while (pbVar32 == (byte *)0x0) {
            uVar10 = (int)uVar13 - 1;
            uVar13 = (ulong)uVar10;
            if (uVar10 == 0xffffffff) break;
            pbVar32 = local_a8[(long)(int)uVar10 + 1];
          }
        }
        FUN_00499880(local_a8,local_b0 - 1,iVar8,pbVar34,(long)(0x3f - iVar12),
                     local_c8 | ~uVar10 >> 0x1f);
        fVar38 = extraout_s0_02;
        uVar40 = extraout_var_02;
        uVar41 = extraout_var_09;
        goto LAB_0049a42c;
      }
      pbVar32 = local_a8[1];
      if ((long)local_b8 < 2) {
        if (local_50[1] <= local_a8[1]) {
          pbVar36 = (byte *)0x0;
          goto LAB_0049aec4;
        }
        pbVar36 = local_a8[1];
        if (iVar9 < 1) {
          pbVar32 = (byte *)0x0;
          local_b0 = uVar21 - 0x40;
          goto LAB_0049aec4;
        }
        iVar9 = 0x18 - iVar9;
        if (iVar9 != 0) {
          FUN_0041f560(local_a8,local_a8,1,iVar9);
          pbVar36 = local_a8[1];
        }
        uVar10 = 0;
        pbVar34 = (byte *)0x0;
        lVar16 = (long)(0x3f - iVar9);
      }
      else {
        pbVar36 = local_a8[2];
LAB_0049aec4:
        uVar13 = (ulong)local_50[1] >> 0x20;
        iVar12 = 0;
        do {
          while (local_50[1] == pbVar36) {
            pbVar36 = local_50[1] + (long)pbVar32;
            if (local_50[1] <= pbVar36) {
              pbVar34 = (byte *)0xffffffffffffffff;
              pbVar35 = local_50[0] + -(ulong)(local_50[0] != (byte *)0x0);
              uVar21 = -(long)local_50[0];
              goto LAB_0049af9c;
            }
            pbVar36 = pbVar36 + -(long)local_50[0];
            if (iVar9 == 0) {
              bVar6 = local_50[0] != (byte *)0x0;
              lVar16 = 0x27;
              local_a8[0] = (byte *)0xffffff;
              pbVar34 = (byte *)0xffffffffffffffff;
LAB_0049b0e0:
              uVar10 = (uint)bVar6;
              goto LAB_0049ad84;
            }
            pbVar34 = (byte *)0xffffffffffffffff;
            pbVar32 = local_50[0];
LAB_0049b024:
            if (-0x28 < iVar9) {
              iVar12 = 0x18 - iVar9;
              if (iVar12 != 0) {
                FUN_0041f560(local_a8,local_a8,1,iVar12);
                local_a8[0] = (byte *)((ulong)local_a8[0] |
                                      (ulong)pbVar34 >> ((ulong)(0x40 - iVar12) & 0x3f));
              }
              goto LAB_0049b08c;
            }
            iVar9 = iVar9 + 0x40;
            local_a8[0] = pbVar34;
          }
          uVar21 = 0;
          if (uVar13 != 0) {
            uVar21 = (ulong)pbVar36 / uVar13;
          }
          pbVar35 = (byte *)(((ulong)local_50[1] & 0xffffffff) * uVar21);
          pbVar36 = (byte *)((ulong)pbVar32 >> 0x20 | (long)pbVar36 - uVar21 * uVar13 << 0x20);
          if (pbVar36 < pbVar35) {
            pbVar36 = pbVar36 + (long)local_50[1];
            if (pbVar36 < local_50[1] || pbVar35 <= pbVar36) {
              uVar21 = uVar21 - 1;
            }
            else {
              uVar21 = uVar21 - 2;
              pbVar36 = pbVar36 + (long)local_50[1];
            }
          }
          uVar17 = 0;
          if (uVar13 != 0) {
            uVar17 = (ulong)((long)pbVar36 - (long)pbVar35) / uVar13;
          }
          pbVar15 = (byte *)(((ulong)local_50[1] & 0xffffffff) * uVar17);
          pbVar36 = (byte *)((ulong)pbVar32 & 0xffffffff |
                            ((long)pbVar36 - (long)pbVar35) - uVar17 * uVar13 << 0x20);
          if (pbVar36 < pbVar15) {
            pbVar36 = pbVar36 + (long)local_50[1];
            if (pbVar36 < local_50[1] || pbVar15 <= pbVar36) {
              uVar17 = uVar17 - 1;
            }
            else {
              uVar17 = uVar17 - 2;
              pbVar36 = pbVar36 + (long)local_50[1];
            }
          }
          pbVar34 = (byte *)(uVar17 | uVar21 << 0x20);
          pbVar36 = pbVar36 + -(long)pbVar15;
          uVar29 = (uVar17 & 0xffffffff) * ((ulong)local_50[0] >> 0x20);
          uVar17 = (uVar17 & 0xffffffff) * ((ulong)local_50[0] & 0xffffffff);
          lVar24 = ((ulong)local_50[0] >> 0x20) * ((ulong)pbVar34 >> 0x20);
          uVar21 = uVar29 + ((ulong)local_50[0] & 0xffffffff) * ((ulong)pbVar34 >> 0x20) +
                   (uVar17 >> 0x20);
          lVar16 = lVar24 + 0x100000000;
          if (uVar29 <= uVar21) {
            lVar16 = lVar24;
          }
          pbVar35 = (byte *)(lVar16 + (uVar21 >> 0x20));
          uVar21 = (uVar17 & 0xffffffff) + (uVar21 << 0x20);
LAB_0049af9c:
          do {
            if ((pbVar35 <= pbVar36) && (!(pbVar35 == pbVar36 && uVar21 != 0))) break;
            uVar17 = uVar21 - (long)local_50[0];
            pbVar36 = pbVar36 + (long)local_50[1];
            pbVar34 = pbVar34 + -1;
            pbVar35 = pbVar35 + -(ulong)(uVar21 < uVar17);
            uVar21 = uVar17;
          } while (local_50[1] <= pbVar36);
          pbVar32 = (byte *)-uVar21;
          bVar6 = pbVar32 != (byte *)0x0;
          pbVar36 = pbVar36 + (-(ulong)bVar6 - (long)pbVar35);
          if (iVar9 != 0) goto LAB_0049b024;
          if (pbVar34 == (byte *)0x0) {
            local_b0 = local_b0 - 0x40;
          }
          else {
            iVar11 = (int)LZCOUNT(pbVar34);
            iVar9 = 0x40 - iVar11;
            local_b0 = local_b0 - LZCOUNT(pbVar34);
            if (0x18 < iVar9) {
              iVar11 = iVar11 + 0x18;
              lVar16 = (long)(0x3f - iVar11);
              local_a8[0] = (byte *)((ulong)pbVar34 >> ((ulong)(0x40 - iVar11) & 0x3f));
              goto LAB_0049b0e0;
            }
          }
          local_a8[0] = pbVar34;
        } while (iVar9 < 0x19);
LAB_0049b08c:
        uVar10 = (uint)(pbVar32 != (byte *)0x0);
        lVar16 = (long)(0x3f - iVar12);
      }
LAB_0049ad84:
      FUN_00499880(local_a8,local_b0 - 1,iVar8,pbVar34,lVar16,
                   (uint)(pbVar36 != (byte *)0x0) | uVar10 | local_c8);
      fVar38 = extraout_s0_00;
      uVar40 = extraout_var_00;
      uVar41 = extraout_var_07;
      goto LAB_0049a42c;
    }
    lVar16 = tpidr_el0;
    fVar38 = 1.1754944e-38;
    *(undefined4 *)((undefined *)0x80 + lVar16) = 0x22;
    if (iVar8 != 0) {
      fVar38 = -0.0;
      uVar40 = 0;
      uVar41 = 0;
      goto LAB_0049a42c;
    }
  }
  fVar38 = fVar38 * fVar38;
  uVar40 = 0;
  uVar41 = 0;
  goto LAB_0049a42c;
LAB_0049aa90:
  uVar41 = 0;
  goto LAB_0049aa94;
  while (bVar23 = *pbVar32, pbVar32 = pbVar32 + 1, bVar23 == 0x30) {
LAB_0049aa88:
    if (pbVar34 + (long)(pbVar30 + -1) == pbVar32) goto LAB_0049aa90;
  }
LAB_0049ae84:
  uVar41 = 1;
LAB_0049aa94:
  FUN_00499880(local_a8,local_b0,iVar8,uVar13 << ((ulong)(iVar12 + 0x3d) & 0x3f),0x3f,uVar41);
  fVar38 = extraout_s0;
  uVar40 = extraout_var;
  uVar41 = extraout_var_06;
LAB_0049a42c:
  auVar39._4_4_ = uVar40;
  auVar39._0_4_ = fVar38;
  auVar39._8_8_ = uVar41;
  return auVar39;
}

