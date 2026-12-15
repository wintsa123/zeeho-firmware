// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0013b090
// address: 0x13b090
// body: available
// range: 0x13b090-0x13d163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x13c0b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13ce78 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13ced4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cef4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cf14 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cf44 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cf64 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cf84 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cfa4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cfc4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013b090(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  undefined1 (*pauVar2) [16];
  ushort uVar3;
  uint uVar4;
  undefined *puVar5;
  char **ppcVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  size_t sVar14;
  long lVar15;
  byte *pbVar17;
  byte *pbVar16;
  long lVar18;
  long lVar19;
  char **ppcVar20;
  byte *pbVar21;
  undefined8 *puVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  char *pcVar27;
  char *pcVar28;
  undefined8 *puVar29;
  byte *pbVar30;
  long lVar31;
  char *pcVar32;
  char *pcVar33;
  ulong uVar34;
  byte *pbVar35;
  byte bVar36;
  bool bVar37;
  char *pcVar38;
  ulong uVar39;
  int iVar40;
  byte *pbVar41;
  byte *pbVar42;
  char **ppcVar43;
  byte *pbVar44;
  long *plVar45;
  char *pcVar46;
  byte *pbVar47;
  char **ppcVar48;
  byte *pbVar49;
  undefined1 auVar50 [16];
  uint local_364c;
  ulong *local_3640;
  long *local_3638;
  ulong local_3628;
  char **local_3618;
  long local_3600;
  ulong local_35f8;
  char *local_35f0 [864];
  char *local_1af0 [862];
  
  pcVar32 = (char *)0x0;
  lVar13 = *(long *)(param_4 + 8);
  pbVar42 = (byte *)0x0;
  if (param_3 != 0) {
    pcVar32 = *(char **)(lVar13 + 0x50);
    if ((byte)(*pcVar32 - 1U) < 0xfe) {
      pbVar42 = *(byte **)(lVar13 + 0x48);
      if (*pbVar42 == 0) {
        pcVar32 = (char *)0x0;
        pbVar42 = (byte *)0x0;
      }
    }
    else {
      pcVar32 = (char *)0x0;
    }
  }
  pbVar47 = *(byte **)(lVar13 + 0x40);
  sVar14 = strlen((char *)pbVar47);
  if (sVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","./strtod_l.c",0x242,"____strtold_l_internal");
  }
  local_35f8 = 0;
  pbVar30 = param_1 + -1;
  while( true ) {
    bVar36 = pbVar30[1];
    uVar25 = (ulong)bVar36;
    pbVar49 = pbVar30 + 1;
    if ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar25 * 2) >> 0xd & 1) == 0) break;
    pbVar30 = pbVar49;
  }
  if (bVar36 == 0x2d) {
    uVar25 = (ulong)pbVar30[2];
    pbVar49 = pbVar30 + 2;
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
    if (bVar36 == 0x2b) {
      uVar25 = (ulong)pbVar30[2];
      pbVar49 = pbVar30 + 2;
    }
  }
  bVar36 = *pbVar47;
  uVar24 = (uint)uVar25;
  if (bVar36 == 0) {
    uVar26 = uVar25;
LAB_0013b154:
    if (9 < ((int)uVar26 - 0x30U & 0xff)) goto LAB_0013b164;
  }
  else {
    if (uVar24 == bVar36) {
      lVar13 = 1;
      do {
        pbVar30 = pbVar47 + lVar13;
        pbVar41 = pbVar49 + lVar13;
        uVar26 = (ulong)*pbVar41;
        if (*pbVar30 == 0) goto LAB_0013b154;
        lVar13 = lVar13 + 1;
      } while (*pbVar30 == *pbVar41);
    }
LAB_0013b164:
    if (9 < (uVar24 - 0x30 & 0xff)) {
      if ((*(uint *)(&LAB_00206888 + uVar25 * 4) & 0xff) == 0x69) {
        iVar11 = strncasecmp_l((char *)pbVar49,"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar11 == 0) {
          if (param_2 != (long *)0x0) {
            iVar11 = strncasecmp_l((char *)(pbVar49 + 3),"inity",5,(__locale_t)&PTR_PTR_00246860);
            pbVar42 = pbVar49 + 8;
            if (iVar11 != 0) {
              pbVar42 = pbVar49 + 3;
            }
            *param_2 = (long)pbVar42;
          }
          pauVar2 = (undefined1 (*) [16])&DAT_00222050;
          if (iVar10 == 0) {
            pauVar2 = (undefined1 (*) [16])&DAT_00222040;
          }
          return *pauVar2;
        }
      }
      else if (((*(uint *)(&LAB_00206888 + uVar25 * 4) & 0xff) == 0x6e) &&
              (iVar10 = strncasecmp_l((char *)pbVar49,"nan",3,(__locale_t)&PTR_PTR_00246860),
              iVar10 == 0)) {
        if (pbVar49[3] == 0x28) {
          auVar50 = __strtold_nan(pbVar49 + 4,local_1af0,0x29);
          pbVar42 = (byte *)(local_1af0[0] + 1);
          if (*local_1af0[0] != ')') {
            pbVar42 = pbVar49 + 3;
          }
        }
        else {
          auVar50 = ZEXT816(0x7fff800000000000) << 0x40;
          pbVar42 = pbVar49 + 3;
        }
        if (param_2 == (long *)0x0) {
          return auVar50;
        }
        *param_2 = (long)pbVar42;
        return auVar50;
      }
joined_r0x0013cd74:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)param_1;
        return ZEXT816(0);
      }
      goto LAB_0013b19c;
    }
  }
  lVar13 = *(long *)(param_4 + 0x70);
  pbVar30 = pbVar49;
  if (uVar24 == 0x30) {
    uVar26 = (ulong)pbVar49[1];
    if (*(int *)(lVar13 + uVar26 * 4) == 0x78) {
      pbVar30 = pbVar49 + 2;
      bVar8 = pbVar49[2];
      uVar25 = (ulong)bVar8;
      if (pbVar42 != (byte *)0x0) {
        iVar11 = 0x10;
        pcVar32 = (char *)0x0;
        goto LAB_0013b1dc;
      }
      if (bVar8 != 0x30) {
        pcVar32 = (char *)0x0;
        uVar25 = (ulong)(uint)bVar8;
        iVar11 = 0x10;
        pbVar49 = pbVar30;
        goto LAB_0013b260;
      }
      uVar26 = (ulong)pbVar49[3];
      pcVar32 = (char *)0x0;
      iVar11 = 0x10;
    }
    else {
      iVar11 = 10;
      if (pbVar42 != (byte *)0x0) {
LAB_0013b1dc:
        pbVar49 = pbVar30;
        if ((int)uVar25 == 0x30) goto LAB_0013b22c;
        do {
          if (*pbVar42 == 0) {
            lVar15 = -1;
          }
          else {
            if (*pbVar49 != *pbVar42) goto LAB_0013b260;
            lVar15 = 1;
            while (pbVar41 = pbVar42 + lVar15, *pbVar41 != 0) {
              pbVar35 = pbVar49 + lVar15;
              lVar15 = lVar15 + 1;
              if (*pbVar35 != *pbVar41) goto LAB_0013b260;
            }
            lVar15 = lVar15 + -1;
          }
          pbVar49 = pbVar49 + lVar15;
LAB_0013b22c:
          do {
            pbVar41 = pbVar49 + 1;
            uVar25 = (ulong)*pbVar41;
            pbVar49 = pbVar49 + 1;
          } while (*pbVar41 == 0x30);
        } while( true );
      }
    }
    uVar25 = uVar26;
    pbVar41 = pbVar30;
    while (pbVar49 = pbVar41 + 1, (int)uVar25 == 0x30) {
      uVar25 = (ulong)pbVar41[2];
      pbVar41 = pbVar49;
    }
  }
  else {
    iVar11 = 10;
    if (pbVar42 != (byte *)0x0) goto LAB_0013b1dc;
    iVar11 = 10;
  }
LAB_0013b260:
  uVar24 = (int)uVar25 - 0x30;
  pbVar41 = pbVar49;
  if (((uVar24 & 0xff) < 10) ||
     (uVar9 = *(uint *)(lVar13 + uVar25 * 4) & 0xff, (uVar9 - 0x61 & 0xff) < 6 && iVar11 == 0x10)) {
LAB_0013b360:
    pbVar35 = (byte *)0x0;
LAB_0013b368:
    do {
      if (((uVar24 & 0xff) < 10) ||
         ((iVar11 == 0x10 && ((*(int *)(lVar13 + uVar25 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar35 = pbVar35 + 1;
      }
      else {
        if (pbVar42 == (byte *)0x0) goto LAB_0013b380;
        if (*pbVar42 == 0) {
          pbVar41 = pbVar41 + -1;
        }
        else {
          if (*pbVar41 != *pbVar42) goto LAB_0013b380;
          lVar15 = 1;
          while (pbVar21 = pbVar42 + lVar15, *pbVar21 != 0) {
            pbVar44 = pbVar41 + lVar15;
            lVar15 = lVar15 + 1;
            if (*pbVar44 != *pbVar21) goto LAB_0013b380;
          }
          pbVar41 = pbVar41 + lVar15 + -1;
        }
      }
      uVar25 = (ulong)pbVar41[1];
      uVar24 = pbVar41[1] - 0x30;
      pbVar41 = pbVar41 + 1;
    } while( true );
  }
  if (bVar36 == 0) {
LAB_0013b2c0:
    if (((iVar11 != 0x10 || pbVar49 != pbVar30) || ((byte)(pbVar49[sVar14] - 0x30) < 10)) ||
       ((*(int *)(lVar13 + (ulong)pbVar49[sVar14] * 4) - 0x61U & 0xff) < 6)) goto LAB_0013b360;
  }
  else {
    if (*pbVar49 == bVar36) {
      lVar15 = 1;
      do {
        pbVar35 = pbVar47 + lVar15;
        if (*pbVar35 == 0) goto LAB_0013b2c0;
        pbVar21 = pbVar49 + lVar15;
        lVar15 = lVar15 + 1;
      } while (*pbVar21 == *pbVar35);
    }
    if (iVar11 == 0x10) {
      if (uVar9 == 0x70 && pbVar49 != pbVar30) goto LAB_0013b360;
    }
    else {
      pbVar35 = (byte *)0x0;
      if (uVar9 == 0x65) goto LAB_0013b368;
    }
  }
  pbVar42 = (byte *)FUN_00142090(pbVar30,pbVar49,pbVar42);
  if (param_2 != (long *)0x0) {
    if (pbVar42 == pbVar30) {
      pbVar42 = pbVar49 + -1;
      if (iVar11 != 0x10) {
        pbVar42 = param_1;
      }
      *param_2 = (long)pbVar42;
    }
    else {
      *param_2 = (long)pbVar42;
    }
  }
LAB_0013b318:
  if (iVar10 != 0) {
    return ZEXT816(0x8000000000000000) << 0x40;
  }
LAB_0013b19c:
  return ZEXT816(0);
LAB_0013caf0:
  lVar18 = 0x3f;
  bVar7 = false;
  goto LAB_0013bef4;
LAB_0013b380:
  if ((pcVar32 != (char *)0x0 && pbVar30 <= pbVar41) &&
      (pcVar32 == (char *)0x0 || pbVar41 != pbVar30)) {
    pbVar21 = (byte *)FUN_00142090(pbVar30,pbVar41,pbVar42);
    if (pbVar41 == pbVar21) {
      bVar36 = *pbVar47;
      goto LAB_0013b38c;
    }
    if (pbVar21 == pbVar30) goto joined_r0x0013cd74;
    if (pbVar21 < pbVar49) {
LAB_0013cd24:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)pbVar21;
      }
      goto LAB_0013b318;
    }
    pbVar35 = (byte *)0x0;
    pbVar30 = pbVar49;
    if (pbVar21 <= pbVar49) goto LAB_0013cd24;
    do {
      pbVar44 = pbVar30 + 1;
      if ((byte)(*pbVar30 - 0x30) < 10) {
        pbVar35 = pbVar35 + 1;
      }
      pbVar30 = pbVar44;
    } while (pbVar21 != pbVar44);
    uVar26 = 0;
    pbVar30 = pbVar35;
    if (param_2 == (long *)0x0) goto LAB_0013b564;
LAB_0013b804:
    *param_2 = (long)pbVar44;
LAB_0013b564:
    if (pbVar30 == (byte *)0x0) goto LAB_0013b318;
  }
  else {
LAB_0013b38c:
    uVar26 = -(ulong)(pbVar35 == (byte *)0x0);
    if (bVar36 == 0) {
LAB_0013b3cc:
      pbVar30 = pbVar41 + sVar14;
      bVar36 = pbVar41[sVar14];
      pbVar41 = pbVar30;
      while( true ) {
        uVar25 = (ulong)bVar36;
        if ((9 < (byte)(bVar36 - 0x30)) &&
           ((pbVar21 = pbVar41 + ((long)pbVar35 - (long)pbVar30), iVar11 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar25 * 4) - 0x61U & 0xff))))) break;
        bVar7 = bVar36 == 0x30;
        uVar25 = (long)pbVar41 - (long)pbVar30;
        pbVar41 = pbVar41 + 1;
        bVar36 = *pbVar41;
        if (bVar7 || uVar26 != 0xffffffffffffffff) {
          uVar25 = uVar26;
        }
        uVar26 = uVar25;
      }
    }
    else {
      if (*pbVar41 == bVar36) {
        lVar13 = 1;
        do {
          pbVar30 = pbVar47 + lVar13;
          if (*pbVar30 == 0) goto LAB_0013b3cc;
          pbVar21 = pbVar41 + lVar13;
          lVar13 = lVar13 + 1;
        } while (*pbVar21 == *pbVar30);
      }
      pbVar21 = pbVar35;
    }
    if ((long)pbVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","./strtod_l.c",0x357,"____strtold_l_internal"
                   );
    }
    uVar24 = *(uint *)(*(long *)(param_4 + 0x70) + uVar25 * 4) & 0xff;
    if ((uVar24 == 0x70 && iVar11 == 0x10) || (uVar24 == 0x65 && iVar11 != 0x10)) {
      bVar36 = pbVar41[1];
      if (bVar36 != 0x2d) {
        if (bVar36 == 0x2b) {
          uVar24 = pbVar41[2] - 0x30;
          if ((uVar24 & 0xff) < 10) {
            pbVar44 = pbVar41 + 2;
            if (iVar11 == 0x10) goto LAB_0013bd00;
LAB_0013b480:
            if (pbVar35 != (byte *)0x0) {
              if ((uVar26 == 0 && (long)pbVar35 < 0) != (uVar26 != 0)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","./strtod_l.c",
                              0x39e,"____strtold_l_internal");
              }
              uVar25 = 0x1345 - (long)pbVar35;
              goto LAB_0013bd4c;
            }
            if (uVar26 == 0xffffffffffffffff) {
              uVar25 = 3;
              uVar39 = 0x1ed;
              bVar7 = false;
              goto LAB_0013b938;
            }
            if (0x7fffffffffffecba < uVar26) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)","./strtod_l.c",
                            0x3aa,"____strtold_l_internal");
            }
            uVar25 = uVar26 + 0x1345;
            goto LAB_0013b4ac;
          }
        }
        else {
          uVar24 = bVar36 - 0x30;
          if ((uVar24 & 0xff) < 10) {
            pbVar44 = pbVar41 + 1;
            if (iVar11 != 0x10) goto LAB_0013b480;
LAB_0013bd00:
            if (pbVar35 == (byte *)0x0) {
              if (uVar26 == 0xffffffffffffffff) {
                uVar25 = 7;
                uVar39 = 0x666;
                bVar7 = false;
                goto LAB_0013b938;
              }
              if (0x1fffffffffffefff < uVar26) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4",
                              "./strtod_l.c",0x38a,"____strtold_l_internal");
              }
              uVar25 = uVar26 * 4 + 0x4003;
              goto LAB_0013b4ac;
            }
            if (uVar26 != 0 || (byte *)0x1fffffffffffffff < pbVar35) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","./strtod_l.c",
                            0x37e,"____strtold_l_internal");
            }
            uVar25 = (0x1000 - (long)pbVar35) * 4 + 3;
LAB_0013bd4c:
            if ((long)uVar25 < 0) {
              uVar25 = 0;
            }
LAB_0013b4ac:
            bVar7 = false;
            uVar39 = uVar25 / 10;
            uVar25 = uVar25 % 10;
            goto LAB_0013b938;
          }
        }
        goto LAB_0013b500;
      }
      pbVar44 = pbVar41 + 2;
      uVar24 = pbVar41[2] - 0x30;
      if (9 < (uVar24 & 0xff)) goto LAB_0013b500;
      if (iVar11 == 0x10) {
        if ((byte *)0x1fffffffffffefe4 < pbVar35) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4","./strtod_l.c"
                        ,0x376,"____strtold_l_internal");
        }
        pbVar30 = (byte *)((long)pbVar35 * 4 + 0x406e);
      }
      else {
        if ((byte *)0x7fffffffffffec4b < pbVar35) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)","./strtod_l.c",
                        0x396,"____strtold_l_internal");
        }
        pbVar30 = pbVar35 + 0x13b4;
      }
      bVar7 = true;
      uVar39 = (ulong)pbVar30 / 10;
      uVar25 = (ulong)pbVar30 % 10;
LAB_0013b938:
      bVar37 = false;
      uVar23 = local_35f8;
      do {
        if (((long)uVar39 < (long)uVar23) ||
           ((lVar13 = (long)(int)uVar24, uVar23 == uVar39 && ((long)uVar25 < lVar13)))) {
          if (bVar37) {
            local_35f8 = uVar23;
          }
          if (uVar26 == 0xffffffffffffffff) {
            auVar50 = ZEXT816(0);
            if (iVar10 != 0) {
              auVar50 = ZEXT816(0x8000000000000000) << 0x40;
            }
          }
          else {
            puVar5 = PTR_00246e40;
            lVar13 = tpidr_el0;
            *(undefined4 *)(puVar5 + lVar13) = 0x22;
            if (bVar7) {
              if (iVar10 == 0) {
                auVar50 = FUN_00202bc0(0);
              }
              else {
                auVar50 = FUN_00202bc0(0,0);
              }
            }
            else if (iVar10 == 0) {
              auVar50 = FUN_00202bc0(0xffffffffffffffff);
            }
            else {
              auVar50 = FUN_00202bc0(0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          do {
            pbVar44 = pbVar44 + 1;
          } while ((byte)(*pbVar44 - 0x30) < 10);
          if (param_2 == (long *)0x0) {
            return auVar50;
          }
          *param_2 = (long)pbVar44;
          return auVar50;
        }
        pbVar44 = pbVar44 + 1;
        bVar37 = true;
        uVar24 = *pbVar44 - 0x30;
        uVar23 = lVar13 + uVar23 * 10;
      } while ((uVar24 & 0xff) < 10);
      local_35f8 = -uVar23;
      if (!bVar7) {
        local_35f8 = uVar23;
      }
    }
    else {
LAB_0013b500:
      pbVar44 = pbVar41;
    }
    pbVar16 = pbVar41;
    pbVar30 = pbVar21;
    if (pbVar35 < pbVar21) {
      if (pbVar41[-1] == 0x30) {
        pbVar17 = pbVar41;
        do {
          pbVar16 = pbVar17 + -1;
          pbVar1 = pbVar17 + -2;
          pbVar30 = pbVar16 + (long)pbVar21 + -(long)pbVar41;
          pbVar17 = pbVar16;
        } while (*pbVar1 == 0x30);
        if (pbVar30 < pbVar35) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dig_no >= int_no","./strtod_l.c",0x3e9,"____strtold_l_internal");
        }
        goto LAB_0013b548;
      }
joined_r0x0013bf48:
      if (param_2 != (long *)0x0) goto LAB_0013b804;
      goto LAB_0013b564;
    }
LAB_0013b548:
    if (pbVar30 == (byte *)0x0 || pbVar30 != pbVar35) goto joined_r0x0013bf48;
    if ((long)local_35f8 < 0) {
      pbVar16 = pbVar16 + -1;
      uVar24 = 0;
      lVar13 = 4;
      if (iVar11 != 0x10) {
        lVar13 = 1;
      }
      uVar39 = (ulong)*pbVar16;
      uVar25 = local_35f8;
      if (iVar11 == 0x10) goto LAB_0013bad0;
LAB_0013b7c8:
      uVar9 = (uint)(9 < (int)uVar39 - 0x30U);
      do {
        if (uVar9 == 0) {
          if ((int)uVar39 == 0x30) {
            uVar25 = uVar25 + lVar13;
            pbVar30 = pbVar30 + -1;
            pbVar35 = pbVar35 + -1;
            uVar24 = (uint)(pbVar30 != (byte *)0x0) & (uint)(uVar25 >> 0x3f);
            if (uVar24 != 0) goto LAB_0013bac0;
          }
          else if (uVar24 == 0) goto joined_r0x0013bf48;
          local_35f8 = uVar25;
          goto joined_r0x0013bf48;
        }
LAB_0013bac0:
        pbVar16 = pbVar16 + -1;
        uVar39 = (ulong)*pbVar16;
        if (iVar11 != 0x10) goto LAB_0013b7c8;
LAB_0013bad0:
        uVar9 = (*(ushort *)(*(long *)(param_4 + 0x68) + uVar39 * 2) ^ 0x1000) >> 0xc & 1;
      } while( true );
    }
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar44;
      goto LAB_0013b564;
    }
  }
  if (uVar26 != 0) {
    bVar36 = pbVar47[1];
    if (*pbVar47 == *pbVar49) goto LAB_0013b590;
LAB_0013b580:
    bVar8 = pbVar49[1];
LAB_0013b584:
    do {
      pbVar49 = pbVar49 + 1;
      if (*pbVar47 != bVar8) goto LAB_0013b580;
LAB_0013b590:
      if (bVar36 == 0) {
LAB_0013b5c4:
        if (iVar11 == 0x10) {
          if (0x1fffffffffffffff < uVar26) goto LAB_0013cf28;
          uVar25 = local_35f8 + 0x8000000000000000 >> 2;
          uVar39 = uVar26 << 2;
        }
        else {
          if ((long)uVar26 < 0) {
LAB_0013cf28:
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                          ,"./strtod_l.c",0x41c,"____strtold_l_internal");
          }
          uVar25 = local_35f8 + 0x8000000000000000;
          uVar39 = uVar26;
        }
        if (uVar25 < uVar26) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                        ,"./strtod_l.c",0x420,"____strtold_l_internal");
        }
        pbVar30 = pbVar30 + -uVar26;
        pbVar49 = pbVar49 + sVar14 + uVar26;
        local_35f8 = local_35f8 - uVar39;
        break;
      }
      bVar8 = pbVar49[1];
      if (bVar8 != bVar36) goto LAB_0013b584;
      lVar13 = 2;
      do {
        pbVar41 = pbVar47 + lVar13;
        if (*pbVar41 == 0) goto LAB_0013b5c4;
        pbVar21 = pbVar49 + lVar13;
        lVar13 = lVar13 + 1;
      } while (*pbVar21 == *pbVar41);
      bVar8 = bVar36;
    } while( true );
  }
  if (iVar11 == 0x10) {
    uVar25 = (ulong)*pbVar49;
    lVar13 = *(long *)(param_4 + 0x68);
    uVar3 = *(ushort *)(lVar13 + uVar25 * 2);
    while ((uVar3 >> 0xc & 1) == 0) {
      pbVar49 = pbVar49 + 1;
      uVar25 = (ulong)*pbVar49;
      uVar3 = *(ushort *)(lVar13 + uVar25 * 2);
    }
    while ((int)uVar25 == 0x30) {
      pbVar49 = pbVar49 + 1;
      uVar25 = (ulong)*pbVar49;
    }
    uVar24 = (int)uVar25 - 0x30;
    pbVar49 = pbVar49 + 1;
    if (9 < uVar24) {
      uVar24 = *(int *)(*(long *)(param_4 + 0x70) + uVar25 * 4) - 0x57;
    }
    iVar11 = *(int *)(&DAT_002123f0 + (long)(int)uVar24 * 4);
    if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","./strtod_l.c",0x438,"____strtold_l_internal");
    }
    iVar12 = 0x30 - iVar11;
    local_35f0[1] = (char *)((long)(int)uVar24 << ((ulong)(0x31 - iVar11) & 0x3f));
    if ((long)local_35f8 < 0) {
      lVar15 = -0x8000000000000000 - (long)iVar11;
    }
    else {
      lVar15 = (0x7fffffffffffffff - local_35f8) - (long)iVar11;
      lVar18 = lVar15 + 1;
      lVar15 = lVar15 + 4;
      if (-1 < lVar18) {
        lVar15 = lVar18;
      }
    }
    if ((byte *)(lVar15 >> 2) < pbVar35) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"./strtod_l.c",0x44d,"____strtold_l_internal");
    }
    iVar40 = 1;
    uVar25 = (long)(iVar11 + -1) + (long)(pbVar35 + -1) * 4 + local_35f8;
    while( true ) {
      local_35f8 = uVar25;
      if (pbVar30 + -1 == (byte *)0x0) break;
      uVar26 = (ulong)*pbVar49;
      pbVar42 = pbVar49;
      if ((*(ushort *)(lVar13 + uVar26 * 2) >> 0xc & 1) == 0) {
        pbVar42 = pbVar49 + sVar14;
        uVar26 = (ulong)*pbVar42;
      }
      uVar24 = (int)uVar26 - 0x30;
      pbVar49 = pbVar42 + 1;
      if (9 < uVar24) {
        uVar24 = *(int *)(*(long *)(param_4 + 0x70) + uVar26 * 4) - 0x57;
      }
      uVar26 = (ulong)(int)uVar24;
      if (iVar12 < 3) {
        local_35f0[iVar40] =
             (char *)(uVar26 >> ((ulong)(3 - iVar12) & 0x3f) | (ulong)local_35f0[iVar40]);
        pcVar32 = (char *)(uVar26 << ((ulong)(iVar12 + 0x3d) & 0x3f));
        if (iVar40 == 0) {
          if (pbVar30 + -2 == (byte *)0x0) goto LAB_0013caf0;
          if (pbVar42[1] != 0x30) goto LAB_0013ccfc;
          pbVar42 = pbVar42 + 2;
          goto LAB_0013cae8;
        }
        iVar12 = iVar12 + 0x3c;
        iVar40 = 0;
        local_35f0[0] = pcVar32;
      }
      else {
        uVar24 = iVar12 - 3;
        iVar12 = iVar12 + -4;
        local_35f0[iVar40] = (char *)(uVar26 << ((ulong)uVar24 & 0x3f) | (ulong)local_35f0[iVar40]);
      }
      pbVar30 = pbVar30 + -1;
    }
    if (iVar40 != 0) {
      local_35f0[0] = (char *)0x0;
    }
    bVar7 = false;
    lVar18 = 0;
    pcVar32 = (char *)0x0;
    goto LAB_0013bef4;
  }
  if ((long)local_35f8 < 0) {
    uVar25 = -(long)pbVar35;
    if (-(long)pbVar35 < (long)local_35f8) {
      uVar25 = local_35f8;
    }
  }
  else {
    uVar25 = (long)pbVar30 - (long)pbVar35;
    if ((long)local_35f8 < (long)pbVar30 - (long)pbVar35) {
      uVar25 = local_35f8;
    }
  }
  local_35f8 = local_35f8 - uVar25;
  pbVar35 = pbVar35 + uVar25;
  if (0x1345 - (long)pbVar35 < (long)local_35f8) {
LAB_0013c7a8:
    puVar5 = PTR_00246e40;
    lVar13 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar13) = 0x22;
    if (iVar10 == 0) {
      puVar22 = (undefined8 *)&DAT_00221fe0;
LAB_0013cbd8:
      auVar50 = FUN_00202bc0(*puVar22);
      return auVar50;
    }
    puVar29 = (undefined8 *)&DAT_00222010;
    puVar22 = (undefined8 *)&DAT_00221fe0;
LAB_0013c7d4:
    auVar50 = FUN_00202bc0(*puVar22,*puVar29);
    return auVar50;
  }
  if ((long)local_35f8 < -0x1366) {
    puVar5 = PTR_00246e40;
    lVar13 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar13) = 0x22;
    if (iVar10 == 0) {
      puVar22 = (undefined8 *)&DAT_00222000;
      goto LAB_0013cbd8;
    }
    puVar29 = (undefined8 *)&DAT_00221ff0;
    puVar22 = (undefined8 *)&DAT_00222000;
    goto LAB_0013c7d4;
  }
  if (pbVar35 == (byte *)0x0) {
    if ((pbVar30 == (byte *)0x0) || (0x1366 < local_35f8 + 0x1366)) {
LAB_0013cf48:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "./strtod_l.c",0x53c,"____strtold_l_internal");
    }
    if (*pbVar49 == 0x30) {
LAB_0013ceb8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","./strtod_l.c",0x54c,
                    "____strtold_l_internal");
    }
    iVar40 = (int)local_35f8;
    iVar12 = (int)(((1 - local_35f8) * 10) / 3) + 0x72;
    if (0x4070 < iVar12) {
      iVar12 = 0x4070;
    }
    iVar12 = iVar12 + iVar40;
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","./strtod_l.c",0x561,"____strtold_l_internal");
    }
    iVar11 = 0;
    local_3628 = 0;
LAB_0013b6c0:
    local_3638 = &local_3600;
    local_3640 = &local_35f8;
    ppcVar48 = local_35f0 + 2;
    lVar13 = (long)((int)pbVar30 - (int)pbVar35);
    if ((long)iVar12 <= (long)pbVar30 - (long)pbVar35) {
      lVar13 = (long)iVar12;
    }
    pbVar47 = pbVar35 + lVar13;
    pbVar41 = pbVar30;
    if ((long)pbVar47 < (long)pbVar30) {
      pbVar41 = pbVar47;
    }
    local_364c = (uint)((long)pbVar47 < (long)pbVar30);
    iVar12 = (int)pbVar41 - (int)pbVar35;
    uVar24 = iVar12 - iVar40;
    plVar45 = &DAT_002125b8;
    uVar9 = 1;
    lVar13 = 0;
    ppcVar20 = local_1af0;
    local_3618 = ppcVar48;
    do {
      lVar15 = lVar13;
      ppcVar43 = ppcVar20;
      if ((uVar9 & uVar24) != 0) {
        uVar24 = uVar24 ^ uVar9;
        lVar15 = *plVar45 + -1;
        if (lVar13 == 0) {
          memcpy(ppcVar20,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar15 * 8);
        }
        else {
          lVar18 = FUN_001410c8(local_3618,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar15,ppcVar20,
                                lVar13);
          lVar15 = lVar13 + *plVar45 + -1;
          ppcVar43 = local_3618;
          local_3618 = ppcVar20;
          if (lVar18 == 0) {
            lVar15 = lVar15 + -1;
          }
        }
      }
      uVar9 = uVar9 << 1;
      plVar45 = plVar45 + 3;
      lVar13 = lVar15;
      ppcVar20 = ppcVar43;
    } while (uVar24 != 0);
    if (ppcVar43 == ppcVar48) {
      memcpy(local_1af0,ppcVar48,lVar15 << 3);
    }
    lVar13 = lVar15 + -1;
    FUN_0013ad78(pbVar49,iVar12,ppcVar48,local_3638,local_3640,sVar14,pbVar42);
    lVar18 = LZCOUNT(local_1af0[lVar13]);
    if (lVar18 != 0) {
      FUN_00140da8(local_1af0,local_1af0,lVar15,lVar18);
      pcVar32 = (char *)FUN_00140da8(ppcVar48,ppcVar48,local_3600,lVar18);
      if (pcVar32 != (char *)0x0) {
        ppcVar48[local_3600] = pcVar32;
        local_3600 = local_3600 + 1;
      }
    }
    pcVar32 = local_35f0[0];
    local_35f8 = local_3628;
    if (lVar15 == 1) {
      if (local_1af0[0] <= local_35f0[2] || local_3600 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == 1 && n < d","./strtod_l.c",0x5c5,"____strtold_l_internal");
      }
      uVar25 = (ulong)local_1af0[0] >> 0x20;
      uVar26 = (ulong)local_1af0[0] & 0xffffffff;
      uVar24 = 0;
      pcVar32 = local_35f0[2];
LAB_0013c45c:
      uVar39 = 0;
      if (uVar25 != 0) {
        uVar39 = (ulong)pcVar32 / uVar25;
      }
      pcVar46 = (char *)(uVar39 * uVar26);
      pcVar32 = (char *)((long)pcVar32 - uVar39 * uVar25 << 0x20);
      uVar23 = uVar39;
      if (pcVar46 <= pcVar32) goto LAB_0013c48c;
      do {
        pcVar32 = pcVar32 + (long)local_1af0[0];
        uVar39 = uVar23 - 1;
        if ((local_1af0[0] <= pcVar32 && pcVar32 <= pcVar46) &&
            (pcVar32 < local_1af0[0] || pcVar46 != pcVar32)) {
          uVar39 = uVar23 - 2;
          pcVar32 = pcVar32 + (long)local_1af0[0];
        }
LAB_0013c48c:
        do {
          uVar23 = 0;
          if (uVar25 != 0) {
            uVar23 = (ulong)((long)pcVar32 - (long)pcVar46) / uVar25;
          }
          pcVar38 = (char *)(uVar23 * uVar26);
          pcVar32 = (char *)(((long)pcVar32 - (long)pcVar46) - uVar23 * uVar25 << 0x20);
          uVar34 = uVar23;
          if (pcVar32 < pcVar38) {
            pcVar32 = pcVar32 + (long)local_1af0[0];
            uVar34 = uVar23 - 1;
            if ((local_1af0[0] <= pcVar32 && pcVar32 <= pcVar38) &&
                (pcVar32 < local_1af0[0] || pcVar38 != pcVar32)) {
              uVar34 = uVar23 - 2;
              pcVar32 = pcVar32 + (long)local_1af0[0];
            }
          }
          pcVar32 = pcVar32 + -(long)pcVar38;
          pcVar46 = (char *)(uVar34 | uVar39 << 0x20);
          if (iVar11 != 0) {
            if (iVar11 < 0x32) {
              local_35f0[1] = local_35f0[0];
              local_35f0[0] = pcVar46;
            }
            else {
              uVar24 = 0x71 - iVar11;
              if (uVar24 != 0) {
                FUN_00140da8(local_35f0,local_35f0,2,uVar24);
                local_35f0[0] =
                     (char *)((ulong)local_35f0[0] |
                             (ulong)pcVar46 >> ((ulong)(0x40 - uVar24) & 0x3f));
              }
            }
            if (iVar11 + 0x40 < 0x72) {
              iVar11 = iVar11 + 0x40;
              goto LAB_0013c45c;
            }
            if (pcVar32 != (char *)0x0) {
              local_364c = 1;
            }
            goto LAB_0013be78;
          }
          if (pcVar46 != (char *)0x0) {
            local_35f0[1] = (char *)0x0;
            local_35f8 = local_35f8 - LZCOUNT(pcVar46);
            iVar11 = 0x40 - (int)LZCOUNT(pcVar46);
            local_35f0[0] = pcVar46;
            goto LAB_0013c45c;
          }
          uVar39 = 0;
          if (uVar25 != 0) {
            uVar39 = (ulong)pcVar32 / uVar25;
          }
          local_35f8 = local_35f8 - 0x40;
          local_35f0[0] = (char *)0x0;
          local_35f0[1] = (char *)0x0;
          pcVar46 = (char *)(uVar39 * uVar26);
          pcVar32 = (char *)((long)pcVar32 - uVar39 * uVar25 << 0x20);
          uVar23 = uVar39;
        } while (pcVar46 <= pcVar32);
      } while( true );
    }
    uVar24 = 0;
    if (lVar15 == 2) {
      pcVar38 = local_35f0[2];
      if (local_3600 < 2) {
        if (local_35f0[2] < local_1af0[1]) {
          if (iVar11 == 0) {
            uVar24 = 0;
            local_35f8 = local_3628 - 0x40;
            pcVar38 = (char *)0x0;
            pcVar32 = local_35f0[2];
          }
          else {
            if (iVar11 < 0x32) {
              local_35f0[0] = (char *)0x0;
              local_35f0[1] = pcVar32;
            }
            else {
              uVar24 = 0x71 - iVar11;
              if (uVar24 != 0) {
                FUN_00140da8(local_35f0,local_35f0,2,uVar24);
              }
            }
            iVar11 = iVar11 + 0x40;
            pcVar32 = local_35f0[2];
            if (0x71 < iVar11) {
              pcVar46 = (char *)0x0;
              pcVar38 = (char *)0x0;
              goto LAB_0013be50;
            }
            pcVar38 = (char *)0x0;
          }
        }
        else {
          pcVar32 = (char *)0x0;
        }
      }
      else {
        pcVar32 = local_35f0[3];
      }
      uVar25 = (ulong)local_1af0[1] >> 0x20;
      do {
        if (local_1af0[1] != pcVar32) goto LAB_0013c924;
        while( true ) {
          pcVar32 = pcVar38 + (long)local_1af0[1];
          if (local_1af0[1] <= pcVar32) {
            uVar26 = -(long)local_1af0[0];
            pcVar46 = (char *)0xffffffffffffffff;
            pcVar33 = local_1af0[0] + -(ulong)(local_1af0[0] != (char *)0x0);
            goto LAB_0013c9d0;
          }
          pcVar32 = pcVar32 + -(long)local_1af0[0];
          pcVar46 = (char *)0xffffffffffffffff;
          pcVar38 = local_1af0[0];
          iVar12 = iVar11;
          if (iVar11 != 0) break;
          iVar11 = 0x40;
          lVar13 = 0;
          pcVar46 = (char *)0xffffffffffffffff;
          while( true ) {
            local_35f0[1] = (char *)0x0;
            local_35f8 = local_35f8 - lVar13;
            local_35f0[0] = pcVar46;
            if (local_1af0[1] == pcVar32) break;
LAB_0013c924:
            uVar26 = 0;
            if (uVar25 != 0) {
              uVar26 = (ulong)pcVar32 / uVar25;
            }
            pcVar46 = (char *)(((ulong)local_1af0[1] & 0xffffffff) * uVar26);
            pcVar32 = (char *)((ulong)pcVar38 >> 0x20 | (long)pcVar32 - uVar26 * uVar25 << 0x20);
            uVar39 = uVar26;
            if (pcVar32 < pcVar46) {
              pcVar32 = pcVar32 + (long)local_1af0[1];
              uVar39 = uVar26 - 1;
              if (!((pcVar32 < local_1af0[1] || pcVar46 < pcVar32) ||
                   local_1af0[1] <= pcVar32 && pcVar46 == pcVar32)) {
                uVar39 = uVar26 - 2;
                pcVar32 = pcVar32 + (long)local_1af0[1];
              }
            }
            uVar26 = 0;
            if (uVar25 != 0) {
              uVar26 = (ulong)((long)pcVar32 - (long)pcVar46) / uVar25;
            }
            pcVar33 = (char *)(((ulong)local_1af0[1] & 0xffffffff) * uVar26);
            pcVar32 = (char *)((ulong)pcVar38 & 0xffffffff |
                              ((long)pcVar32 - (long)pcVar46) - uVar26 * uVar25 << 0x20);
            uVar23 = uVar26;
            if (pcVar32 < pcVar33) {
              pcVar32 = pcVar32 + (long)local_1af0[1];
              uVar23 = uVar26 - 1;
              if (pcVar32 < pcVar33 && local_1af0[1] <= pcVar32) {
                uVar23 = uVar26 - 2;
                pcVar32 = pcVar32 + (long)local_1af0[1];
              }
            }
            pcVar46 = (char *)(uVar23 | uVar39 << 0x20);
            pcVar32 = pcVar32 + -(long)pcVar33;
            uVar34 = (uVar23 & 0xffffffff) * ((ulong)local_1af0[0] >> 0x20);
            uVar39 = ((ulong)local_1af0[0] & 0xffffffff) * (uVar23 & 0xffffffff);
            lVar15 = ((ulong)local_1af0[0] >> 0x20) * ((ulong)pcVar46 >> 0x20);
            uVar26 = uVar34 + ((ulong)local_1af0[0] & 0xffffffff) * ((ulong)pcVar46 >> 0x20) +
                     (uVar39 >> 0x20);
            lVar13 = lVar15 + 0x100000000;
            if (uVar34 <= uVar26) {
              lVar13 = lVar15;
            }
            pcVar33 = (char *)(lVar13 + (uVar26 >> 0x20));
            uVar26 = (uVar39 & 0xffffffff) + (uVar26 << 0x20);
LAB_0013c9d0:
            do {
              if ((pcVar33 <= pcVar32) && (uVar26 == 0 || pcVar33 != pcVar32)) break;
              uVar39 = uVar26 - (long)local_1af0[0];
              pcVar32 = pcVar32 + (long)local_1af0[1];
              pcVar46 = pcVar46 + -1;
              pcVar33 = pcVar33 + -(ulong)(uVar26 < uVar39);
              uVar26 = uVar39;
            } while (local_1af0[1] <= pcVar32);
            pcVar38 = (char *)-uVar26;
            pcVar32 = pcVar32 + (-(ulong)(pcVar38 != (char *)0x0) - (long)pcVar33);
            iVar12 = iVar11;
            if (iVar11 != 0) goto LAB_0013ca30;
            lVar13 = 0x40;
            if (pcVar46 != (char *)0x0) {
              iVar11 = 0x40 - (int)LZCOUNT(pcVar46);
              lVar13 = (long)(int)LZCOUNT(pcVar46);
            }
          }
        }
LAB_0013ca30:
        iVar11 = iVar12 + 0x40;
        if (iVar12 < 0x32) {
          local_35f0[1] = local_35f0[0];
          local_35f0[0] = pcVar46;
        }
        else {
          uVar24 = 0x71 - iVar12;
          if (uVar24 != 0) {
            FUN_00140da8(local_35f0,local_35f0,2,uVar24);
            local_35f0[0] =
                 (char *)((ulong)local_35f0[0] | (ulong)pcVar46 >> ((ulong)(0x40 - uVar24) & 0x3f));
          }
        }
      } while (iVar11 < 0x72);
LAB_0013be50:
      if (pcVar38 != (char *)0x0 || pcVar32 != (char *)0x0) {
        local_364c = 1;
      }
LAB_0013be78:
      auVar50 = FUN_0013a980(local_35f0,local_35f8 - 1,iVar10,pcVar46,(long)(int)(0x3f - uVar24),
                             local_364c);
      return auVar50;
    }
    pcVar46 = local_1af0[lVar13];
    pcVar38 = local_1af0[lVar15 + -2];
    iVar12 = FUN_00140460(ppcVar48,local_1af0 + (lVar15 - local_3600));
    pcVar32 = local_35f0[0];
    if (0 < iVar12) {
      ppcVar48[local_3600] = (char *)0x0;
      local_3600 = local_3600 + 1;
    }
    uVar9 = (uint)lVar15;
    if (local_3600 < lVar15) {
      lVar18 = lVar15 - local_3600;
      if (iVar11 == 0) {
        uVar24 = 0;
        local_35f8 = local_35f8 + lVar18 * -0x40;
      }
      else {
        if ((long)(local_3628 + lVar18 * 0x40) < 0x72) {
          if (lVar18 != 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("empty == 1","./strtod_l.c",0x673,"____strtold_l_internal");
          }
          local_35f0[0] = (char *)0x0;
          local_35f0[1] = pcVar32;
        }
        else {
          uVar24 = 0x71 - iVar11;
          if ((int)uVar24 < 0x40) {
            if (uVar24 != 0) {
              FUN_00140da8(local_35f0,local_35f0,2,uVar24);
            }
          }
          else {
            FUN_00140da8(local_35f0 + 1,local_35f0,1,uVar24 & 0x3f);
            local_35f0[0] = (char *)0x0;
          }
        }
        iVar11 = iVar11 + (int)lVar18 * 0x40;
      }
      iVar12 = (int)local_3600;
      if (0 < iVar12) {
        lVar19 = (long)(int)(iVar12 - 1U);
        ppcVar20 = ppcVar48 + lVar19;
        do {
          ppcVar20[(lVar18 + iVar12) - lVar19] = *ppcVar20;
          ppcVar20 = ppcVar20 + -1;
        } while (local_35f0 + ((lVar19 + 1) - (ulong)(iVar12 - 1U)) != ppcVar20);
      }
      lVar19 = 0;
      do {
        ppcVar48[lVar19] = (char *)0x0;
        lVar19 = lVar19 + 1;
      } while (lVar19 != lVar18 + 1);
      pcVar32 = ppcVar48[lVar15];
      local_1af0[lVar15] = (char *)0x0;
      if (0x71 < iVar11) {
        pcVar33 = (char *)0x0;
        goto LAB_0013c598;
      }
    }
    else {
      if (lVar15 != local_3600) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("numsize == densize","./strtod_l.c",0x698,"____strtold_l_internal");
      }
      if (0 < (int)uVar9) {
        uVar4 = uVar9 - 1;
        uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
        puVar22 = (undefined8 *)((long)ppcVar48 + uVar25);
        do {
          puVar29 = puVar22 + -1;
          puVar22[1] = *puVar22;
          puVar22 = puVar29;
        } while ((undefined8 *)((long)local_35f0 + uVar25 + (ulong)uVar4 * -8 + 8) != puVar29);
      }
      local_35f0[2] = (char *)0x0;
      local_1af0[lVar15] = (char *)0x0;
      pcVar32 = ppcVar48[lVar15];
    }
    uVar25 = (ulong)pcVar46 >> 0x20;
    lVar18 = (long)(int)(uVar9 - 2);
LAB_0013c200:
    pcVar33 = (char *)0xffffffffffffffff;
    if (pcVar46 != pcVar32) {
      uVar26 = 0;
      if (uVar25 != 0) {
        uVar26 = (ulong)pcVar32 / uVar25;
      }
      pcVar33 = (char *)(((ulong)pcVar46 & 0xffffffff) * uVar26);
      pcVar32 = (char *)((ulong)ppcVar48[lVar13] >> 0x20 | (long)pcVar32 - uVar26 * uVar25 << 0x20);
      uVar39 = uVar26;
      if (pcVar32 < pcVar33) {
        pcVar32 = pcVar32 + (long)pcVar46;
        uVar39 = uVar26 - 1;
        if (!((pcVar32 < pcVar46 || pcVar33 < pcVar32) || pcVar46 <= pcVar32 && pcVar33 == pcVar32))
        {
          uVar39 = uVar26 - 2;
          pcVar32 = pcVar32 + (long)pcVar46;
        }
      }
      uVar26 = 0;
      if (uVar25 != 0) {
        uVar26 = (ulong)((long)pcVar32 - (long)pcVar33) / uVar25;
      }
      pcVar27 = (char *)(((ulong)pcVar46 & 0xffffffff) * uVar26);
      pcVar32 = (char *)((ulong)ppcVar48[lVar13] & 0xffffffff |
                        ((long)pcVar32 - (long)pcVar33) - uVar26 * uVar25 << 0x20);
      uVar23 = uVar26;
      if (pcVar32 < pcVar27) {
        pcVar32 = pcVar32 + (long)pcVar46;
        uVar23 = uVar26 - 1;
        if (!((pcVar32 < pcVar46 || pcVar27 < pcVar32) || pcVar46 <= pcVar32 && pcVar27 == pcVar32))
        {
          uVar23 = uVar26 - 2;
          pcVar32 = pcVar32 + (long)pcVar46;
        }
      }
      pcVar33 = (char *)(uVar23 | uVar39 << 0x20);
      pcVar32 = pcVar32 + -(long)pcVar27;
      uVar34 = (uVar23 & 0xffffffff) * ((ulong)pcVar38 >> 0x20);
      uVar39 = (uVar23 & 0xffffffff) * ((ulong)pcVar38 & 0xffffffff);
      lVar31 = ((ulong)pcVar38 >> 0x20) * ((ulong)pcVar33 >> 0x20);
      uVar26 = uVar34 + ((ulong)pcVar33 >> 0x20) * ((ulong)pcVar38 & 0xffffffff) + (uVar39 >> 0x20);
      lVar19 = lVar31 + 0x100000000;
      if (uVar34 <= uVar26) {
        lVar19 = lVar31;
      }
      pcVar27 = (char *)(lVar19 + (uVar26 >> 0x20));
      for (pcVar28 = (char *)((uVar39 & 0xffffffff) + (uVar26 << 0x20));
          (pcVar32 < pcVar27 || ((pcVar27 == pcVar32 && (ppcVar48[lVar15 + -2] < pcVar28))));
          pcVar28 = pcVar28 + -(long)pcVar38) {
        pcVar32 = pcVar32 + (long)pcVar46;
        pcVar33 = pcVar33 + -1;
        if (pcVar32 < pcVar46) break;
        pcVar27 = pcVar27 + -(ulong)(pcVar28 < pcVar38);
      }
    }
    pcVar32 = (char *)FUN_00141e30(ppcVar48,local_1af0,lVar15 + 1,pcVar33);
    if (ppcVar48[lVar15] != pcVar32) {
      lVar19 = FUN_00140388(ppcVar48,ppcVar48,local_1af0,lVar15);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("cy != 0","./strtod_l.c",0x6c2,"____strtold_l_internal");
      }
      pcVar33 = pcVar33 + -1;
    }
    pcVar27 = local_35f0[0];
    pcVar32 = ppcVar48[lVar13];
    ppcVar48[lVar15] = pcVar32;
    ppcVar20 = ppcVar48 + lVar18;
    if (0 < (int)(uVar9 - 1)) {
      do {
        ppcVar20[(int)(uVar9 - 1) - lVar18] = *ppcVar20;
        ppcVar20 = ppcVar20 + -1;
      } while (local_35f0 + ((lVar18 + 1) - (ulong)(uVar9 - 2)) != ppcVar20);
    }
    local_35f0[2] = (char *)0x0;
    if (iVar11 == 0) {
      if (pcVar33 == (char *)0x0) {
        local_35f0[1] = (char *)0x0;
        local_35f8 = local_35f8 - 0x40;
        local_35f0[0] = (char *)0x0;
      }
      else {
        local_35f0[1] = (char *)0x0;
        local_35f8 = local_35f8 - LZCOUNT(pcVar33);
        local_35f0[0] = pcVar33;
        iVar11 = 0x40 - (int)LZCOUNT(pcVar33);
      }
      goto LAB_0013c200;
    }
    if (iVar11 < 0x32) {
      local_35f0[0] = pcVar33;
      local_35f0[1] = pcVar27;
    }
    else {
      uVar24 = 0x71 - iVar11;
      if (uVar24 != 0) {
        FUN_00140da8(local_35f0,local_35f0,2,uVar24);
        local_35f0[0] =
             (char *)((ulong)local_35f0[0] | (ulong)pcVar33 >> ((ulong)(0x40 - uVar24) & 0x3f));
      }
    }
    if (iVar11 + 0x40 < 0x72) {
      iVar11 = iVar11 + 0x40;
      goto LAB_0013c200;
    }
LAB_0013c598:
    if ((-1 < (int)uVar9) && (ppcVar48[(int)uVar9] == (char *)0x0)) {
      lVar13 = (long)(int)(uVar9 - 1);
      do {
        uVar9 = (uint)lVar13;
        if (uVar9 == 0xffffffff) break;
        lVar15 = lVar13 + 2;
        lVar13 = lVar13 + -1;
      } while (local_35f0[lVar15] == (char *)0x0);
    }
    auVar50 = FUN_0013a980(local_35f0,local_35f8 - 1,iVar10,pcVar33,(long)(int)(0x3f - uVar24),
                           local_364c | ~uVar9 >> 0x1f);
    return auVar50;
  }
  ppcVar48 = local_35f0 + 2;
  pbVar49 = (byte *)FUN_0013ad78(pbVar49,(ulong)pbVar35 & 0xffffffff,ppcVar48,&local_3600,
                                 &local_35f8,sVar14,pbVar42);
  if (0 < (long)local_35f8) {
    plVar45 = &DAT_002125b0;
    iVar11 = 1;
    ppcVar20 = local_1af0;
    lVar13 = local_3600;
    ppcVar43 = ppcVar48;
    do {
      uVar26 = (ulong)iVar11;
      uVar25 = uVar26 & local_35f8;
      ppcVar6 = ppcVar20;
      while (ppcVar20 = ppcVar6, uVar25 != 0) {
        local_35f8 = uVar26 ^ local_35f8;
        lVar15 = plVar45[1] + -1;
        if (lVar13 < lVar15) {
          lVar13 = FUN_001410c8(ppcVar20,&DAT_00212718 + (*plVar45 + 1) * 8,lVar15,ppcVar43,lVar13);
        }
        else {
          lVar13 = FUN_001410c8(ppcVar20,ppcVar43,lVar13,&DAT_00212718 + (*plVar45 + 1) * 8,lVar15);
        }
        local_3600 = lVar15 + local_3600;
        if (lVar13 == 0) {
          local_3600 = local_3600 + -1;
        }
        lVar13 = local_3600;
        iVar11 = iVar11 << 1;
        plVar45 = plVar45 + 3;
        if (local_35f8 == 0) {
          if (ppcVar20 == local_1af0) {
            memcpy(ppcVar48,ppcVar20,local_3600 << 3);
          }
          goto LAB_0013c648;
        }
        uVar26 = (ulong)iVar11;
        ppcVar6 = ppcVar43;
        ppcVar43 = ppcVar20;
        uVar25 = uVar26 & local_35f8;
      }
      iVar11 = iVar11 << 1;
      plVar45 = plVar45 + 3;
    } while( true );
  }
  lVar13 = local_3600;
LAB_0013c648:
  lVar15 = lVar13 + -1;
  iVar11 = (int)lVar13 * 0x40 - (int)LZCOUNT(ppcVar48[lVar15]);
  if (0x4000 < iVar11) goto LAB_0013c7a8;
  if (0x71 < iVar11) {
    uVar24 = iVar11 - 0x71U & 0x3f;
    uVar25 = (ulong)uVar24;
    iVar12 = (int)(iVar11 - 0x71U) >> 6;
    lVar13 = (long)iVar12;
    if (uVar24 == 0) {
      lVar18 = 0x3f;
      local_35f0[0] = ppcVar48[lVar13];
      local_35f0[1] = local_35f0[lVar13 + 3];
      lVar13 = lVar13 + -1;
    }
    else {
      pcVar32 = ppcVar48[lVar13];
      lVar18 = (long)(int)uVar24 + -1;
      if (lVar13 < lVar15) {
        uVar26 = (ulong)pcVar32 >> uVar25;
        pcVar32 = ppcVar48[iVar12 + 1];
        local_35f0[0] = (char *)((long)pcVar32 << ((ulong)(0x40 - uVar24) & 0x3f) | uVar26);
        if (iVar12 + 1 < lVar15) {
          uVar26 = (ulong)pcVar32 >> uVar25;
          pcVar32 = ppcVar48[iVar12 + 2];
          local_35f0[1] = (char *)((long)pcVar32 << ((ulong)(0x40 - uVar24) & 0x3f) | uVar26);
        }
        if (1 < lVar15 - lVar13) goto LAB_0013c69c;
      }
      local_35f0[1] = (char *)((ulong)pcVar32 >> uVar25);
    }
LAB_0013c69c:
    if (local_35f0[2] == (char *)0x0) {
      lVar15 = 1;
      do {
        iVar12 = (int)lVar15;
        lVar19 = lVar15 + 2;
        lVar15 = lVar15 + 1;
      } while (local_35f0[lVar19] == (char *)0x0);
    }
    else {
      iVar12 = 0;
    }
    pcVar32 = ppcVar48[lVar13];
    bVar7 = true;
    uVar25 = (ulong)(iVar11 + -1);
    if (pbVar30 <= pbVar35) {
      bVar7 = iVar12 < lVar13;
    }
    goto LAB_0013bef4;
  }
  if (pbVar30 != pbVar35) {
    memcpy(local_35f0,ppcVar48,lVar13 << 3);
    if (lVar13 < 2) {
      local_35f0[lVar13] = (char *)0x0;
    }
    if ((pbVar30 <= pbVar35) || (0x1366 < local_35f8 + 0x1366)) goto LAB_0013cf48;
    if (iVar11 < 1) goto LAB_0013ceb8;
    if (local_35f8 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","./strtod_l.c",0x546,"____strtold_l_internal");
    }
    local_3628 = (ulong)iVar11;
    iVar12 = 0x72 - iVar11;
    iVar40 = 0;
    goto LAB_0013b6c0;
  }
  uVar9 = iVar11 - 1;
  uVar24 = uVar9 & 0x3f;
  if (-1 < (int)-uVar9) {
    uVar24 = -(-uVar9 & 0x3f);
  }
  if (uVar24 == 0x30) {
    lVar15 = 2 - lVar13;
    memcpy(local_35f0 + lVar15,ppcVar48,lVar13 << 3);
joined_r0x0013ce4c:
    if (lVar15 < 1) goto LAB_0013c868;
  }
  else {
    if ((int)uVar24 < 0x30) {
      FUN_00140da8(local_35f0 + (2 - lVar13),ppcVar48,lVar13,0x30 - uVar24);
      lVar15 = 2 - local_3600;
      goto joined_r0x0013ce4c;
    }
    if (1 < lVar13) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize < RETURN_LIMB_SIZE","./strtod_l.c",0x510,"____strtold_l_internal");
    }
    pcVar32 = (char *)FUN_00140e28(local_35f0 + (2 - lVar13),ppcVar48,lVar13,uVar24 - 0x30);
    lVar15 = 1 - local_3600;
    local_35f0[lVar15] = pcVar32;
    if (lVar15 < 1) goto LAB_0013c868;
  }
  local_35f0[0] = (char *)0x0;
  if (lVar15 != 1) {
    local_35f0[0] = (char *)0x0;
    local_35f0[1] = (char *)0x0;
  }
LAB_0013c868:
  auVar50 = FUN_0013a980(local_35f0,(long)(int)uVar9,iVar10,0,0,0);
  return auVar50;
  while (bVar36 = *pbVar42, pbVar42 = pbVar42 + 1, bVar36 == 0x30) {
LAB_0013cae8:
    if (pbVar49 + (long)(pbVar30 + -2) == pbVar42) goto LAB_0013caf0;
  }
LAB_0013ccfc:
  bVar7 = true;
  lVar18 = 0x3f;
LAB_0013bef4:
  auVar50 = FUN_0013a980(local_35f0,uVar25,iVar10,pcVar32,lVar18,bVar7);
  return auVar50;
}

