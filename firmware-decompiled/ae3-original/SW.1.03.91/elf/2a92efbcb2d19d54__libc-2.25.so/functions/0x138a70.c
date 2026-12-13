// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00138a70
// address: 0x138a70
// body: available
// range: 0x138a70-0x13a96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x139b08 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a6e4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a704 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a724 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a744 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a778 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a798 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a7c0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a7e8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a808 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00138a70(byte *param_1,long *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  size_t sVar15;
  long lVar16;
  byte *pbVar18;
  byte *pbVar17;
  long lVar19;
  byte *pbVar20;
  long lVar21;
  char **ppcVar22;
  double dVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  char *pcVar28;
  double dVar29;
  char *pcVar30;
  byte *pbVar31;
  long lVar32;
  char *pcVar33;
  byte *pbVar34;
  ulong uVar35;
  uint uVar36;
  byte *pbVar37;
  ulong uVar38;
  byte *pbVar39;
  ulong uVar40;
  byte *pbVar41;
  byte *pbVar42;
  char **ppcVar43;
  char *pcVar44;
  long *plVar45;
  char *pcVar46;
  byte *pbVar47;
  char **ppcVar48;
  char **ppcVar49;
  char *pcVar50;
  undefined1 auVar51 [16];
  ulong *local_410;
  long *local_408;
  char **local_3f8;
  uint local_3d8;
  int local_3d4;
  long local_3c8;
  ulong local_3c0;
  char *local_3b8 [60];
  char *local_1d8 [59];
  
  pbVar42 = (byte *)0x0;
  lVar14 = *(long *)(param_4 + 8);
  pcVar50 = (char *)0x0;
  if (param_3 != 0) {
    pcVar50 = *(char **)(lVar14 + 0x50);
    if ((byte)(*pcVar50 - 1U) < 0xfe) {
      pbVar42 = *(byte **)(lVar14 + 0x48);
      if (*pbVar42 == 0) {
        pcVar50 = (char *)0x0;
        pbVar42 = (byte *)0x0;
      }
    }
    else {
      pcVar50 = (char *)0x0;
    }
  }
  pbVar47 = *(byte **)(lVar14 + 0x40);
  sVar15 = strlen((char *)pbVar47);
  if (sVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x242,"____strtod_l_internal");
  }
  local_3c0 = 0;
  pbVar39 = param_1 + -1;
  while( true ) {
    bVar2 = pbVar39[1];
    uVar26 = (ulong)bVar2;
    pbVar31 = pbVar39 + 1;
    if ((*(ushort *)(*(long *)(param_4 + 0x68) + uVar26 * 2) >> 0xd & 1) == 0) break;
    pbVar39 = pbVar31;
  }
  if (bVar2 == 0x2d) {
    uVar26 = (ulong)pbVar39[2];
    pbVar31 = pbVar39 + 2;
    local_3d4 = 1;
  }
  else {
    local_3d4 = 0;
    if (bVar2 == 0x2b) {
      uVar26 = (ulong)pbVar39[2];
      pbVar31 = pbVar39 + 2;
    }
  }
  bVar2 = *pbVar47;
  uVar11 = (uint)uVar26;
  uVar36 = uVar11;
  if (bVar2 == 0) {
LAB_00138b2c:
    if (9 < (uVar36 - 0x30 & 0xff)) goto LAB_00138b3c;
  }
  else {
    if (uVar11 == bVar2) {
      lVar14 = 1;
      do {
        pbVar39 = pbVar47 + lVar14;
        pbVar41 = pbVar31 + lVar14;
        uVar36 = (uint)*pbVar41;
        if (*pbVar39 == 0) goto LAB_00138b2c;
        lVar14 = lVar14 + 1;
      } while (*pbVar39 == *pbVar41);
    }
LAB_00138b3c:
    if (9 < (uVar11 - 0x30 & 0xff)) {
      if ((*(uint *)(&LAB_00206888 + uVar26 * 4) & 0xff) == 0x69) {
        iVar10 = strncasecmp_l((char *)pbVar31,"inf",3,(__locale_t)&PTR_PTR_00246860);
        if (iVar10 == 0) {
          if (param_2 != (long *)0x0) {
            iVar10 = strncasecmp_l((char *)(pbVar31 + 3),"inity",5,(__locale_t)&PTR_PTR_00246860);
            pbVar42 = pbVar31 + 8;
            if (iVar10 != 0) {
              pbVar42 = pbVar31 + 3;
            }
            *param_2 = (long)pbVar42;
          }
          uVar26 = 0x7ff0000000000000;
          if (local_3d4 != 0) {
            uVar26 = 0xfff0000000000000;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar26;
          return auVar5;
        }
      }
      else if (((*(uint *)(&LAB_00206888 + uVar26 * 4) & 0xff) == 0x6e) &&
              (iVar10 = strncasecmp_l((char *)pbVar31,"nan",3,(__locale_t)&PTR_PTR_00246860),
              iVar10 == 0)) {
        auVar51 = ZEXT816(0x7ff8000000000000);
        pbVar42 = pbVar31 + 3;
        if (pbVar31[3] == 0x28) {
          auVar51 = __strtod_nan(0x7ff8000000000000,pbVar31 + 4,local_1d8,0x29);
          pbVar42 = (byte *)(local_1d8[0] + 1);
          if (*local_1d8[0] != ')') {
            pbVar42 = pbVar31 + 3;
          }
        }
        if (param_2 == (long *)0x0) {
          return auVar51;
        }
        *param_2 = (long)pbVar42;
        return auVar51;
      }
joined_r0x0013a60c:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)param_1;
        return ZEXT816(0);
      }
      goto LAB_00138b74;
    }
  }
  lVar14 = *(long *)(param_4 + 0x70);
  if (uVar11 == 0x30) {
    uVar27 = (ulong)pbVar31[1];
    if (*(int *)(lVar14 + uVar27 * 4) == 0x78) {
      pbVar39 = pbVar31 + 2;
      bVar9 = pbVar31[2];
      uVar26 = (ulong)bVar9;
      if (pbVar42 != (byte *)0x0) {
        iVar10 = 0x10;
        pcVar50 = (char *)0x0;
        pbVar31 = pbVar39;
        goto LAB_00138bb4;
      }
      if (bVar9 != 0x30) {
        pcVar50 = (char *)0x0;
        uVar26 = (ulong)(uint)bVar9;
        iVar10 = 0x10;
        pbVar31 = pbVar39;
        goto LAB_00138c38;
      }
      uVar27 = (ulong)pbVar31[3];
      pcVar50 = (char *)0x0;
      iVar10 = 0x10;
      pbVar31 = pbVar39;
    }
    else {
      iVar10 = 10;
      if (pbVar42 != (byte *)0x0) {
LAB_00138bb4:
        pbVar39 = pbVar31;
        if ((int)uVar26 == 0x30) goto LAB_00138c04;
        do {
          if (*pbVar42 == 0) {
            lVar16 = -1;
          }
          else {
            if (*pbVar39 != *pbVar42) goto LAB_00138c38;
            lVar16 = 1;
            while (pbVar41 = pbVar42 + lVar16, *pbVar41 != 0) {
              pbVar37 = pbVar39 + lVar16;
              lVar16 = lVar16 + 1;
              if (*pbVar37 != *pbVar41) goto LAB_00138c38;
            }
            lVar16 = lVar16 + -1;
          }
          pbVar39 = pbVar39 + lVar16;
LAB_00138c04:
          do {
            pbVar41 = pbVar39 + 1;
            uVar26 = (ulong)*pbVar41;
            pbVar39 = pbVar39 + 1;
          } while (*pbVar41 == 0x30);
        } while( true );
      }
    }
    pbVar41 = pbVar31;
    uVar26 = uVar27;
    while (pbVar39 = pbVar41 + 1, (int)uVar26 == 0x30) {
      uVar26 = (ulong)pbVar41[2];
      pbVar41 = pbVar39;
    }
  }
  else {
    iVar10 = 10;
    if (pbVar42 != (byte *)0x0) goto LAB_00138bb4;
    iVar10 = 10;
    pbVar39 = pbVar31;
  }
LAB_00138c38:
  uVar36 = (int)uVar26 - 0x30;
  pbVar41 = pbVar39;
  if (((uVar36 & 0xff) < 10) ||
     (uVar11 = *(uint *)(lVar14 + uVar26 * 4) & 0xff, (uVar11 - 0x61 & 0xff) < 6 && iVar10 == 0x10))
  {
LAB_00138d40:
    pbVar37 = (byte *)0x0;
LAB_00138d48:
    do {
      if (((uVar36 & 0xff) < 10) ||
         ((iVar10 == 0x10 && ((*(int *)(lVar14 + uVar26 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar37 = pbVar37 + 1;
      }
      else {
        if (pbVar42 == (byte *)0x0) goto LAB_00138d60;
        if (*pbVar42 == 0) {
          pbVar41 = pbVar41 + -1;
        }
        else {
          if (*pbVar41 != *pbVar42) goto LAB_00138d60;
          lVar16 = 1;
          while (pbVar20 = pbVar42 + lVar16, *pbVar20 != 0) {
            pbVar34 = pbVar41 + lVar16;
            lVar16 = lVar16 + 1;
            if (*pbVar34 != *pbVar20) goto LAB_00138d60;
          }
          pbVar41 = pbVar41 + lVar16 + -1;
        }
      }
      uVar26 = (ulong)pbVar41[1];
      uVar36 = pbVar41[1] - 0x30;
      pbVar41 = pbVar41 + 1;
    } while( true );
  }
  if (bVar2 == 0) {
LAB_00138c98:
    if (((iVar10 != 0x10 || pbVar39 != pbVar31) || ((byte)(pbVar39[sVar15] - 0x30) < 10)) ||
       ((*(int *)(lVar14 + (ulong)pbVar39[sVar15] * 4) - 0x61U & 0xff) < 6)) goto LAB_00138d40;
  }
  else {
    if (*pbVar39 == bVar2) {
      lVar16 = 1;
      do {
        pbVar37 = pbVar47 + lVar16;
        if (*pbVar37 == 0) goto LAB_00138c98;
        pbVar20 = pbVar39 + lVar16;
        lVar16 = lVar16 + 1;
      } while (*pbVar20 == *pbVar37);
    }
    if (iVar10 == 0x10) {
      if (uVar11 == 0x70 && pbVar39 != pbVar31) goto LAB_00138d40;
    }
    else {
      pbVar37 = (byte *)0x0;
      if (uVar11 == 0x65) goto LAB_00138d48;
    }
  }
  pbVar42 = (byte *)FUN_00142090(pbVar31,pbVar39,pbVar42,pcVar50);
  if (param_2 != (long *)0x0) {
    if (pbVar42 == pbVar31) {
      pbVar42 = pbVar39 + -1;
      if (iVar10 != 0x10) {
        pbVar42 = param_1;
      }
      *param_2 = (long)pbVar42;
    }
    else {
      *param_2 = (long)pbVar42;
    }
  }
LAB_00138cf8:
  if (local_3d4 != 0) {
    return ZEXT816(0x8000000000000000);
  }
LAB_00138b74:
  return ZEXT816(0);
LAB_001396c4:
  bVar8 = false;
  goto LAB_001396c8;
LAB_00138d60:
  if ((pcVar50 != (char *)0x0 && pbVar31 <= pbVar41) &&
      (pcVar50 == (char *)0x0 || pbVar41 != pbVar31)) {
    pbVar20 = (byte *)FUN_00142090(pbVar31,pbVar41,pbVar42,pcVar50);
    if (pbVar41 == pbVar20) {
      bVar2 = *pbVar47;
      goto LAB_00138d6c;
    }
    if (pbVar20 == pbVar31) goto joined_r0x0013a60c;
    if (pbVar20 < pbVar39) {
LAB_0013a5cc:
      if (param_2 != (long *)0x0) {
        *param_2 = (long)pbVar20;
      }
      goto LAB_00138cf8;
    }
    pbVar37 = (byte *)0x0;
    pbVar31 = pbVar39;
    if (pbVar20 <= pbVar39) goto LAB_0013a5cc;
    do {
      pbVar34 = pbVar31 + 1;
      if ((byte)(*pbVar31 - 0x30) < 10) {
        pbVar37 = pbVar37 + 1;
      }
      pbVar31 = pbVar34;
    } while (pbVar20 != pbVar34);
    uVar27 = 0;
    pbVar31 = pbVar37;
joined_r0x001391f0:
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar34;
    }
LAB_00138f44:
    if (pbVar31 == (byte *)0x0) goto LAB_00138cf8;
  }
  else {
LAB_00138d6c:
    uVar27 = -(ulong)(pbVar37 == (byte *)0x0);
    if (bVar2 == 0) {
LAB_00138dac:
      pbVar31 = pbVar41 + sVar15;
      bVar2 = pbVar41[sVar15];
      pbVar41 = pbVar31;
      while( true ) {
        uVar26 = (ulong)bVar2;
        if ((9 < (byte)(bVar2 - 0x30)) &&
           ((pbVar20 = pbVar41 + ((long)pbVar37 - (long)pbVar31), iVar10 != 0x10 ||
            (5 < (*(int *)(*(long *)(param_4 + 0x70) + uVar26 * 4) - 0x61U & 0xff))))) break;
        bVar8 = bVar2 == 0x30;
        uVar26 = (long)pbVar41 - (long)pbVar31;
        pbVar41 = pbVar41 + 1;
        bVar2 = *pbVar41;
        if (bVar8 || uVar27 != 0xffffffffffffffff) {
          uVar26 = uVar27;
        }
        uVar27 = uVar26;
      }
    }
    else {
      if (*pbVar41 == bVar2) {
        lVar14 = 1;
        do {
          pbVar31 = pbVar47 + lVar14;
          if (*pbVar31 == 0) goto LAB_00138dac;
          pbVar20 = pbVar41 + lVar14;
          lVar14 = lVar14 + 1;
        } while (*pbVar20 == *pbVar31);
      }
      pbVar20 = pbVar37;
    }
    if ((long)pbVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x357,"____strtod_l_internal");
    }
    uVar36 = *(uint *)(*(long *)(param_4 + 0x70) + uVar26 * 4) & 0xff;
    if ((uVar36 == 0x70 && iVar10 == 0x10) || (uVar36 == 0x65 && iVar10 != 0x10)) {
      bVar2 = pbVar41[1];
      if (bVar2 != 0x2d) {
        if (bVar2 == 0x2b) {
          uVar36 = pbVar41[2] - 0x30;
          if ((uVar36 & 0xff) < 10) {
            pbVar34 = pbVar41 + 2;
            if (iVar10 == 0x10) goto LAB_00139768;
LAB_00138e60:
            if (pbVar37 != (byte *)0x0) {
              if ((uVar27 == 0 && (long)pbVar37 < 0) != (uVar27 != 0)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",
                              0x39e,"____strtod_l_internal");
              }
              uVar26 = 0x135 - (long)pbVar37;
              goto LAB_00138e78;
            }
            if (uVar27 == 0xffffffffffffffff) {
              uVar26 = 9;
              uVar38 = 0x1e;
              bVar8 = false;
              goto LAB_001393d4;
            }
            if (0x7ffffffffffffeca < uVar27) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_10_EXP - 1)","strtod_l.c",
                            0x3aa,"____strtod_l_internal");
            }
            uVar26 = uVar27 + 0x135;
            goto LAB_00138e88;
          }
        }
        else {
          uVar36 = bVar2 - 0x30;
          if ((uVar36 & 0xff) < 10) {
            pbVar34 = pbVar41 + 1;
            if (iVar10 != 0x10) goto LAB_00138e60;
LAB_00139768:
            if (pbVar37 == (byte *)0x0) {
              if (uVar27 == 0xffffffffffffffff) {
                uVar26 = 7;
                uVar38 = 0x66;
                bVar8 = false;
                goto LAB_001393d4;
              }
              if (0x1ffffffffffffeff < uVar27) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("lead_zero <= (uintmax_t) (INTMAX_MAX - MAX_EXP - 3) / 4","strtod_l.c"
                              ,0x38a,"____strtod_l_internal");
              }
              uVar26 = uVar27 * 4 + 0x403;
              goto LAB_00138e88;
            }
            if (uVar27 != 0 || (byte *)0x1fffffffffffffff < pbVar37) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                            0x37e,"____strtod_l_internal");
            }
            uVar26 = (0x100 - (long)pbVar37) * 4 + 3;
LAB_00138e78:
            if ((long)uVar26 < 0) {
              uVar26 = 0;
            }
LAB_00138e88:
            bVar8 = false;
            uVar38 = uVar26 / 10;
            uVar26 = uVar26 % 10;
            goto LAB_001393d4;
          }
        }
        goto LAB_00138ee0;
      }
      pbVar34 = pbVar41 + 2;
      uVar36 = pbVar41[2] - 0x30;
      if (9 < (uVar36 & 0xff)) goto LAB_00138ee0;
      if (iVar10 == 0x10) {
        if ((byte *)0x1ffffffffffffef3 < pbVar37) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_EXP - MANT_DIG) / 4","strtod_l.c",
                        0x376,"____strtod_l_internal");
        }
        pbVar31 = (byte *)((long)pbVar37 * 4 + 0x432);
      }
      else {
        if ((byte *)0x7ffffffffffffe97 < pbVar37) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("int_no <= (uintmax_t) (INTMAX_MAX + MIN_10_EXP - MANT_DIG)","strtod_l.c",
                        0x396,"____strtod_l_internal");
        }
        pbVar31 = pbVar37 + 0x168;
      }
      bVar8 = true;
      uVar38 = (ulong)pbVar31 / 10;
      uVar26 = (ulong)pbVar31 % 10;
LAB_001393d4:
      do {
        if (((long)uVar38 < (long)local_3c0) ||
           ((lVar14 = (long)(int)uVar36, local_3c0 == uVar38 && ((long)uVar26 < lVar14)))) {
          if (uVar27 == 0xffffffffffffffff) {
            uVar26 = 0;
            if (local_3d4 != 0) {
              uVar26 = 0x8000000000000000;
            }
          }
          else {
            puVar4 = PTR_00246e40;
            lVar14 = tpidr_el0;
            *(undefined4 *)(puVar4 + lVar14) = 0x22;
            if (bVar8) {
              if (local_3d4 == 0) {
                uVar26 = 0;
              }
              else {
                uVar26 = 0x8000000000000000;
              }
            }
            else if (local_3d4 == 0) {
              uVar26 = 0x7ff0000000000000;
            }
            else {
              uVar26 = 0xfff0000000000000;
            }
          }
          do {
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uVar26;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = uVar26;
            pbVar34 = pbVar34 + 1;
          } while ((byte)(*pbVar34 - 0x30) < 10);
          if (param_2 == (long *)0x0) {
            return auVar7;
          }
          *param_2 = (long)pbVar34;
          return auVar51;
        }
        pbVar34 = pbVar34 + 1;
        uVar36 = *pbVar34 - 0x30;
        local_3c0 = lVar14 + local_3c0 * 10;
      } while ((uVar36 & 0xff) < 10);
      uVar26 = -local_3c0;
      if (!bVar8) {
        uVar26 = local_3c0;
      }
      local_3c0 = uVar26;
    }
    else {
LAB_00138ee0:
      pbVar34 = pbVar41;
    }
    pbVar17 = pbVar41;
    pbVar31 = pbVar20;
    if (pbVar37 < pbVar20) {
      if (pbVar41[-1] == 0x30) {
        pbVar18 = pbVar41;
        do {
          pbVar17 = pbVar18 + -1;
          pbVar1 = pbVar18 + -2;
          pbVar31 = pbVar17 + (long)pbVar20 + -(long)pbVar41;
          pbVar18 = pbVar17;
        } while (*pbVar1 == 0x30);
        if (pbVar31 < pbVar37) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("dig_no >= int_no","strtod_l.c",0x3e9,"____strtod_l_internal");
        }
        goto LAB_00138f28;
      }
    }
    else {
LAB_00138f28:
      if (pbVar31 == (byte *)0x0 || pbVar31 != pbVar37) goto joined_r0x001391f0;
      if ((long)local_3c0 < 0) {
        pbVar17 = pbVar17 + -1;
        uVar36 = 0;
        lVar14 = 4;
        if (iVar10 != 0x10) {
          lVar14 = 1;
        }
        uVar38 = (ulong)*pbVar17;
        uVar26 = local_3c0;
        if (iVar10 == 0x10) goto LAB_0013932c;
LAB_001392e8:
        uVar11 = (uint)(9 < (int)uVar38 - 0x30U);
        do {
          if (uVar11 == 0) {
            if ((int)uVar38 == 0x30) {
              uVar26 = uVar26 + lVar14;
              pbVar31 = pbVar31 + -1;
              pbVar37 = pbVar37 + -1;
              uVar36 = (uint)(pbVar31 != (byte *)0x0) & (uint)(uVar26 >> 0x3f);
              if (uVar36 != 0) goto LAB_0013931c;
            }
            else if (uVar36 == 0) goto joined_r0x001391f0;
            local_3c0 = uVar26;
            goto joined_r0x001391f0;
          }
LAB_0013931c:
          pbVar17 = pbVar17 + -1;
          uVar38 = (ulong)*pbVar17;
          if (iVar10 != 0x10) goto LAB_001392e8;
LAB_0013932c:
          uVar11 = (*(ushort *)(*(long *)(param_4 + 0x68) + uVar38 * 2) ^ 0x1000) >> 0xc & 1;
        } while( true );
      }
    }
    if (param_2 != (long *)0x0) {
      *param_2 = (long)pbVar34;
      goto LAB_00138f44;
    }
  }
  if (uVar27 != 0) {
    bVar2 = pbVar47[1];
    if (*pbVar47 == *pbVar39) goto LAB_00138f70;
LAB_00138f60:
    bVar9 = pbVar39[1];
LAB_00138f64:
    do {
      pbVar39 = pbVar39 + 1;
      if (*pbVar47 != bVar9) goto LAB_00138f60;
LAB_00138f70:
      if (bVar2 == 0) {
LAB_00138fa4:
        if (iVar10 == 0x10) {
          if (0x1fffffffffffffff < uVar27) goto LAB_0013a92c;
          uVar26 = local_3c0 + 0x8000000000000000 >> 2;
          uVar38 = uVar27 << 2;
        }
        else {
          if ((long)uVar27 < 0) {
LAB_0013a92c:
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero <= (base == 16 ? (uintmax_t) INTMAX_MAX / 4 : (uintmax_t) INTMAX_MAX)"
                          ,"strtod_l.c",0x41c,"____strtod_l_internal");
          }
          uVar26 = local_3c0 + 0x8000000000000000;
          uVar38 = uVar27;
        }
        if (uVar26 < uVar27) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                        ,"strtod_l.c",0x420,"____strtod_l_internal");
        }
        pbVar31 = pbVar31 + -uVar27;
        pbVar39 = pbVar39 + sVar15 + uVar27;
        local_3c0 = local_3c0 - uVar38;
        break;
      }
      bVar9 = pbVar39[1];
      if (bVar9 != bVar2) goto LAB_00138f64;
      lVar14 = 2;
      do {
        pbVar41 = pbVar47 + lVar14;
        if (*pbVar41 == 0) goto LAB_00138fa4;
        pbVar20 = pbVar39 + lVar14;
        lVar14 = lVar14 + 1;
      } while (*pbVar20 == *pbVar41);
      bVar9 = bVar2;
    } while( true );
  }
  if (iVar10 == 0x10) {
    uVar26 = (ulong)*pbVar39;
    lVar14 = *(long *)(param_4 + 0x68);
    uVar3 = *(ushort *)(lVar14 + uVar26 * 2);
    while ((uVar3 >> 0xc & 1) == 0) {
      pbVar39 = pbVar39 + 1;
      uVar26 = (ulong)*pbVar39;
      uVar3 = *(ushort *)(lVar14 + uVar26 * 2);
    }
    while ((int)uVar26 == 0x30) {
      pbVar39 = pbVar39 + 1;
      uVar26 = (ulong)*pbVar39;
    }
    uVar36 = (int)uVar26 - 0x30;
    pbVar39 = pbVar39 + 1;
    if (9 < uVar36) {
      uVar36 = *(int *)(*(long *)(param_4 + 0x70) + uVar26 * 4) - 0x57;
    }
    iVar10 = *(int *)(&DAT_002123b0 + (long)(int)uVar36 * 4);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x438,"____strtod_l_internal");
    }
    iVar12 = 0x34 - iVar10;
    local_3b8[0] = (char *)((long)(int)uVar36 << ((ulong)(0x35 - iVar10) & 0x3f));
    if ((long)local_3c0 < 0) {
      lVar16 = -0x8000000000000000 - (long)iVar10;
    }
    else {
      lVar16 = (0x7fffffffffffffff - local_3c0) - (long)iVar10;
      lVar19 = lVar16 + 1;
      lVar16 = lVar16 + 4;
      if (-1 < lVar19) {
        lVar16 = lVar19;
      }
    }
    if ((byte *)(lVar16 >> 2) < pbVar37) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x44d,"____strtod_l_internal");
    }
    pbVar31 = pbVar31 + -1;
    uVar26 = (long)(iVar10 + -1) + (long)(pbVar37 + -1) * 4 + local_3c0;
    local_3c0 = uVar26;
    if (pbVar31 != (byte *)0x0) {
      bVar8 = false;
      pcVar50 = local_3b8[0];
      do {
        uVar27 = (ulong)*pbVar39;
        pbVar42 = pbVar39;
        if ((*(ushort *)(lVar14 + uVar27 * 2) >> 0xc & 1) == 0) {
          pbVar42 = pbVar39 + sVar15;
          uVar27 = (ulong)*pbVar42;
        }
        uVar36 = (int)uVar27 - 0x30;
        pbVar39 = pbVar42 + 1;
        if (9 < uVar36) {
          uVar36 = *(int *)(*(long *)(param_4 + 0x70) + uVar27 * 4) - 0x57;
        }
        uVar27 = (ulong)(int)uVar36;
        pbVar31 = pbVar31 + -1;
        if (iVar12 < 3) {
          if (bVar8) {
            local_3b8[0] = pcVar50;
          }
          local_3b8[0] = (char *)(uVar27 >> ((ulong)(3 - iVar12) & 0x3f) | (ulong)local_3b8[0]);
          pcVar46 = (char *)(uVar27 << ((ulong)(iVar12 + 0x3d) & 0x3f));
          if (pbVar31 == (byte *)0x0) goto LAB_001396c4;
          if (pbVar42[1] != 0x30) goto LAB_0013a204;
          pbVar42 = pbVar42 + 2;
          goto LAB_001396bc;
        }
        uVar36 = iVar12 - 3;
        bVar8 = true;
        iVar12 = iVar12 + -4;
        pcVar50 = (char *)((ulong)pcVar50 | uVar27 << ((ulong)uVar36 & 0x3f));
      } while (pbVar31 != (byte *)0x0);
      local_3b8[0] = pcVar50;
    }
    bVar8 = false;
    lVar19 = 0;
    pcVar46 = (char *)0x0;
    goto LAB_001396cc;
  }
  if ((long)local_3c0 < 0) {
    uVar26 = -(long)pbVar37;
    if (-(long)pbVar37 < (long)local_3c0) {
      uVar26 = local_3c0;
    }
  }
  else {
    uVar26 = (long)pbVar31 - (long)pbVar37;
    if ((long)local_3c0 < (long)pbVar31 - (long)pbVar37) {
      uVar26 = local_3c0;
    }
  }
  local_3c0 = local_3c0 - uVar26;
  pbVar37 = pbVar37 + uVar26;
  if (0x135 - (long)pbVar37 < (long)local_3c0) {
LAB_0013a140:
    puVar4 = PTR_00246e40;
    lVar14 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar14) = 0x22;
    if (local_3d4 == 0) {
      return ZEXT816(0x7ff0000000000000);
    }
    dVar23 = 1.79769313486232e+308;
    dVar29 = -1.79769313486232e+308;
LAB_0013a164:
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar23 * dVar29;
    return auVar6;
  }
  if ((long)local_3c0 < -0x144) {
    puVar4 = PTR_00246e40;
    lVar14 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar14) = 0x22;
    if (local_3d4 == 0) {
      return ZEXT816(0);
    }
    dVar23 = 2.2250738585072014e-308;
    dVar29 = -2.2250738585072014e-308;
    goto LAB_0013a164;
  }
  if (pbVar37 == (byte *)0x0) {
    if ((pbVar31 == (byte *)0x0) || (0x144 < local_3c0 + 0x144)) {
LAB_0013a75c:
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "strtod_l.c",0x53c,"____strtod_l_internal");
    }
    if (*pbVar39 == 0x30) {
LAB_0013a6e8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x54c,"____strtod_l_internal"
                   );
    }
    iVar13 = (int)local_3c0;
    iVar12 = (int)(((1 - local_3c0) * 10) / 3) + 0x36;
    if (0x434 < iVar12) {
      iVar12 = 0x434;
    }
    iVar12 = iVar12 + iVar13;
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("need_frac_digits > 0","strtod_l.c",0x561,"____strtod_l_internal");
    }
    iVar10 = 0;
    local_3f8 = (char **)0x0;
  }
  else {
    ppcVar49 = local_3b8 + 1;
    pbVar39 = (byte *)FUN_00138758(pbVar39,(ulong)pbVar37 & 0xffffffff,ppcVar49,&local_3c8,
                                   &local_3c0,sVar15,pbVar42);
    if (0 < (long)local_3c0) {
      plVar45 = &DAT_002125b0;
      iVar10 = 1;
      ppcVar22 = local_1d8;
      lVar14 = local_3c8;
      ppcVar48 = ppcVar49;
      do {
        uVar27 = (ulong)iVar10;
        uVar26 = uVar27 & local_3c0;
        ppcVar43 = ppcVar22;
        while (ppcVar22 = ppcVar43, uVar26 != 0) {
          local_3c0 = uVar27 ^ local_3c0;
          lVar16 = plVar45[1] + -1;
          if (lVar14 < lVar16) {
            lVar14 = FUN_001410c8(ppcVar22,&DAT_00212718 + (*plVar45 + 1) * 8,lVar16,ppcVar48,lVar14
                                 );
          }
          else {
            lVar14 = FUN_001410c8(ppcVar22,ppcVar48,lVar14,&DAT_00212718 + (*plVar45 + 1) * 8,lVar16
                                 );
          }
          local_3c8 = lVar16 + local_3c8;
          if (lVar14 == 0) {
            local_3c8 = local_3c8 + -1;
          }
          lVar14 = local_3c8;
          iVar10 = iVar10 << 1;
          plVar45 = plVar45 + 3;
          if (local_3c0 == 0) {
            if (ppcVar22 == local_1d8) {
              memcpy(ppcVar49,ppcVar22,local_3c8 << 3);
            }
            goto LAB_0013a054;
          }
          uVar27 = (ulong)iVar10;
          ppcVar43 = ppcVar48;
          ppcVar48 = ppcVar22;
          uVar26 = uVar27 & local_3c0;
        }
        iVar10 = iVar10 << 1;
        plVar45 = plVar45 + 3;
      } while( true );
    }
    lVar14 = local_3c8;
LAB_0013a054:
    iVar10 = (int)lVar14 * 0x40 - (int)LZCOUNT(ppcVar49[lVar14 + -1]);
    if (0x400 < iVar10) goto LAB_0013a140;
    if (0x35 < iVar10) {
      uVar36 = iVar10 - 0x35U & 0x3f;
      iVar12 = (int)(iVar10 - 0x35U) >> 6;
      lVar16 = (long)iVar12;
      pcVar50 = ppcVar49[lVar16];
      if (uVar36 == 0) {
        lVar16 = lVar16 + -1;
        lVar19 = 0x3f;
        pcVar46 = ppcVar49[lVar16];
        local_3b8[0] = pcVar50;
      }
      else {
        local_3b8[0] = (char *)((ulong)pcVar50 >> uVar36);
        lVar19 = (long)(int)uVar36 + -1;
        pcVar46 = pcVar50;
        if (lVar16 < lVar14 + -1) {
          local_3b8[0] = (char *)((long)ppcVar49[iVar12 + 1] << ((ulong)(0x40 - uVar36) & 0x3f) |
                                 (ulong)local_3b8[0]);
        }
      }
      if (local_3b8[1] == (char *)0x0) {
        lVar14 = 1;
        do {
          iVar12 = (int)lVar14;
          lVar14 = lVar14 + 1;
        } while (local_3b8[lVar14] == (char *)0x0);
      }
      else {
        iVar12 = 0;
      }
      bVar8 = true;
      uVar26 = (ulong)(iVar10 + -1);
      if (pbVar31 <= pbVar37) {
        bVar8 = iVar12 < lVar16;
      }
      goto LAB_001396cc;
    }
    if (pbVar31 == pbVar37) {
      uVar11 = iVar10 - 1;
      uVar36 = uVar11 & 0x3f;
      if (-1 < (int)-uVar11) {
        uVar36 = -(-uVar11 & 0x3f);
      }
      ppcVar22 = local_3b8 + (1 - lVar14);
      if (uVar36 == 0x34) {
        memcpy(ppcVar22,ppcVar49,lVar14 << 3);
        if (0 < 1 - lVar14) {
          local_3b8[0] = (char *)0x0;
        }
      }
      else {
        FUN_00140da8(ppcVar22,ppcVar49,lVar14,0x34 - uVar36);
        if (0 < 1 - local_3c8) {
          local_3b8[0] = (char *)0x0;
        }
      }
      auVar51 = FUN_00138498(local_3b8,(long)(int)uVar11,local_3d4,0,0,0);
      return auVar51;
    }
    memcpy(local_3b8,ppcVar49,lVar14 << 3);
    if ((pbVar31 <= pbVar37) || (0x144 < local_3c0 + 0x144)) goto LAB_0013a75c;
    if (iVar10 < 1) goto LAB_0013a6e8;
    if (local_3c0 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x546,"____strtod_l_internal");
    }
    local_3f8 = (char **)(long)iVar10;
    iVar12 = 0x36 - iVar10;
    iVar13 = 0;
  }
  local_408 = &local_3c8;
  local_410 = &local_3c0;
  ppcVar49 = local_3b8 + 1;
  lVar14 = (long)((int)pbVar31 - (int)pbVar37);
  if ((long)iVar12 <= (long)pbVar31 - (long)pbVar37) {
    lVar14 = (long)iVar12;
  }
  pbVar47 = pbVar37 + lVar14;
  pbVar41 = pbVar31;
  if ((long)pbVar47 < (long)pbVar31) {
    pbVar41 = pbVar47;
  }
  local_3d8 = (uint)((long)pbVar47 < (long)pbVar31);
  iVar12 = (int)pbVar41 - (int)pbVar37;
  uVar36 = iVar12 - iVar13;
  plVar45 = &DAT_002125b8;
  uVar11 = 1;
  lVar14 = 0;
  ppcVar22 = local_1d8;
  ppcVar48 = ppcVar49;
  do {
    lVar16 = lVar14;
    ppcVar43 = ppcVar22;
    if ((uVar11 & uVar36) != 0) {
      uVar36 = uVar36 ^ uVar11;
      lVar16 = *plVar45 + -1;
      if (lVar14 == 0) {
        memcpy(ppcVar22,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar16 * 8);
      }
      else {
        lVar19 = FUN_001410c8(ppcVar48,&DAT_00212718 + (plVar45[-1] + 1) * 8,lVar16,ppcVar22,lVar14)
        ;
        lVar16 = lVar14 + *plVar45 + -1;
        ppcVar43 = ppcVar48;
        ppcVar48 = ppcVar22;
        if (lVar19 == 0) {
          lVar16 = lVar16 + -1;
        }
      }
    }
    uVar11 = uVar11 << 1;
    plVar45 = plVar45 + 3;
    lVar14 = lVar16;
    ppcVar22 = ppcVar43;
  } while (uVar36 != 0);
  if (ppcVar43 == ppcVar49) {
    memcpy(local_1d8,ppcVar49,lVar16 << 3);
  }
  lVar14 = lVar16 + -1;
  FUN_00138758(pbVar39,iVar12,ppcVar49,local_408,local_410,sVar15,pbVar42);
  lVar19 = LZCOUNT(local_1d8[lVar14]);
  if (lVar19 != 0) {
    FUN_00140da8(local_1d8,local_1d8,lVar16,lVar19);
    pcVar50 = (char *)FUN_00140da8(ppcVar49,ppcVar49,local_3c8,lVar19);
    if (pcVar50 != (char *)0x0) {
      ppcVar49[local_3c8] = pcVar50;
      local_3c8 = local_3c8 + 1;
    }
  }
  local_3c0 = (ulong)local_3f8;
  if (lVar16 == 1) {
    if (local_3c8 != 1 || local_1d8[0] <= local_3b8[1]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5c5,"____strtod_l_internal");
    }
    uVar26 = (ulong)local_1d8[0] >> 0x20;
    pcVar50 = local_3b8[1];
    while( true ) {
      uVar27 = 0;
      if (uVar26 != 0) {
        uVar27 = (ulong)pcVar50 / uVar26;
      }
      pcVar46 = (char *)(uVar27 * ((ulong)local_1d8[0] & 0xffffffff));
      pcVar50 = (char *)((long)pcVar50 - uVar27 * uVar26 << 0x20);
      uVar38 = uVar27;
      if (pcVar50 < pcVar46) {
        pcVar50 = pcVar50 + (long)local_1d8[0];
        uVar38 = uVar27 - 1;
        if ((local_1d8[0] <= pcVar50 && pcVar50 <= pcVar46) &&
            (pcVar50 < local_1d8[0] || pcVar46 != pcVar50)) {
          uVar38 = uVar27 - 2;
          pcVar50 = pcVar50 + (long)local_1d8[0];
        }
      }
      uVar27 = 0;
      if (uVar26 != 0) {
        uVar27 = (ulong)((long)pcVar50 - (long)pcVar46) / uVar26;
      }
      pcVar30 = (char *)(uVar27 * ((ulong)local_1d8[0] & 0xffffffff));
      pcVar50 = (char *)(((long)pcVar50 - (long)pcVar46) - uVar27 * uVar26 << 0x20);
      uVar35 = uVar27;
      if (pcVar50 < pcVar30) {
        pcVar50 = pcVar50 + (long)local_1d8[0];
        uVar35 = uVar27 - 1;
        if (pcVar50 < pcVar30 && local_1d8[0] <= pcVar50) {
          uVar35 = uVar27 - 2;
          pcVar50 = pcVar50 + (long)local_1d8[0];
        }
      }
      pcVar50 = pcVar50 + -(long)pcVar30;
      pcVar46 = (char *)(uVar35 | uVar38 << 0x20);
      if (iVar10 != 0) break;
      if (pcVar46 == (char *)0x0) {
        local_3c0 = local_3c0 - 0x40;
        local_3b8[0] = (char *)0x0;
      }
      else {
        local_3c0 = local_3c0 - LZCOUNT(pcVar46);
        iVar12 = (int)LZCOUNT(pcVar46);
        iVar10 = 0x40 - iVar12;
        if (0x35 < iVar10) {
          iVar12 = iVar12 + 0x35;
          local_3b8[0] = (char *)((ulong)pcVar46 >> ((ulong)(0x40 - iVar12) & 0x3f));
LAB_00139fa4:
          local_3f8 = local_3b8;
          if (pcVar50 != (char *)0x0) {
            local_3d8 = 1;
          }
          auVar51 = FUN_00138498(local_3f8,local_3c0 - 1,local_3d4,pcVar46,(long)(0x3f - iVar12),
                                 local_3d8);
          return auVar51;
        }
        local_3b8[0] = pcVar46;
      }
    }
    iVar12 = 0x35 - iVar10;
    if (iVar12 != 0) {
      FUN_00140da8(local_3b8,local_3b8,1,iVar12);
      local_3b8[0] = (char *)((ulong)local_3b8[0] |
                             (ulong)pcVar46 >> ((ulong)(0x40 - iVar12) & 0x3f));
    }
    goto LAB_00139fa4;
  }
  if (lVar16 == 2) {
    pcVar50 = local_3b8[1];
    if (local_3c8 < 2) {
      if (local_1d8[1] <= local_3b8[1]) {
        pcVar46 = (char *)0x0;
        goto LAB_0013a234;
      }
      if (iVar10 == 0) {
        local_3c0 = (long)local_3f8 - 0x40;
        pcVar50 = (char *)0x0;
        pcVar46 = local_3b8[1];
        goto LAB_0013a234;
      }
      if (0x35 - iVar10 != 0) {
        FUN_00140da8(local_3b8,local_3b8,1,0x35 - iVar10);
      }
      pcVar44 = (char *)0x0;
      pcVar50 = (char *)0x0;
      lVar14 = (long)(iVar10 + 10);
      pcVar46 = local_3b8[1];
    }
    else {
      pcVar46 = local_3b8[2];
LAB_0013a234:
      uVar26 = (ulong)local_1d8[1] >> 0x20;
LAB_0013a250:
      if (local_1d8[1] == pcVar46) {
        pcVar30 = pcVar46 + (long)pcVar50;
        if (pcVar46 <= pcVar30) {
          pcVar44 = (char *)0xffffffffffffffff;
          pcVar46 = local_1d8[0] + -(ulong)(local_1d8[0] != (char *)0x0);
          uVar27 = -(long)local_1d8[0];
          goto LAB_0013a348;
        }
        pcVar46 = pcVar30 + -(long)local_1d8[0];
        pcVar50 = local_1d8[0];
        if (iVar10 == 0) {
          lVar14 = 10;
          local_3b8[0] = (char *)0x1fffffffffffff;
          pcVar44 = (char *)0xffffffffffffffff;
        }
        else {
          pcVar44 = (char *)0xffffffffffffffff;
LAB_0013a274:
          iVar10 = 0x35 - iVar10;
          if (iVar10 != 0) {
            FUN_00140da8(local_3b8,local_3b8,1,iVar10);
            local_3b8[0] = (char *)((ulong)local_3b8[0] |
                                   (ulong)pcVar44 >> ((ulong)(0x40 - iVar10) & 0x3f));
          }
          lVar14 = (long)(0x3f - iVar10);
        }
        goto LAB_001398e8;
      }
      uVar27 = 0;
      if (uVar26 != 0) {
        uVar27 = (ulong)pcVar46 / uVar26;
      }
      pcVar30 = (char *)(((ulong)local_1d8[1] & 0xffffffff) * uVar27);
      pcVar46 = (char *)((ulong)pcVar50 >> 0x20 | (long)pcVar46 - uVar27 * uVar26 << 0x20);
      uVar38 = uVar27;
      if (pcVar46 < pcVar30) {
        pcVar46 = pcVar46 + (long)local_1d8[1];
        uVar38 = uVar27 - 1;
        if (!((pcVar46 < local_1d8[1] || pcVar30 < pcVar46) ||
             local_1d8[1] <= pcVar46 && pcVar30 == pcVar46)) {
          uVar38 = uVar27 - 2;
          pcVar46 = pcVar46 + (long)local_1d8[1];
        }
      }
      uVar27 = 0;
      if (uVar26 != 0) {
        uVar27 = (ulong)((long)pcVar46 - (long)pcVar30) / uVar26;
      }
      pcVar33 = (char *)(((ulong)local_1d8[1] & 0xffffffff) * uVar27);
      pcVar30 = (char *)((ulong)pcVar50 & 0xffffffff |
                        ((long)pcVar46 - (long)pcVar30) - uVar27 * uVar26 << 0x20);
      uVar35 = uVar27;
      if (pcVar30 < pcVar33) {
        pcVar30 = pcVar30 + (long)local_1d8[1];
        uVar35 = uVar27 - 1;
        if (pcVar30 < pcVar33 && local_1d8[1] <= pcVar30) {
          uVar35 = uVar27 - 2;
          pcVar30 = pcVar30 + (long)local_1d8[1];
        }
      }
      pcVar44 = (char *)(uVar35 | uVar38 << 0x20);
      pcVar30 = pcVar30 + -(long)pcVar33;
      uVar40 = ((ulong)local_1d8[0] >> 0x20) * (uVar35 & 0xffffffff);
      uVar27 = ((ulong)local_1d8[0] & 0xffffffff) * (uVar35 & 0xffffffff);
      lVar16 = ((ulong)local_1d8[0] >> 0x20) * ((ulong)pcVar44 >> 0x20);
      uVar38 = uVar40 + ((ulong)pcVar44 >> 0x20) * ((ulong)local_1d8[0] & 0xffffffff) +
               (uVar27 >> 0x20);
      lVar14 = lVar16 + 0x100000000;
      if (uVar40 <= uVar38) {
        lVar14 = lVar16;
      }
      uVar27 = (uVar27 & 0xffffffff) + (uVar38 << 0x20);
      pcVar46 = (char *)(lVar14 + (uVar38 >> 0x20));
LAB_0013a348:
      do {
        if ((pcVar46 <= pcVar30) && (uVar27 == 0 || pcVar46 != pcVar30)) break;
        uVar38 = uVar27 - (long)local_1d8[0];
        pcVar30 = pcVar30 + (long)local_1d8[1];
        pcVar44 = pcVar44 + -1;
        pcVar46 = pcVar46 + -(ulong)(uVar27 < uVar38);
        uVar27 = uVar38;
      } while (local_1d8[1] <= pcVar30);
      pcVar50 = (char *)-uVar27;
      pcVar46 = pcVar30 + (-(ulong)(pcVar50 != (char *)0x0) - (long)pcVar46);
      if (iVar10 != 0) goto LAB_0013a274;
      if (pcVar44 == (char *)0x0) {
        local_3c0 = local_3c0 - 0x40;
        local_3b8[0] = (char *)0x0;
        goto LAB_0013a250;
      }
      local_3c0 = local_3c0 - LZCOUNT(pcVar44);
      iVar12 = (int)LZCOUNT(pcVar44);
      iVar10 = 0x40 - iVar12;
      if (iVar10 < 0x36) {
        local_3b8[0] = pcVar44;
        goto LAB_0013a250;
      }
      iVar12 = iVar12 + 0x35;
      lVar14 = (long)(0x3f - iVar12);
      local_3b8[0] = (char *)((ulong)pcVar44 >> ((ulong)(0x40 - iVar12) & 0x3f));
    }
LAB_001398e8:
    if (pcVar46 != (char *)0x0 || pcVar50 != (char *)0x0) {
      local_3d8 = 1;
    }
    goto LAB_001398fc;
  }
  pcVar50 = local_1d8[lVar14];
  pcVar46 = local_1d8[lVar16 + -2];
  iVar12 = FUN_00140460(ppcVar49,local_1d8 + (lVar16 - local_3c8));
  if (0 < iVar12) {
    ppcVar49[local_3c8] = (char *)0x0;
    local_3c8 = local_3c8 + 1;
  }
  uVar36 = (uint)lVar16;
  if (local_3c8 < lVar16) {
    lVar19 = lVar16 - local_3c8;
    if (iVar10 == 0) {
      iVar12 = 0;
      local_3c0 = local_3c0 + lVar19 * -0x40;
    }
    else {
      iVar12 = 0x35 - iVar10;
      if (iVar12 != 0) {
        FUN_00140da8(local_3b8,local_3b8,1,iVar12);
      }
      iVar10 = iVar10 + (int)lVar19 * 0x40;
    }
    iVar13 = (int)local_3c8;
    if (0 < iVar13) {
      lVar21 = (long)(int)(iVar13 - 1U);
      ppcVar22 = ppcVar49 + lVar21;
      do {
        ppcVar22[(lVar19 + iVar13) - lVar21] = *ppcVar22;
        ppcVar22 = ppcVar22 + -1;
      } while (local_3b8 + (lVar21 - (ulong)(iVar13 - 1U)) != ppcVar22);
    }
    lVar21 = 0;
    do {
      ppcVar49[lVar21] = (char *)0x0;
      lVar21 = lVar21 + 1;
    } while (lVar21 != lVar19 + 1);
    pcVar30 = ppcVar49[lVar16];
    local_1d8[lVar16] = (char *)0x0;
    if (iVar10 < 0x36) goto LAB_00139bf4;
    pcVar44 = (char *)0x0;
  }
  else {
    if (lVar16 != local_3c8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize == densize","strtod_l.c",0x698,"____strtod_l_internal");
    }
    if (0 < (int)uVar36) {
      uVar11 = uVar36 - 1;
      uVar26 = -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3;
      puVar24 = (undefined8 *)((long)ppcVar49 + uVar26);
      do {
        puVar25 = puVar24 + -1;
        puVar24[1] = *puVar24;
        puVar24 = puVar25;
      } while ((undefined8 *)((long)local_3b8 + uVar26 + (ulong)uVar11 * -8) != puVar25);
    }
    local_3b8[1] = (char *)0x0;
    local_1d8[lVar16] = (char *)0x0;
    pcVar30 = ppcVar49[lVar16];
    iVar12 = 0;
LAB_00139bf4:
    uVar26 = (ulong)pcVar50 >> 0x20;
    lVar19 = (long)(int)(uVar36 - 2);
LAB_00139c48:
    do {
      local_3f8 = local_3b8;
      pcVar44 = (char *)0xffffffffffffffff;
      if (pcVar50 != pcVar30) {
        uVar27 = 0;
        if (uVar26 != 0) {
          uVar27 = (ulong)pcVar30 / uVar26;
        }
        pcVar44 = (char *)(((ulong)pcVar50 & 0xffffffff) * uVar27);
        pcVar30 = (char *)((ulong)ppcVar49[lVar14] >> 0x20 | (long)pcVar30 - uVar27 * uVar26 << 0x20
                          );
        uVar38 = uVar27;
        if (pcVar30 < pcVar44) {
          pcVar30 = pcVar30 + (long)pcVar50;
          uVar38 = uVar27 - 1;
          if (!((pcVar30 < pcVar50 || pcVar44 < pcVar30) || pcVar50 <= pcVar30 && pcVar44 == pcVar30
               )) {
            uVar38 = uVar27 - 2;
            pcVar30 = pcVar30 + (long)pcVar50;
          }
        }
        uVar27 = 0;
        if (uVar26 != 0) {
          uVar27 = (ulong)((long)pcVar30 - (long)pcVar44) / uVar26;
        }
        pcVar33 = (char *)(((ulong)pcVar50 & 0xffffffff) * uVar27);
        pcVar30 = (char *)((ulong)ppcVar49[lVar14] & 0xffffffff |
                          ((long)pcVar30 - (long)pcVar44) - uVar27 * uVar26 << 0x20);
        uVar35 = uVar27;
        if (pcVar30 < pcVar33) {
          pcVar30 = pcVar30 + (long)pcVar50;
          uVar35 = uVar27 - 1;
          if (pcVar30 < pcVar33 && pcVar50 <= pcVar30) {
            uVar35 = uVar27 - 2;
            pcVar30 = pcVar30 + (long)pcVar50;
          }
        }
        pcVar44 = (char *)(uVar35 | uVar38 << 0x20);
        pcVar30 = pcVar30 + -(long)pcVar33;
        uVar40 = ((ulong)pcVar46 >> 0x20) * (uVar35 & 0xffffffff);
        uVar38 = ((ulong)pcVar46 & 0xffffffff) * (uVar35 & 0xffffffff);
        lVar32 = ((ulong)pcVar46 >> 0x20) * ((ulong)pcVar44 >> 0x20);
        uVar27 = uVar40 + ((ulong)pcVar44 >> 0x20) * ((ulong)pcVar46 & 0xffffffff) +
                 (uVar38 >> 0x20);
        lVar21 = lVar32 + 0x100000000;
        if (uVar40 <= uVar27) {
          lVar21 = lVar32;
        }
        pcVar33 = (char *)(lVar21 + (uVar27 >> 0x20));
        for (pcVar28 = (char *)((uVar38 & 0xffffffff) + (uVar27 << 0x20));
            (pcVar30 < pcVar33 || ((pcVar33 == pcVar30 && (ppcVar49[lVar16 + -2] < pcVar28))));
            pcVar28 = pcVar28 + -(long)pcVar46) {
          pcVar30 = pcVar30 + (long)pcVar50;
          pcVar44 = pcVar44 + -1;
          if (pcVar30 < pcVar50) break;
          pcVar33 = pcVar33 + -(ulong)(pcVar28 < pcVar46);
        }
      }
      pcVar30 = (char *)FUN_00141e30(ppcVar49,local_1d8,lVar16 + 1,pcVar44);
      if (ppcVar49[lVar16] != pcVar30) {
        lVar21 = FUN_00140388(ppcVar49,ppcVar49,local_1d8,lVar16);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cy != 0","strtod_l.c",0x6c2,"____strtod_l_internal");
        }
        pcVar44 = pcVar44 + -1;
      }
      pcVar30 = ppcVar49[lVar14];
      ppcVar49[lVar16] = pcVar30;
      ppcVar22 = ppcVar49 + lVar19;
      if (0 < (int)(uVar36 - 1)) {
        do {
          ppcVar22[(int)(uVar36 - 1) - lVar19] = *ppcVar22;
          ppcVar22 = ppcVar22 + -1;
        } while (local_3b8 + (lVar19 - (ulong)(uVar36 - 2)) != ppcVar22);
      }
      local_3b8[1] = (char *)0x0;
      if (iVar10 == 0) {
        if (pcVar44 == (char *)0x0) {
          local_3c0 = local_3c0 - 0x40;
          local_3b8[0] = (char *)0x0;
          goto LAB_00139c48;
        }
        local_3c0 = local_3c0 - LZCOUNT(pcVar44);
        iVar13 = (int)LZCOUNT(pcVar44);
        iVar10 = 0x40 - iVar13;
        if (0x35 < iVar10) {
          iVar12 = iVar13 + 0x35;
          local_3b8[0] = (char *)((ulong)pcVar44 >> ((ulong)(0x40 - iVar12) & 0x3f));
          break;
        }
        local_3b8[0] = pcVar44;
      }
      else {
        iVar13 = iVar10 + 0x40;
        if (iVar10 < -10) {
          iVar10 = iVar13;
          local_3b8[0] = pcVar44;
        }
        else {
          iVar12 = 0x35 - iVar10;
          iVar10 = iVar13;
          if (iVar12 != 0) {
            FUN_00140da8(local_3f8,local_3f8,1,iVar12);
            local_3b8[0] = (char *)((ulong)local_3b8[0] |
                                   (ulong)pcVar44 >> ((ulong)(0x40 - iVar12) & 0x3f));
          }
        }
      }
    } while (iVar10 < 0x36);
  }
  if ((-1 < (int)uVar36) && (ppcVar49[(int)uVar36] == (char *)0x0)) {
    lVar14 = (long)(int)(uVar36 - 1);
    do {
      uVar36 = (uint)lVar14;
      if (uVar36 == 0xffffffff) break;
      lVar16 = lVar14 + 1;
      lVar14 = lVar14 + -1;
    } while (local_3b8[lVar16] == (char *)0x0);
  }
  local_3d8 = local_3d8 | ~uVar36 >> 0x1f;
  lVar14 = (long)(0x3f - iVar12);
LAB_001398fc:
  local_3f8 = local_3b8;
  auVar51 = FUN_00138498(local_3f8,local_3c0 - 1,local_3d4,pcVar44,lVar14,local_3d8);
  return auVar51;
  while (bVar2 = *pbVar42, pbVar42 = pbVar42 + 1, bVar2 == 0x30) {
LAB_001396bc:
    if (pbVar42 == pbVar39 + (long)pbVar31) goto LAB_001396c4;
  }
LAB_0013a204:
  bVar8 = true;
LAB_001396c8:
  lVar19 = 0x3f;
LAB_001396cc:
  auVar51 = FUN_00138498(local_3b8,uVar26,local_3d4,pcVar46,lVar19,bVar8);
  return auVar51;
}

