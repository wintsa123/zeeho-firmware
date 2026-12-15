// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: FUN_00190158
// address: 0x190158
// body: available
// range: 0x190158-0x19082f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1907d8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190804 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19082c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190158(long param_1,int param_2,long *param_3,int *param_4,long param_5)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  size_t sVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  undefined8 *puVar19;
  long local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    lVar5 = DAT_00249840 << 4;
    lVar6 = DAT_00249840;
    lVar11 = DAT_00249860;
  }
  else {
    tzname = (undefined *)0x0;
    PTR_DAT_00248260 = (undefined *)0x0;
    if ((DAT_00249830 == 0) || (param_1 < *DAT_002485b0)) {
      lVar11 = DAT_00249850;
      pcVar18 = DAT_00249858;
      if (DAT_00249838 == 0) {
        lVar6 = 0;
        uVar17 = 0;
      }
      else {
        uVar17 = 0;
        if (*(char *)(DAT_00249850 + 8) == '\0') {
          lVar6 = 0;
        }
        else {
          do {
            if (PTR_DAT_00248260 == (undefined *)0x0) {
              PTR_DAT_00248260 = (undefined *)FUN_0018eac0(pcVar18 + *(byte *)(lVar11 + 9));
              pcVar18 = DAT_00249858;
            }
            uVar17 = uVar17 + 1;
            if (DAT_00249838 <= uVar17) {
              if (DAT_00249838 == uVar17) {
                lVar6 = 0;
                uVar17 = 0;
                lVar11 = DAT_00249850;
              }
              else {
                lVar6 = uVar17 * 0x10;
                lVar11 = DAT_00249850 + lVar6;
              }
              goto LAB_001905f0;
            }
            lVar6 = uVar17 * 0x10;
            lVar11 = DAT_00249850 + lVar6;
          } while (*(char *)(lVar11 + 8) != '\0');
        }
      }
LAB_001905f0:
      tzname = (undefined *)FUN_0018eac0(pcVar18 + *(byte *)(lVar11 + 9));
      if (PTR_DAT_00248260 == (undefined *)0x0) {
        puVar19 = (undefined8 *)(DAT_00249850 + lVar6);
        if (uVar17 < DAT_00249838) {
          uVar17 = uVar17 + 1;
          puVar12 = (undefined8 *)(DAT_00249850 + uVar17 * 0x10);
          if (*(char *)(puVar19 + 1) == '\0') {
            for (; DAT_00249838 != uVar17; uVar17 = uVar17 + 1) {
              if (*(char *)(puVar12 + 1) != '\0') goto LAB_001906f0;
              puVar12 = puVar12 + 2;
            }
          }
          else {
            puVar12 = puVar19;
LAB_001906f0:
            PTR_DAT_00248260 =
                 (undefined *)FUN_0018eac0(DAT_00249858 + *(byte *)((long)puVar12 + 9));
            puVar19 = (undefined8 *)(DAT_00249850 + lVar6);
          }
        }
      }
      else {
        puVar19 = (undefined8 *)(DAT_00249850 + lVar6);
      }
    }
    else {
      if (param_1 < DAT_002485b0[DAT_00249830 - 1]) {
        uVar17 = DAT_00249830 - 1;
        uVar9 = (ulong)(DAT_002485b0[DAT_00249830 - 1] - param_1) / 0xf0c2ac;
        if (DAT_00249830 <= uVar9) {
          uVar9 = 0;
LAB_00190430:
          do {
            while( true ) {
              if (uVar17 <= uVar9 + 1) goto LAB_001902a0;
              uVar15 = uVar9 + uVar17 >> 1;
              if (DAT_002485b0[uVar15] <= param_1) break;
              uVar17 = uVar15;
            }
            uVar9 = uVar15;
          } while( true );
        }
        lVar11 = DAT_00249830 - uVar9;
        uVar15 = lVar11 - 1;
        if (param_1 < DAT_002485b0[uVar15]) {
          if ((9 < uVar15) && (param_1 < DAT_002485b0[lVar11 + -0xb])) {
            uVar17 = lVar11 - 0xb;
            uVar9 = 0;
            goto LAB_00190430;
          }
          if (param_1 < DAT_002485b0[lVar11 + -2]) {
            plVar10 = DAT_002485b0 + lVar11;
            do {
              plVar1 = plVar10 + -3;
              uVar15 = uVar15 - 1;
              plVar10 = plVar10 + -1;
              uVar17 = uVar15;
            } while (param_1 < *plVar1);
          }
          else {
            uVar17 = uVar15;
          }
        }
        else {
          uVar9 = lVar11 + 9;
          if ((uVar9 < DAT_00249830) && (DAT_002485b0[uVar9] <= param_1)) goto LAB_00190430;
          uVar17 = uVar15;
          do {
            uVar17 = uVar17 + 1;
          } while (DAT_002485b0[uVar17] <= param_1);
        }
      }
      else if (DAT_00249868 == 0) {
        uVar17 = DAT_00249830;
      }
      else {
        FUN_0018eae8();
        iVar4 = FUN_0018d0b0(&local_8,0,param_5);
        if (iVar4 != 0) {
          FUN_0018eeb0(local_8,param_5,1);
          lVar5 = DAT_00249840 * 0x10;
          lVar6 = DAT_00249840;
          lVar11 = DAT_00249860;
          if ((char *)(DAT_00249860 + lVar5) == DAT_00249858) {
            if (DAT_00249838 != 2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("num_types == 2","tzfile.c",0x2c2,"__tzfile_compute");
            }
            tzname = (undefined *)FUN_0018eac0((char *)(DAT_00249860 + lVar5));
            pcVar18 = DAT_00249858;
            sVar8 = strlen(DAT_00249858);
            PTR_DAT_00248260 = (undefined *)FUN_0018eac0(pcVar18 + sVar8 + 1);
            lVar5 = DAT_00249840 << 4;
            lVar6 = DAT_00249840;
            lVar11 = DAT_00249860;
          }
          goto LAB_00190188;
        }
        uVar17 = DAT_00249830;
      }
LAB_001902a0:
      lVar6 = uVar17 - 1;
      lVar11 = DAT_00249850 + (ulong)*(byte *)(DAT_00249848 + lVar6) * 0x10;
      bVar2 = *(byte *)(lVar11 + 8);
      puVar7 = (undefined *)FUN_0018eac0(DAT_00249858 + *(byte *)(lVar11 + 9));
      bVar3 = uVar17 < DAT_00249830;
      (&tzname)[(int)(uint)bVar2] = puVar7;
      lVar11 = DAT_00249848;
      if (bVar3) {
        do {
          lVar5 = DAT_00249850 + (ulong)*(byte *)(lVar11 + uVar17) * 0x10;
          bVar2 = *(byte *)(lVar5 + 8);
          if ((&tzname)[bVar2] == (undefined *)0x0) {
            puVar7 = (undefined *)FUN_0018eac0(DAT_00249858 + *(byte *)(lVar5 + 9));
            (&tzname)[bVar2] = puVar7;
            lVar11 = DAT_00249848;
            if ((&tzname)[(int)(1 - (uint)bVar2)] != (undefined *)0x0) break;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < DAT_00249830);
      }
      if (tzname == (undefined *)0x0) {
        tzname = PTR_DAT_00248260;
      }
      puVar19 = (undefined8 *)(DAT_00249850 + (ulong)*(byte *)(lVar11 + lVar6) * 0x10);
    }
    timezone = -DAT_00249878;
    daylight = (uint)(DAT_00249870 != DAT_00249878);
    if (tzname == (undefined *)0x0) {
      if (DAT_00249838 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("num_types == 1","tzfile.c",800,"__tzfile_compute");
      }
      tzname = (undefined *)FUN_0018eac0(DAT_00249858);
    }
    if (PTR_DAT_00248260 == (undefined *)0x0) {
      PTR_DAT_00248260 = tzname;
    }
    bVar2 = *(byte *)(puVar19 + 1);
    *(uint *)(param_5 + 0x20) = (uint)bVar2;
    pcVar18 = (&tzname)[(int)(uint)bVar2];
    iVar4 = strcmp(DAT_00249858 + *(byte *)((long)puVar19 + 9),pcVar18);
    lVar11 = DAT_00249860;
    lVar6 = DAT_00249840;
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("strcmp (&zone_names[info->idx], __tzname[tp->tm_isdst]) == 0","tzfile.c",0x327,
                    "__tzfile_compute");
    }
    *(undefined8 *)(param_5 + 0x28) = *puVar19;
    *(char **)(param_5 + 0x30) = pcVar18;
    lVar5 = lVar6 << 4;
  }
LAB_00190188:
  *param_3 = 0;
  lVar5 = lVar5 + -0x10;
  *param_4 = 0;
  lVar6 = lVar6 + -1;
  while( true ) {
    if (lVar6 == -1) {
      return;
    }
    plVar10 = (long *)(lVar11 + lVar5);
    plVar1 = (long *)(lVar11 + lVar5);
    lVar13 = lVar6 + -1;
    lVar5 = lVar5 + -0x10;
    if (*plVar10 <= local_8) break;
    lVar6 = lVar13;
  }
  *param_3 = plVar1[1];
  if (local_8 != *plVar1) {
    return;
  }
  lVar16 = plVar1[1];
  if (lVar6 == 0) {
    if ((lVar16 < 1) && (lVar16 <= plVar1[-1])) {
      return;
    }
    *param_4 = 1;
    return;
  }
  lVar14 = *(long *)(lVar11 + lVar5 + 8);
  if (lVar16 <= lVar14) {
    return;
  }
  lVar5 = *(long *)(lVar11 + lVar5);
  *param_4 = 1;
  if (lVar5 + 1 != local_8) {
    return;
  }
  if (lVar14 + 1 != lVar16) {
    return;
  }
  lVar11 = lVar11 + lVar6 * 0x10;
  iVar4 = 2;
  while ((lVar13 != 0 && (*(long *)(lVar11 + -0x10) == *(long *)(lVar11 + -0x20) + 1))) {
    plVar10 = (long *)(lVar11 + -0x18);
    plVar1 = (long *)(lVar11 + -8);
    lVar11 = lVar11 + -0x10;
    if (*plVar1 != *plVar10 + 1) {
      *param_4 = iVar4;
      return;
    }
    lVar13 = lVar13 + -1;
    iVar4 = iVar4 + 1;
  }
  *param_4 = iVar4;
  return;
}

