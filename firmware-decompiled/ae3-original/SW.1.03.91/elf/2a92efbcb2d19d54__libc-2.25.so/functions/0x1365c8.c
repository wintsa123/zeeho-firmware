// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001365c8
// address: 0x1365c8
// body: available
// range: 0x1365c8-0x138483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x137644 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1381fc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13821c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138244 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138264 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138294 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1382b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1382d4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1382fc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13831c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001365c8(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  size_t sVar14;
  long lVar15;
  byte *pbVar17;
  byte *pbVar16;
  long lVar18;
  byte *pbVar19;
  long lVar20;
  char **ppcVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  char *pcVar26;
  char *pcVar27;
  byte *pbVar28;
  long lVar29;
  char *pcVar30;
  byte *pbVar31;
  ulong uVar32;
  uint uVar33;
  byte *pbVar34;
  ulong uVar35;
  byte *pbVar36;
  ulong uVar37;
  byte *pbVar38;
  byte *pbVar39;
  char **ppcVar40;
  char *pcVar41;
  long *plVar42;
  char *pcVar43;
  byte *pbVar44;
  char **ppcVar45;
  char **ppcVar46;
  char *pcVar47;
  float fVar48;
  undefined1 auVar49 [16];
  ulong *local_100;
  long *local_f8;
  char **local_e8;
  uint local_c8;
  int local_c4;
  long local_b8;
  ulong local_b0;
  char *local_a8 [11];
  char *local_50 [10];
  
  pbVar39 = (byte *)0x0;
  lVar13 = *(long *)(param_4 + 8);
  pcVar47 = (char *)0x0;
  if (param_3 != 0) {
    pcVar47 = *(char **)(lVar13 + 0x50);
    if ((byte)(*pcVar47 - 1U) < 0xfe) {
      pbVar39 = *(byte **)(lVar13 + 0x48);
      if (*pbVar39 == 0) {
        pcVar47 = (char *)0x0;
        pbVar39 = (byte *)0x0;
      }
    }
    else {
      pcVar47 = (char *)0x0;
    }
  }
  pbVar44 = *(byte **)(lVar13 + 0x40);
  sVar14 = strlen((char *)pbVar44);
  if (sVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x242,"____strtof_l_internal");
  }
  local_b0 = 0;
  pbVar36 = param_1 + -1;
  while( true ) {
    bVar2 = pbVar36[1];
    uVar24 = (ulong)bVar2;
    pbVar31 = pbVar36 + 1;
    if ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar24 * 2) >> 0xd & 1) == 0) break;
    pbVar36 = pbVar31;
  }
  if (bVar2 == 0x2d) {
    uVar24 = (ulong)pbVar36[2];
    pbVar31 = pbVar36 + 2;
    local_c4 = 1;
  }
  else {
    local_c4 = 0;
    if (bVar2 == 0x2b) {
      uVar24 = (ulong)pbVar36[2];
      pbVar31 = pbVar36 + 2;
    }
  }
  bVar2 = *pbVar44;
  uVar10 = (uint)uVar24;
  uVar33 = uVar10;
  if (bVar2 == 0) {
LAB_00136680:
    if (9 < (uVar33 - 0x30 & 0xff)) goto LAB_00136690;
  }
  else {
    if (uVar10 == bVar2) {
      lVar13 = 1;
      do {
        pbVar36 = pbVar44 + lVar13;
        pbVar38 = pbVar31 + lVar13;
        uVar33 = (uint)*pbVar38;
        if (*pbVar36 == 0) goto LAB_00136680;
        lVar13 = lVar13 + 1;
      } while (*pbVar36 == *pbVar38);
    }
LAB_00136690:
    if (9 < (uVar10 - 0x30 & 0xff)) {
      if ((*(uint *)(&LAB_00206888 + uVar24 * 4) & 0xff) == 0x69) {
        iVar9 = strncasecmp_l((char *)pbVar31,"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar9 == 0) {
          if (param_2 != (long *)0x0) {
            iVar9 = strncasecmp_l((char *)(pbVar31 + 3),"inity",5,(__locale_t)&PTR_PTR_00246860);
            pbVar39 = pbVar31 + 8;
            if (iVar9 != 0) {
              pbVar39 = pbVar31 + 3;
            }
            *param_2 = (long)pbVar39;
          }
          uVar24 = 0x7f800000;
          if (local_c4 != 0) {
            uVar24 = 0xff800000;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar24;
          return auVar5;
        }
      }
      else if (((*(uint *)(&LAB_00206888 + uVar24 * 4) & 0xff) == 0x6e) &&
              (iVar9 = strncasecmp_l((char *)pbVar31,"nan",3,(__locale_t)&PTR_PTR_00246860),
              iVar9 == 0)) {
        auVar49 = ZEXT816(0x7fc00000);
        pbVar39 = pbVar31 + 3;
        if (pbVar31[3] == 0x28) {
          auVar49 = __strtof_nan(0x7fc00000,pbVar31 + 4,local_50,0x29);
          pbVar39 = (byte *)(local_50[0] + 1);
          if (*local_50[0] != ')') {
            pbVar39 = pbVar31 + 3;
          }
        }
        if (param_2 == (long *)0x0) {
          return auVar49;
        }
        *param_2 = (long)pbVar39;
        return auVar49;
      }
joined_r0x00138140:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)param_1;
        return ZEXT816(0);
      }
      goto LAB_001366c8;
    }
  }
  lVar13 = *(long *)(param_4 + 0x70);
  if (uVar10 == 0x30) {
    uVar25 = (ulong)pbVar31[1];
    if (*(int *)(lVar13 + uVar25 * 4) == 0x78) {
      pbVar36 = pbVar31 + 2;
      bVar8 = pbVar31[2];
      uVar24 = (ulong)bVar8;
      if (pbVar39 != (byte *)0x0) {
        iVar9 = 0x10;
        pcVar47 = (char *)0x0;
        pbVar31 = pbVar36;
        goto LAB_00136704;
      }
      if (bVar8 != 0x30) {
        pcVar47 = (char *)0x0;
        uVar24 = (ulong)(uint)bVar8;
        iVar9 = 0x10;
        pbVar31 = pbVar36;
        goto LAB_00136788;
      }
      uVar25 = (ulong)pbVar31[3];
      pcVar47 = (char *)0x0;
      iVar9 = 0x10;
      pbVar31 = pbVar36;
    }
    else {
      iVar9 = 10;
      if (pbVar39 != (byte *)0x0) {
LAB_00136704:
        pbVar36 = pbVar31;
        if ((int)uVar24 == 0x30) goto LAB_00136754;
        do {
          if (*pbVar39 == 0) {
            lVar15 = -1;
          }
          else {
            if (*pbVar36 != *pbVar39) goto LAB_00136788;
            lVar15 = 1;
            while (pbVar38 = pbVar39 + lVar15, *pbVar38 != 0) {
              pbVar34 = pbVar36 + lVar15;
              lVar15 = lVar15 + 1;
              if (*pbVar34 != *pbVar38) goto LAB_00136788;
            }
            lVar15 = lVar15 + -1;
          }
          pbVar36 = pbVar36 + lVar15;
LAB_00136754:
          do {
            pbVar38 = pbVar36 + 1;
            uVar24 = (ulong)*pbVar38;
            pbVar36 = pbVar36 + 1;
          } while (*pbVar38 == 0x30);
        } while( true );
      }
    }
    pbVar38 = pbVar31;
    uVar24 = uVar25;
    while (pbVar36 = pbVar38 + 1, (int)uVar24 == 0x30) {
      uVar24 = (ulong)pbVar38[2];
      pbVar38 = pbVar36;
    }
  }
  else {
    iVar9 = 10;
    if (pbVar39 != (byte *)0x0) goto LAB_00136704;
    iVar9 = 10;
    pbVar36 = pbVar31;
  }
LAB_00136788:
  uVar33 = (int)uVar24 - 0x30;
  pbVar38 = pbVar36;
  if (((uVar33 & 0xff) < 10) ||
     (uVar10 = *(uint *)(lVar13 + uVar24 * 4) & 0xff, (uVar10 - 0x61 & 0xff) < 6 && iVar9 == 0x10))
  {
LAB_00136888:
    pbVar34 = (byte *)0x0;
LAB_00136890:
    do {
      if (((uVar33 & 0xff) < 10) ||
         ((iVar9 == 0x10 && ((*(int *)(lVar13 + uVar24 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar34 = pbVar34 + 1;
      }
      else {
        if (pbVar39 == (byte *)0x0) goto LAB_001368a8;
        if (*pbVar39 == 0) {
          pbVar38 = pbVar38 + -1;
        }
        else {
          if (*pbVar38 != *pbVar39) goto LAB_001368a8;
          lVar15 = 1;
          while (pbVar19 = pbVar39 + lVar15, *pbVar19 != 0) {
            pbVar28 = pbVar38 + lVar15;
            lVar15 = lVar15 + 1;
            if (*pbVar28 != *pbVar19) goto LAB_001368a8;
          }
          pbVar38 = pbVar38 + lVar15 + -1;
        }
      }
      uVar24 = (ulong)pbVar38[1];
      uVar33 = pbVar38[1] - 0x30;
      pbVar38 = pbVar38 + 1;
    } while( true );
  }
  if (bVar2 == 0) {
LAB_001367e8:
    if (((iVar9 != 0x10 || pbVar36 != pbVar31) || ((byte)(pbVar36[sVar14] - 0x30) < 10)) ||
       ((*(int *)(lVar13 + (ulong)pbVar36[sVar14] * 4) - 0x61U & 0xff) < 6)) goto LAB_00136888;
  }
  else {
    if (*pbVar36 == bVar2) {
      lVar15 = 1;
      do {
        pbVar34 = pbVar44 + lVar15;
        if (*pbVar34 == 0) goto LAB_001367e8;
        pbVar19 = pbVar36 + lVar15;
        lVar15 = lVar15 + 1;
      } while (*pbVar19 == *pbVar34);
    }
    if (iVar9 == 0x10) {
      if (uVar10 == 0x70 && pbVar36 != pbVar31) goto LAB_00136888;
    }
    else {
      pbVar34 = (byte *)0x0;
      if (uVar10 == 0x65) goto LAB_00136890;
    }
  }
  pbVar39 = (byte *)FUN_00142090(pbVar31,pbVar36,pbVar39,pcVar47);
  if (param_2 != (long *)0x0) {
    if (pbVar39 == pbVar31) {
      pbVar39 = pbVar36 + -1;
      if (iVar9 != 0x10) {
        pbVar39 = param_1;
      }
      *param_2 = (long)pbVar39;
    }
    else {
      *param_2 = (long)pbVar39;
    }
  }
LAB_00136848:
  if (local_c4 != 0) {
    return ZEXT816(0x8000000080000000);
  }
LAB_001366c8:
  return ZEXT816(0);
LAB_001371fc:
  bVar7 = false;
  goto LAB_00137200;
LAB_001368a8:
  if (pcVar47 == (char *)0x0 || pbVar38 <= pbVar31) {
LAB_001368b4:
    uVar25 = -(ulong)(pbVar34 == (byte *)0x0);
    if (bVar2 == 0) {
LAB_001368f4:
      pbVar31 = pbVar38 + sVar14;
      bVar2 = pbVar38[sVar14];
      pbVar38 = pbVar31;
      while( true ) {
        uVar24 = (ulong)bVar2;
        if ((9 < (byte)(bVar2 - 0x30)) &&
           ((pbVar19 = pbVar38 + ((long)pbVar34 - (long)pbVar31), iVar9 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar24 * 4) - 0x61U & 0xff))))) break;
        bVar7 = bVar2 == 0x30;
        uVar24 = (long)pbVar38 - (long)pbVar31;
        pbVar38 = pbVar38 + 1;
        bVar2 = *pbVar38;
        if (bVar7 || uVar25 != 0xffffffffffffffff) {
          uVar24 = uVar25;
        }
        uVar25 = uVar24;
      }
    }
    else {
      if (*pbVar38 == bVar2) {
        lVar13 = 1;
        do {
          pbVar31 = pbVar44 + lVar13;
          if (*pbVar31 == 0) goto LAB_001368f4;
          pbVar19 = pbVar38 + lVar13;
          lVar13 = lVar13 + 1;
        } while (*pbVar19 == *pbVar31);
      }
      pbVar19 = pbVar34;
    }
    if ((long)pbVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x357,"____strtof_l_internal");
    }
    uVar33 = *(uint *)(*(long *)(param_4 + 0x70) + uVar24 * 4) & 0xff;
    if ((uVar33 == 0x70 && iVar9 == 0x10) || (uVar33 == 0x65 && iVar9 != 0x10)) {
      bVar2 = pbVar38[1];
      if (bVar2 != 0x2d) {
        if (bVar2 == 0x2b) {
          uVar33 = pbVar38[2] - 0x30;
          if ((uVar33 & 0xff) < 10) {
            pbVar31 = pbVar38 + 2;
            if (iVar9 == 0x10) goto LAB_0013729c;
LAB_001369a8:
            if (pbVar34 != (byte *)0x0) {
              if ((uVar25 == 0 && (long)pbVar34 < 0) != (uVar25 != 0)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",
                              0x39e,"____strtof_l_internal");
              }
              uVar24 = 0x27 - (long)pbVar34;
              goto LAB_001369c0;
            }
            if (uVar25 == 0xffffffffffffffff) {
              uVar24 = 9;
              uVar35 = 3;
              bVar7 = false;
              goto LAB_00136f14;
            }
            if (0x7fffffffffffffd8 < uVar25) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)","strtod_l.c",
                            0x3aa,"____strtof_l_internal");
            }
            uVar24 = uVar25 + 0x27;
            goto LAB_001369d0;
          }
        }
        else {
          uVar33 = bVar2 - 0x30;
          if ((uVar33 & 0xff) < 10) {
            pbVar31 = pbVar38 + 1;
            if (iVar9 != 0x10) goto LAB_001369a8;
LAB_0013729c:
            if (pbVar34 == (byte *)0x0) {
              if (uVar25 == 0xffffffffffffffff) {
                uVar24 = 1;
                uVar35 = 0xd;
                bVar7 = false;
                goto LAB_00136f14;
              }
              if (0x1fffffffffffffdf < uVar25) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4","strtod_l.c"
                              ,0x38a,"____strtof_l_internal");
              }
              uVar24 = uVar25 * 4 + 0x83;
              goto LAB_001369d0;
            }
            if (uVar25 != 0 || (byte *)0x1fffffffffffffff < pbVar34) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                            0x37e,"____strtof_l_internal");
            }
            uVar24 = (0x20 - (long)pbVar34) * 4 + 3;
LAB_001369c0:
            if ((long)uVar24 < 0) {
              uVar24 = 0;
            }
LAB_001369d0:
            bVar7 = false;
            uVar35 = uVar24 / 10;
            uVar24 = uVar24 % 10;
            goto LAB_00136f14;
          }
        }
        goto LAB_00136a28;
      }
      pbVar31 = pbVar38 + 2;
      uVar33 = pbVar38[2] - 0x30;
      if (9 < (uVar33 & 0xff)) goto LAB_00136a28;
      if (iVar9 == 0x10) {
        if ((byte *)0x1fffffffffffffda < pbVar34) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4","strtod_l.c",
                        0x376,"____strtof_l_internal");
        }
        pbVar28 = (byte *)((long)pbVar34 * 4 + 0x95);
      }
      else {
        if ((byte *)0x7fffffffffffffc2 < pbVar34) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)","strtod_l.c",
                        0x396,"____strtof_l_internal");
        }
        pbVar28 = pbVar34 + 0x3d;
      }
      bVar7 = true;
      uVar35 = (ulong)pbVar28 / 10;
      uVar24 = (ulong)pbVar28 % 10;
LAB_00136f14:
      do {
        if (((long)uVar35 < (long)local_b0) ||
           ((lVar13 = (long)(int)uVar33, local_b0 == uVar35 && ((long)uVar24 < lVar13)))) {
          if (uVar25 == 0xffffffffffffffff) {
            uVar24 = 0;
            if (local_c4 != 0) {
              uVar24 = 0x80000000;
            }
            goto LAB_00136f58;
          }
          puVar4 = PTR_00246e40;
          lVar13 = tpidr_el0;
          *(undefined4 *)(puVar4 + lVar13) = 0x22;
          if (bVar7) {
            fVar48 = 1.1754944e-38;
            if (local_c4 != 0) {
              uVar24 = 0x80000000;
              goto LAB_00136f58;
            }
          }
          else {
            if (local_c4 != 0) {
              uVar24 = 0xff800000;
              goto LAB_00136f58;
            }
            fVar48 = 3.4028235e+38;
          }
          uVar24 = (ulong)(uint)(fVar48 * fVar48);
LAB_00136f58:
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar24;
            auVar49._8_8_ = 0;
            auVar49._0_8_ = uVar24;
            pbVar31 = pbVar31 + 1;
          } while ((byte)(*pbVar31 - 0x30) < 10);
          if (param_2 == (long *)0x0) {
            return auVar6;
          }
          *param_2 = (long)pbVar31;
          return auVar49;
        }
        pbVar31 = pbVar31 + 1;
        uVar33 = *pbVar31 - 0x30;
        local_b0 = lVar13 + local_b0 * 10;
      } while ((uVar33 & 0xff) < 10);
      uVar24 = -local_b0;
      if (!bVar7) {
        uVar24 = local_b0;
      }
      local_b0 = uVar24;
    }
    else {
LAB_00136a28:
      pbVar31 = pbVar38;
    }
    pbVar16 = pbVar38;
    pbVar28 = pbVar19;
    if (pbVar34 < pbVar19) {
      if (pbVar38[-1] == 0x30) {
        pbVar17 = pbVar38;
        do {
          pbVar16 = pbVar17 + -1;
          pbVar1 = pbVar17 + -2;
          pbVar28 = pbVar16 + (long)pbVar19 + -(long)pbVar38;
          pbVar17 = pbVar16;
        } while (*pbVar1 == 0x30);
        if (pbVar28 < pbVar34) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dig_no >= int_no","strtod_l.c",0x3e9,"____strtof_l_internal");
        }
        goto LAB_00136a70;
      }
    }
    else {
LAB_00136a70:
      if (pbVar28 == (byte *)0x0 || pbVar28 != pbVar34) goto LAB_00136d38;
      if ((long)local_b0 < 0) {
        pbVar16 = pbVar16 + -1;
        uVar33 = 0;
        lVar13 = 4;
        if (iVar9 != 0x10) {
          lVar13 = 1;
        }
        uVar35 = (ulong)*pbVar16;
        uVar24 = local_b0;
        if (iVar9 == 0x10) goto LAB_00136e6c;
        do {
          uVar10 = (uint)(9 < (int)uVar35 - 0x30U);
          while( true ) {
            if (uVar10 == 0) {
              if ((int)uVar35 != 0x30) {
                if (uVar33 != 0) goto joined_r0x001372dc;
                goto LAB_00136d38;
              }
              uVar24 = uVar24 + lVar13;
              pbVar28 = pbVar28 + -1;
              pbVar34 = pbVar34 + -1;
              uVar33 = (uint)(pbVar28 != (byte *)0x0) & (uint)(uVar24 >> 0x3f);
              if (uVar33 == 0) goto joined_r0x001372dc;
            }
            pbVar16 = pbVar16 + -1;
            uVar35 = (ulong)*pbVar16;
            if (iVar9 != 0x10) break;
LAB_00136e6c:
            uVar10 = (*(ushort *)(*(long *)(param_4 + 0x68) + uVar35 * 2) ^ 0x1000) >> 0xc & 1;
          }
        } while( true );
      }
    }
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar31;
      goto LAB_00136a8c;
    }
  }
  else {
    pbVar19 = (byte *)FUN_00142090(pbVar31,pbVar38,pbVar39,pcVar47);
    if (pbVar38 == pbVar19) {
      bVar2 = *pbVar44;
      goto LAB_001368b4;
    }
    if (pbVar19 == pbVar31) goto joined_r0x00138140;
    if (pbVar19 < pbVar36) {
LAB_001380e4:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)pbVar19;
      }
      goto LAB_00136848;
    }
    pbVar34 = (byte *)0x0;
    pbVar38 = pbVar36;
    if (pbVar19 <= pbVar36) goto LAB_001380e4;
    do {
      pbVar31 = pbVar38 + 1;
      if ((byte)(*pbVar38 - 0x30) < 10) {
        pbVar34 = pbVar34 + 1;
      }
      pbVar38 = pbVar31;
    } while (pbVar19 != pbVar31);
    uVar25 = 0;
    pbVar28 = pbVar34;
LAB_00136d38:
    uVar24 = local_b0;
joined_r0x001372dc:
    local_b0 = uVar24;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar31;
    }
LAB_00136a8c:
    if (pbVar28 == (byte *)0x0) goto LAB_00136848;
  }
  if (uVar25 != 0) {
    bVar2 = pbVar44[1];
    if (*pbVar44 == *pbVar36) goto LAB_00136ab8;
LAB_00136aa8:
    bVar8 = pbVar36[1];
LAB_00136aac:
    do {
      pbVar36 = pbVar36 + 1;
      if (*pbVar44 != bVar8) goto LAB_00136aa8;
LAB_00136ab8:
      if (bVar2 == 0) {
LAB_00136aec:
        if (iVar9 == 0x10) {
          if (0x1fffffffffffffff < uVar25) goto LAB_00138368;
          uVar24 = local_b0 + 0x8000000000000000 >> 2;
          uVar35 = uVar25 << 2;
        }
        else {
          if ((long)uVar25 < 0) {
LAB_00138368:
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                          ,"strtod_l.c",0x41c,"____strtof_l_internal");
          }
          uVar24 = local_b0 + 0x8000000000000000;
          uVar35 = uVar25;
        }
        if (uVar24 < uVar25) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                        ,"strtod_l.c",0x420,"____strtof_l_internal");
        }
        pbVar28 = pbVar28 + -uVar25;
        pbVar36 = pbVar36 + sVar14 + uVar25;
        local_b0 = local_b0 - uVar35;
        break;
      }
      bVar8 = pbVar36[1];
      if (bVar8 != bVar2) goto LAB_00136aac;
      lVar13 = 2;
      do {
        pbVar31 = pbVar44 + lVar13;
        if (*pbVar31 == 0) goto LAB_00136aec;
        pbVar38 = pbVar36 + lVar13;
        lVar13 = lVar13 + 1;
      } while (*pbVar38 == *pbVar31);
      bVar8 = bVar2;
    } while( true );
  }
  if (iVar9 == 0x10) {
    uVar24 = (ulong)*pbVar36;
    lVar13 = *(long *)(param_4 + 0x68);
    uVar3 = *(ushort *)(lVar13 + uVar24 * 2);
    while ((uVar3 >> 0xc & 1) == 0) {
      pbVar36 = pbVar36 + 1;
      uVar24 = (ulong)*pbVar36;
      uVar3 = *(ushort *)(lVar13 + uVar24 * 2);
    }
    while ((int)uVar24 == 0x30) {
      pbVar36 = pbVar36 + 1;
      uVar24 = (ulong)*pbVar36;
    }
    uVar33 = (int)uVar24 - 0x30;
    pbVar36 = pbVar36 + 1;
    if (9 < uVar33) {
      uVar33 = *(int *)(*(long *)(param_4 + 0x70) + uVar24 * 4) - 0x57;
    }
    iVar9 = *(int *)(&DAT_00212370 + (long)(int)uVar33 * 4);
    if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x438,"____strtof_l_internal");
    }
    iVar11 = 0x17 - iVar9;
    local_a8[0] = (char *)((long)(int)uVar33 << ((ulong)(0x18 - iVar9) & 0x3f));
    if ((long)local_b0 < 0) {
      lVar15 = -0x8000000000000000 - (long)iVar9;
    }
    else {
      lVar15 = (0x7fffffffffffffff - local_b0) - (long)iVar9;
      lVar18 = lVar15 + 1;
      lVar15 = lVar15 + 4;
      if (-1 < lVar18) {
        lVar15 = lVar18;
      }
    }
    if ((byte *)(lVar15 >> 2) < pbVar34) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x44d,"____strtof_l_internal");
    }
    pbVar28 = pbVar28 + -1;
    uVar24 = (long)(iVar9 + -1) + (long)(pbVar34 + -1) * 4 + local_b0;
    local_b0 = uVar24;
    if (pbVar28 != (byte *)0x0) {
      bVar7 = false;
      pcVar47 = local_a8[0];
      do {
        uVar25 = (ulong)*pbVar36;
        pbVar39 = pbVar36;
        if ((*(ushort *)(lVar13 + uVar25 * 2) >> 0xc & 1) == 0) {
          pbVar39 = pbVar36 + sVar14;
          uVar25 = (ulong)*pbVar39;
        }
        uVar33 = (int)uVar25 - 0x30;
        pbVar36 = pbVar39 + 1;
        if (9 < uVar33) {
          uVar33 = *(int *)(*(long *)(param_4 + 0x70) + uVar25 * 4) - 0x57;
        }
        uVar25 = (ulong)(int)uVar33;
        pbVar28 = pbVar28 + -1;
        if (iVar11 < 3) {
          if (bVar7) {
            local_a8[0] = pcVar47;
          }
          local_a8[0] = (char *)(uVar25 >> ((ulong)(3 - iVar11) & 0x3f) | (ulong)local_a8[0]);
          pcVar43 = (char *)(uVar25 << ((ulong)(iVar11 + 0x3d) & 0x3f));
          if (pbVar28 == (byte *)0x0) goto LAB_001371fc;
          if (pbVar39[1] != 0x30) goto LAB_00137d18;
          pbVar39 = pbVar39 + 2;
          goto LAB_001371f4;
        }
        uVar33 = iVar11 - 3;
        bVar7 = true;
        iVar11 = iVar11 + -4;
        pcVar47 = (char *)((ulong)pcVar47 | uVar25 << ((ulong)uVar33 & 0x3f));
      } while (pbVar28 != (byte *)0x0);
      local_a8[0] = pcVar47;
    }
    bVar7 = false;
    lVar18 = 0;
    pcVar43 = (char *)0x0;
    goto LAB_00137204;
  }
  if ((long)local_b0 < 0) {
    uVar24 = -(long)pbVar34;
    if (-(long)pbVar34 < (long)local_b0) {
      uVar24 = local_b0;
    }
  }
  else {
    uVar24 = (long)pbVar28 - (long)pbVar34;
    if ((long)local_b0 < (long)pbVar28 - (long)pbVar34) {
      uVar24 = local_b0;
    }
  }
  local_b0 = local_b0 - uVar24;
  pbVar34 = pbVar34 + uVar24;
  if (0x27 - (long)pbVar34 < (long)local_b0) {
LAB_00137c58:
    puVar4 = PTR_00246e40;
    lVar13 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar13) = 0x22;
    if (local_c4 == 0) {
      return ZEXT816(0x7f800000);
    }
    return ZEXT816(0xff800000);
  }
  if ((long)local_b0 < -0x2d) {
    puVar4 = PTR_00246e40;
    lVar13 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar13) = 0x22;
    if (local_c4 == 0) {
      return ZEXT816(0);
    }
    return ZEXT816(0x80000000);
  }
  if (pbVar34 == (byte *)0x0) {
    if ((pbVar28 == (byte *)0x0) || (0x2d < local_b0 + 0x2d)) {
LAB_001383c8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "strtod_l.c",0x53c,"____strtof_l_internal");
    }
    if (*pbVar36 == 0x30) {
LAB_00138200:
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x54c,"____strtof_l_internal"
                   );
    }
    iVar12 = (int)local_b0;
    iVar11 = (int)(((1 - local_b0) * 10) / 3) + 0x19;
    if (0x97 < iVar11) {
      iVar11 = 0x97;
    }
    iVar11 = iVar11 + iVar12;
    if (iVar11 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","strtod_l.c",0x561,"____strtof_l_internal");
    }
    iVar9 = 0;
    local_e8 = (char **)0x0;
  }
  else {
    ppcVar45 = local_a8 + 1;
    pbVar36 = (byte *)FUN_001362b0(pbVar36,(ulong)pbVar34 & 0xffffffff,ppcVar45,&local_b8,&local_b0,
                                   sVar14,pbVar39);
    if (0 < (long)local_b0) {
      plVar42 = &DAT_002125b0;
      iVar9 = 1;
      ppcVar21 = local_50;
      lVar13 = local_b8;
      ppcVar46 = ppcVar45;
      do {
        uVar25 = (ulong)iVar9;
        uVar24 = uVar25 & local_b0;
        ppcVar40 = ppcVar21;
        while (ppcVar21 = ppcVar40, uVar24 != 0) {
          local_b0 = uVar25 ^ local_b0;
          lVar15 = plVar42[1] + -1;
          if (lVar13 < lVar15) {
            lVar13 = FUN_001410c8(ppcVar21,&DAT_00212718 + (*plVar42 + 1) * 8,lVar15,ppcVar46,lVar13
                                 );
          }
          else {
            lVar13 = FUN_001410c8(ppcVar21,ppcVar46,lVar13,&DAT_00212718 + (*plVar42 + 1) * 8,lVar15
                                 );
          }
          local_b8 = lVar15 + local_b8;
          if (lVar13 == 0) {
            local_b8 = local_b8 + -1;
          }
          lVar13 = local_b8;
          iVar9 = iVar9 << 1;
          plVar42 = plVar42 + 3;
          if (local_b0 == 0) {
            if (ppcVar21 == local_50) {
              memcpy(ppcVar45,ppcVar21,local_b8 << 3);
            }
            goto LAB_00137b6c;
          }
          uVar25 = (ulong)iVar9;
          ppcVar40 = ppcVar46;
          ppcVar46 = ppcVar21;
          uVar24 = uVar25 & local_b0;
        }
        iVar9 = iVar9 << 1;
        plVar42 = plVar42 + 3;
      } while( true );
    }
    lVar13 = local_b8;
LAB_00137b6c:
    iVar9 = (int)lVar13 * 0x40 - (int)LZCOUNT(ppcVar45[lVar13 + -1]);
    if (0x80 < iVar9) goto LAB_00137c58;
    if (0x18 < iVar9) {
      uVar33 = iVar9 - 0x18U & 0x3f;
      iVar11 = (int)(iVar9 - 0x18U) >> 6;
      lVar15 = (long)iVar11;
      pcVar47 = ppcVar45[lVar15];
      if (uVar33 == 0) {
        lVar15 = lVar15 + -1;
        lVar18 = 0x3f;
        pcVar43 = ppcVar45[lVar15];
        local_a8[0] = pcVar47;
      }
      else {
        local_a8[0] = (char *)((ulong)pcVar47 >> uVar33);
        lVar18 = (long)(int)uVar33 + -1;
        pcVar43 = pcVar47;
        if (lVar15 < lVar13 + -1) {
          local_a8[0] = (char *)((long)ppcVar45[iVar11 + 1] << ((ulong)(0x40 - uVar33) & 0x3f) |
                                (ulong)local_a8[0]);
        }
      }
      if (local_a8[1] == (char *)0x0) {
        lVar13 = 1;
        do {
          iVar11 = (int)lVar13;
          lVar13 = lVar13 + 1;
        } while (local_a8[lVar13] == (char *)0x0);
      }
      else {
        iVar11 = 0;
      }
      bVar7 = true;
      uVar24 = (ulong)(iVar9 + -1);
      if (pbVar28 <= pbVar34) {
        bVar7 = iVar11 < lVar15;
      }
      goto LAB_00137204;
    }
    if (pbVar28 == pbVar34) {
      uVar10 = iVar9 - 1;
      uVar33 = uVar10 & 0x3f;
      if (-1 < (int)-uVar10) {
        uVar33 = -(-uVar10 & 0x3f);
      }
      ppcVar21 = local_a8 + (1 - lVar13);
      if (uVar33 == 0x17) {
        memcpy(ppcVar21,ppcVar45,lVar13 << 3);
        if (0 < 1 - lVar13) {
          local_a8[0] = (char *)0x0;
        }
      }
      else {
        FUN_00140da8(ppcVar21,ppcVar45,lVar13,0x17 - uVar33);
        if (0 < 1 - local_b8) {
          local_a8[0] = (char *)0x0;
        }
      }
      auVar49 = FUN_00136008(local_a8,(long)(int)uVar10,local_c4,0,0,0);
      return auVar49;
    }
    memcpy(local_a8,ppcVar45,lVar13 << 3);
    if ((pbVar28 <= pbVar34) || (0x2d < local_b0 + 0x2d)) goto LAB_001383c8;
    if (iVar9 < 1) goto LAB_00138200;
    if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x546,"____strtof_l_internal");
    }
    local_e8 = (char **)(long)iVar9;
    iVar11 = 0x19 - iVar9;
    iVar12 = 0;
  }
  local_f8 = &local_b8;
  local_100 = &local_b0;
  ppcVar45 = local_a8 + 1;
  lVar13 = (long)((int)pbVar28 - (int)pbVar34);
  if ((long)iVar11 <= (long)pbVar28 - (long)pbVar34) {
    lVar13 = (long)iVar11;
  }
  pbVar44 = pbVar34 + lVar13;
  pbVar31 = pbVar28;
  if ((long)pbVar44 < (long)pbVar28) {
    pbVar31 = pbVar44;
  }
  local_c8 = (uint)((long)pbVar44 < (long)pbVar28);
  iVar11 = (int)pbVar31 - (int)pbVar34;
  uVar33 = iVar11 - iVar12;
  plVar42 = &DAT_002125b8;
  uVar10 = 1;
  lVar13 = 0;
  ppcVar21 = local_50;
  ppcVar46 = ppcVar45;
  do {
    lVar15 = lVar13;
    ppcVar40 = ppcVar21;
    if ((uVar10 & uVar33) != 0) {
      uVar33 = uVar33 ^ uVar10;
      lVar15 = *plVar42 + -1;
      if (lVar13 == 0) {
        memcpy(ppcVar21,&DAT_00212718 + (plVar42[-1] + 1) * 8,lVar15 * 8);
      }
      else {
        lVar18 = FUN_001410c8(ppcVar46,&DAT_00212718 + (plVar42[-1] + 1) * 8,lVar15,ppcVar21,lVar13)
        ;
        lVar15 = lVar13 + *plVar42 + -1;
        ppcVar40 = ppcVar46;
        ppcVar46 = ppcVar21;
        if (lVar18 == 0) {
          lVar15 = lVar15 + -1;
        }
      }
    }
    uVar10 = uVar10 << 1;
    plVar42 = plVar42 + 3;
    lVar13 = lVar15;
    ppcVar21 = ppcVar40;
  } while (uVar33 != 0);
  if (ppcVar40 == ppcVar45) {
    memcpy(local_50,ppcVar45,lVar15 << 3);
  }
  lVar13 = lVar15 + -1;
  FUN_001362b0(pbVar36,iVar11,ppcVar45,local_f8,local_100,sVar14,pbVar39);
  lVar18 = LZCOUNT(local_50[lVar13]);
  if (lVar18 != 0) {
    FUN_00140da8(local_50,local_50,lVar15,lVar18);
    pcVar47 = (char *)FUN_00140da8(ppcVar45,ppcVar45,local_b8,lVar18);
    if (pcVar47 != (char *)0x0) {
      ppcVar45[local_b8] = pcVar47;
      local_b8 = local_b8 + 1;
    }
  }
  local_b0 = (ulong)local_e8;
  if (lVar15 == 1) {
    if (local_b8 != 1 || local_50[0] <= local_a8[1]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5c5,"____strtof_l_internal");
    }
    uVar24 = (ulong)local_50[0] >> 0x20;
    pcVar47 = local_a8[1];
    while( true ) {
      uVar25 = 0;
      if (uVar24 != 0) {
        uVar25 = (ulong)pcVar47 / uVar24;
      }
      pcVar43 = (char *)(uVar25 * ((ulong)local_50[0] & 0xffffffff));
      pcVar47 = (char *)((long)pcVar47 - uVar25 * uVar24 << 0x20);
      uVar35 = uVar25;
      if (pcVar47 < pcVar43) {
        pcVar47 = pcVar47 + (long)local_50[0];
        uVar35 = uVar25 - 1;
        if ((local_50[0] <= pcVar47 && pcVar47 <= pcVar43) &&
            (pcVar47 < local_50[0] || pcVar43 != pcVar47)) {
          uVar35 = uVar25 - 2;
          pcVar47 = pcVar47 + (long)local_50[0];
        }
      }
      uVar25 = 0;
      if (uVar24 != 0) {
        uVar25 = (ulong)((long)pcVar47 - (long)pcVar43) / uVar24;
      }
      pcVar27 = (char *)(uVar25 * ((ulong)local_50[0] & 0xffffffff));
      pcVar47 = (char *)(((long)pcVar47 - (long)pcVar43) - uVar25 * uVar24 << 0x20);
      uVar32 = uVar25;
      if (pcVar47 < pcVar27) {
        pcVar47 = pcVar47 + (long)local_50[0];
        uVar32 = uVar25 - 1;
        if (pcVar47 < pcVar27 && local_50[0] <= pcVar47) {
          uVar32 = uVar25 - 2;
          pcVar47 = pcVar47 + (long)local_50[0];
        }
      }
      pcVar47 = pcVar47 + -(long)pcVar27;
      pcVar43 = (char *)(uVar32 | uVar35 << 0x20);
      if (iVar9 != 0) break;
      if (pcVar43 == (char *)0x0) {
        local_b0 = local_b0 - 0x40;
        local_a8[0] = (char *)0x0;
      }
      else {
        local_b0 = local_b0 - LZCOUNT(pcVar43);
        iVar11 = (int)LZCOUNT(pcVar43);
        iVar9 = 0x40 - iVar11;
        if (0x18 < iVar9) {
          iVar11 = iVar11 + 0x18;
          local_a8[0] = (char *)((ulong)pcVar43 >> ((ulong)(0x40 - iVar11) & 0x3f));
LAB_00137adc:
          local_e8 = local_a8;
          if (pcVar47 != (char *)0x0) {
            local_c8 = 1;
          }
          auVar49 = FUN_00136008(local_e8,local_b0 - 1,local_c4,pcVar43,(long)(0x3f - iVar11),
                                 local_c8);
          return auVar49;
        }
        local_a8[0] = pcVar43;
      }
    }
    iVar11 = 0x18 - iVar9;
    if (iVar11 != 0) {
      FUN_00140da8(local_a8,local_a8,1,iVar11);
      local_a8[0] = (char *)((ulong)local_a8[0] | (ulong)pcVar43 >> ((ulong)(0x40 - iVar11) & 0x3f))
      ;
    }
    goto LAB_00137adc;
  }
  if (lVar15 == 2) {
    pcVar47 = local_a8[1];
    if (local_b8 < 2) {
      if (local_50[1] <= local_a8[1]) {
        pcVar43 = (char *)0x0;
        goto LAB_00137d40;
      }
      if (iVar9 == 0) {
        local_b0 = (long)local_e8 - 0x40;
        pcVar47 = (char *)0x0;
        pcVar43 = local_a8[1];
        goto LAB_00137d40;
      }
      if (0x18 - iVar9 != 0) {
        FUN_00140da8(local_a8,local_a8,1,0x18 - iVar9);
      }
      pcVar41 = (char *)0x0;
      pcVar47 = (char *)0x0;
      lVar13 = (long)(iVar9 + 0x27);
      pcVar43 = local_a8[1];
    }
    else {
      pcVar43 = local_a8[2];
LAB_00137d40:
      uVar24 = (ulong)local_50[1] >> 0x20;
LAB_00137d5c:
      if (local_50[1] == pcVar43) {
        pcVar27 = pcVar43 + (long)pcVar47;
        if (pcVar43 <= pcVar27) {
          pcVar41 = (char *)0xffffffffffffffff;
          pcVar43 = local_50[0] + -(ulong)(local_50[0] != (char *)0x0);
          uVar25 = -(long)local_50[0];
          goto LAB_00137e50;
        }
        pcVar43 = pcVar27 + -(long)local_50[0];
        pcVar47 = local_50[0];
        if (iVar9 == 0) {
          lVar13 = 0x27;
          local_a8[0] = (char *)0xffffff;
          pcVar41 = (char *)0xffffffffffffffff;
        }
        else {
          pcVar41 = (char *)0xffffffffffffffff;
LAB_00137d80:
          iVar9 = 0x18 - iVar9;
          if (iVar9 != 0) {
            FUN_00140da8(local_a8,local_a8,1,iVar9);
            local_a8[0] = (char *)((ulong)local_a8[0] |
                                  (ulong)pcVar41 >> ((ulong)(0x40 - iVar9) & 0x3f));
          }
          lVar13 = (long)(0x3f - iVar9);
        }
        goto LAB_00137418;
      }
      uVar25 = 0;
      if (uVar24 != 0) {
        uVar25 = (ulong)pcVar43 / uVar24;
      }
      pcVar27 = (char *)(((ulong)local_50[1] & 0xffffffff) * uVar25);
      pcVar43 = (char *)((ulong)pcVar47 >> 0x20 | (long)pcVar43 - uVar25 * uVar24 << 0x20);
      uVar35 = uVar25;
      if (pcVar43 < pcVar27) {
        pcVar43 = pcVar43 + (long)local_50[1];
        uVar35 = uVar25 - 1;
        if (!((pcVar43 < local_50[1] || pcVar27 < pcVar43) ||
             local_50[1] <= pcVar43 && pcVar27 == pcVar43)) {
          uVar35 = uVar25 - 2;
          pcVar43 = pcVar43 + (long)local_50[1];
        }
      }
      uVar25 = 0;
      if (uVar24 != 0) {
        uVar25 = (ulong)((long)pcVar43 - (long)pcVar27) / uVar24;
      }
      pcVar30 = (char *)(((ulong)local_50[1] & 0xffffffff) * uVar25);
      pcVar27 = (char *)((ulong)pcVar47 & 0xffffffff |
                        ((long)pcVar43 - (long)pcVar27) - uVar25 * uVar24 << 0x20);
      uVar32 = uVar25;
      if (pcVar27 < pcVar30) {
        pcVar27 = pcVar27 + (long)local_50[1];
        uVar32 = uVar25 - 1;
        if (pcVar27 < pcVar30 && local_50[1] <= pcVar27) {
          uVar32 = uVar25 - 2;
          pcVar27 = pcVar27 + (long)local_50[1];
        }
      }
      pcVar41 = (char *)(uVar32 | uVar35 << 0x20);
      pcVar27 = pcVar27 + -(long)pcVar30;
      uVar37 = ((ulong)local_50[0] >> 0x20) * (uVar32 & 0xffffffff);
      uVar25 = ((ulong)local_50[0] & 0xffffffff) * (uVar32 & 0xffffffff);
      lVar15 = ((ulong)local_50[0] >> 0x20) * ((ulong)pcVar41 >> 0x20);
      uVar35 = uVar37 + ((ulong)pcVar41 >> 0x20) * ((ulong)local_50[0] & 0xffffffff) +
               (uVar25 >> 0x20);
      lVar13 = lVar15 + 0x100000000;
      if (uVar37 <= uVar35) {
        lVar13 = lVar15;
      }
      uVar25 = (uVar25 & 0xffffffff) + (uVar35 << 0x20);
      pcVar43 = (char *)(lVar13 + (uVar35 >> 0x20));
LAB_00137e50:
      do {
        if ((pcVar43 <= pcVar27) && (uVar25 == 0 || pcVar43 != pcVar27)) break;
        uVar35 = uVar25 - (long)local_50[0];
        pcVar27 = pcVar27 + (long)local_50[1];
        pcVar41 = pcVar41 + -1;
        pcVar43 = pcVar43 + -(ulong)(uVar25 < uVar35);
        uVar25 = uVar35;
      } while (local_50[1] <= pcVar27);
      pcVar47 = (char *)-uVar25;
      pcVar43 = pcVar27 + (-(ulong)(pcVar47 != (char *)0x0) - (long)pcVar43);
      if (iVar9 != 0) goto LAB_00137d80;
      if (pcVar41 == (char *)0x0) {
        local_b0 = local_b0 - 0x40;
        local_a8[0] = (char *)0x0;
        goto LAB_00137d5c;
      }
      local_b0 = local_b0 - LZCOUNT(pcVar41);
      iVar11 = (int)LZCOUNT(pcVar41);
      iVar9 = 0x40 - iVar11;
      if (iVar9 < 0x19) {
        local_a8[0] = pcVar41;
        goto LAB_00137d5c;
      }
      iVar11 = iVar11 + 0x18;
      lVar13 = (long)(0x3f - iVar11);
      local_a8[0] = (char *)((ulong)pcVar41 >> ((ulong)(0x40 - iVar11) & 0x3f));
    }
LAB_00137418:
    if (pcVar43 != (char *)0x0 || pcVar47 != (char *)0x0) {
      local_c8 = 1;
    }
    goto LAB_0013742c;
  }
  pcVar47 = local_50[lVar13];
  pcVar43 = local_50[lVar15 + -2];
  iVar11 = FUN_00140460(ppcVar45,local_50 + (lVar15 - local_b8));
  if (0 < iVar11) {
    ppcVar45[local_b8] = (char *)0x0;
    local_b8 = local_b8 + 1;
  }
  uVar33 = (uint)lVar15;
  if (local_b8 < lVar15) {
    lVar18 = lVar15 - local_b8;
    if (iVar9 == 0) {
      iVar11 = 0;
      local_b0 = local_b0 + lVar18 * -0x40;
    }
    else {
      iVar11 = 0x18 - iVar9;
      if (iVar11 != 0) {
        FUN_00140da8(local_a8,local_a8,1,iVar11);
      }
      iVar9 = iVar9 + (int)lVar18 * 0x40;
    }
    iVar12 = (int)local_b8;
    if (0 < iVar12) {
      lVar20 = (long)(int)(iVar12 - 1U);
      ppcVar21 = ppcVar45 + lVar20;
      do {
        ppcVar21[(lVar18 + iVar12) - lVar20] = *ppcVar21;
        ppcVar21 = ppcVar21 + -1;
      } while (local_a8 + (lVar20 - (ulong)(iVar12 - 1U)) != ppcVar21);
    }
    lVar20 = 0;
    do {
      ppcVar45[lVar20] = (char *)0x0;
      lVar20 = lVar20 + 1;
    } while (lVar20 != lVar18 + 1);
    pcVar27 = ppcVar45[lVar15];
    local_50[lVar15] = (char *)0x0;
    if (iVar9 < 0x19) goto LAB_0013772c;
    pcVar41 = (char *)0x0;
  }
  else {
    if (lVar15 != local_b8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == densize","strtod_l.c",0x698,"____strtof_l_internal");
    }
    if (0 < (int)uVar33) {
      uVar10 = uVar33 - 1;
      uVar24 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
      puVar22 = (undefined8 *)((long)ppcVar45 + uVar24);
      do {
        puVar23 = puVar22 + -1;
        puVar22[1] = *puVar22;
        puVar22 = puVar23;
      } while ((undefined8 *)((long)local_a8 + uVar24 + (ulong)uVar10 * -8) != puVar23);
    }
    local_a8[1] = (char *)0x0;
    local_50[lVar15] = (char *)0x0;
    pcVar27 = ppcVar45[lVar15];
    iVar11 = 0;
LAB_0013772c:
    uVar24 = (ulong)pcVar47 >> 0x20;
    lVar18 = (long)(int)(uVar33 - 2);
LAB_00137780:
    do {
      local_e8 = local_a8;
      pcVar41 = (char *)0xffffffffffffffff;
      if (pcVar47 != pcVar27) {
        uVar25 = 0;
        if (uVar24 != 0) {
          uVar25 = (ulong)pcVar27 / uVar24;
        }
        pcVar41 = (char *)(((ulong)pcVar47 & 0xffffffff) * uVar25);
        pcVar27 = (char *)((ulong)ppcVar45[lVar13] >> 0x20 | (long)pcVar27 - uVar25 * uVar24 << 0x20
                          );
        uVar35 = uVar25;
        if (pcVar27 < pcVar41) {
          pcVar27 = pcVar27 + (long)pcVar47;
          uVar35 = uVar25 - 1;
          if (!((pcVar27 < pcVar47 || pcVar41 < pcVar27) || pcVar47 <= pcVar27 && pcVar41 == pcVar27
               )) {
            uVar35 = uVar25 - 2;
            pcVar27 = pcVar27 + (long)pcVar47;
          }
        }
        uVar25 = 0;
        if (uVar24 != 0) {
          uVar25 = (ulong)((long)pcVar27 - (long)pcVar41) / uVar24;
        }
        pcVar30 = (char *)(((ulong)pcVar47 & 0xffffffff) * uVar25);
        pcVar27 = (char *)((ulong)ppcVar45[lVar13] & 0xffffffff |
                          ((long)pcVar27 - (long)pcVar41) - uVar25 * uVar24 << 0x20);
        uVar32 = uVar25;
        if (pcVar27 < pcVar30) {
          pcVar27 = pcVar27 + (long)pcVar47;
          uVar32 = uVar25 - 1;
          if (pcVar27 < pcVar30 && pcVar47 <= pcVar27) {
            uVar32 = uVar25 - 2;
            pcVar27 = pcVar27 + (long)pcVar47;
          }
        }
        pcVar41 = (char *)(uVar32 | uVar35 << 0x20);
        pcVar27 = pcVar27 + -(long)pcVar30;
        uVar37 = ((ulong)pcVar43 >> 0x20) * (uVar32 & 0xffffffff);
        uVar35 = ((ulong)pcVar43 & 0xffffffff) * (uVar32 & 0xffffffff);
        lVar29 = ((ulong)pcVar43 >> 0x20) * ((ulong)pcVar41 >> 0x20);
        uVar25 = uVar37 + ((ulong)pcVar41 >> 0x20) * ((ulong)pcVar43 & 0xffffffff) +
                 (uVar35 >> 0x20);
        lVar20 = lVar29 + 0x100000000;
        if (uVar37 <= uVar25) {
          lVar20 = lVar29;
        }
        pcVar30 = (char *)(lVar20 + (uVar25 >> 0x20));
        for (pcVar26 = (char *)((uVar35 & 0xffffffff) + (uVar25 << 0x20));
            (pcVar27 < pcVar30 || ((pcVar30 == pcVar27 && (ppcVar45[lVar15 + -2] < pcVar26))));
            pcVar26 = pcVar26 + -(long)pcVar43) {
          pcVar27 = pcVar27 + (long)pcVar47;
          pcVar41 = pcVar41 + -1;
          if (pcVar27 < pcVar47) break;
          pcVar30 = pcVar30 + -(ulong)(pcVar26 < pcVar43);
        }
      }
      pcVar27 = (char *)FUN_00141e30(ppcVar45,local_50,lVar15 + 1,pcVar41);
      if (ppcVar45[lVar15] != pcVar27) {
        lVar20 = FUN_00140388(ppcVar45,ppcVar45,local_50,lVar15);
        if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","strtod_l.c",0x6c2,"____strtof_l_internal");
        }
        pcVar41 = pcVar41 + -1;
      }
      pcVar27 = ppcVar45[lVar13];
      ppcVar45[lVar15] = pcVar27;
      ppcVar21 = ppcVar45 + lVar18;
      if (0 < (int)(uVar33 - 1)) {
        do {
          ppcVar21[(int)(uVar33 - 1) - lVar18] = *ppcVar21;
          ppcVar21 = ppcVar21 + -1;
        } while (local_a8 + (lVar18 - (ulong)(uVar33 - 2)) != ppcVar21);
      }
      local_a8[1] = (char *)0x0;
      if (iVar9 == 0) {
        if (pcVar41 == (char *)0x0) {
          local_b0 = local_b0 - 0x40;
          local_a8[0] = (char *)0x0;
          goto LAB_00137780;
        }
        local_b0 = local_b0 - LZCOUNT(pcVar41);
        iVar12 = (int)LZCOUNT(pcVar41);
        iVar9 = 0x40 - iVar12;
        if (0x18 < iVar9) {
          iVar11 = iVar12 + 0x18;
          local_a8[0] = (char *)((ulong)pcVar41 >> ((ulong)(0x40 - iVar11) & 0x3f));
          break;
        }
        local_a8[0] = pcVar41;
      }
      else {
        iVar12 = iVar9 + 0x40;
        if (iVar9 < -0x27) {
          iVar9 = iVar12;
          local_a8[0] = pcVar41;
        }
        else {
          iVar11 = 0x18 - iVar9;
          iVar9 = iVar12;
          if (iVar11 != 0) {
            FUN_00140da8(local_e8,local_e8,1,iVar11);
            local_a8[0] = (char *)((ulong)local_a8[0] |
                                  (ulong)pcVar41 >> ((ulong)(0x40 - iVar11) & 0x3f));
          }
        }
      }
    } while (iVar9 < 0x19);
  }
  if ((-1 < (int)uVar33) && (ppcVar45[(int)uVar33] == (char *)0x0)) {
    lVar13 = (long)(int)(uVar33 - 1);
    do {
      uVar33 = (uint)lVar13;
      if (uVar33 == 0xffffffff) break;
      lVar15 = lVar13 + 1;
      lVar13 = lVar13 + -1;
    } while (local_a8[lVar15] == (char *)0x0);
  }
  local_c8 = local_c8 | ~uVar33 >> 0x1f;
  lVar13 = (long)(0x3f - iVar11);
LAB_0013742c:
  local_e8 = local_a8;
  auVar49 = FUN_00136008(local_e8,local_b0 - 1,local_c4,pcVar41,lVar13,local_c8);
  return auVar49;
  while (bVar2 = *pbVar39, pbVar39 = pbVar39 + 1, bVar2 == 0x30) {
LAB_001371f4:
    if (pbVar39 == pbVar36 + (long)pbVar28) goto LAB_001371fc;
  }
LAB_00137d18:
  bVar7 = true;
LAB_00137200:
  lVar18 = 0x3f;
LAB_00137204:
  auVar49 = FUN_00136008(local_a8,uVar24,local_c4,pcVar43,lVar18,bVar7);
  return auVar49;
}

