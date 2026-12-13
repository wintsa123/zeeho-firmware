// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00122f48
// address: 0x122f48
// body: available
// range: 0x122f48-0x1233b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123348 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123370 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123394 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1233b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00122f48(long param_1,undefined8 *param_2,long *param_3,int *param_4,undefined8 *param_5,
                long *param_6,int param_7,int param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  code *pcVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  long local_10;
  int *local_8;
  
  uVar14 = *(uint *)(param_2 + 2);
  pcVar16 = (code *)0x0;
  if (((uVar14 & 1) == 0) && (pcVar16 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar16 = (code *)((ulong)pcVar16 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_ucs4le_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar16);
      iVar5 = (*pcVar16)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar5;
    }
    return 0;
  }
  puVar2 = param_2;
  if (param_5 != (undefined8 *)0x0) {
    puVar2 = param_5;
  }
  piVar17 = (int *)param_2[1];
  piVar12 = (int *)*puVar2;
  plVar15 = &local_10;
  local_10 = 0;
  if (param_6 == (long *)0x0) {
    plVar15 = (long *)0x0;
  }
  if (param_8 != 0) {
    puVar10 = (uint *)param_2[4];
    uVar13 = *puVar10;
    uVar1 = uVar13 & 7;
    if (uVar1 != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_ucs4le_internal");
      }
      uVar7 = (ulong)uVar1;
      if ((int *)*param_3 < param_4) {
        piVar6 = (int *)*param_3;
        uVar8 = uVar7;
        if (uVar1 < 4) {
          do {
            piVar18 = (int *)((long)piVar6 + 1);
            uVar7 = uVar8 + 1;
            *param_3 = (long)piVar18;
            *(char *)((long)puVar10 + uVar8 + 4) = (char)*piVar6;
            if (param_4 == piVar18) goto LAB_00123208;
            piVar6 = piVar18;
            uVar8 = uVar7;
          } while (uVar7 != 4);
        }
      }
      else {
LAB_00123208:
        if (uVar7 < 4) {
          *puVar10 = uVar13 & 0xfffffff8 | (uint)uVar7;
          return 7;
        }
      }
      if (*(byte *)((long)puVar10 + 7) < 0x81) {
        *(char *)piVar12 = (char)puVar10[1];
        *(undefined1 *)((long)piVar12 + 1) = *(undefined1 *)((long)puVar10 + 5);
        *(undefined1 *)((long)piVar12 + 2) = *(undefined1 *)((long)puVar10 + 6);
        *(undefined1 *)((long)piVar12 + 3) = *(undefined1 *)((long)puVar10 + 7);
        uVar13 = *puVar10;
        piVar12 = piVar12 + 1;
      }
      else if ((uVar14 >> 1 & 1) == 0) {
        return 6;
      }
      uVar14 = *(uint *)(param_2 + 2);
      *puVar10 = uVar13 & 0xfffffff8;
    }
  }
  do {
    piVar6 = (int *)*param_3;
    lVar9 = (long)piVar17 - (long)piVar12;
    if ((long)param_4 - (long)piVar6 < lVar9) {
      lVar9 = (long)param_4 - (long)piVar6;
    }
    lVar3 = lVar9 + 3;
    if (-1 < lVar9) {
      lVar3 = lVar9;
    }
    piVar18 = piVar12;
    if (lVar3 >> 2 != 0) {
      lVar9 = 0;
      piVar19 = piVar12;
      do {
        if (*piVar6 < 0) {
          if (plVar15 == (long *)0x0) {
            iVar5 = 6;
            piVar19 = piVar12;
            goto joined_r0x001230e4;
          }
          if ((uVar14 & 2) == 0) {
            iVar5 = 6;
            *param_3 = (long)piVar6;
            goto joined_r0x001230e4;
          }
          *plVar15 = *plVar15 + 1;
          piVar18 = piVar19;
        }
        else {
          piVar18 = piVar19 + 1;
          *piVar19 = *piVar6;
        }
        lVar9 = lVar9 + 1;
        piVar6 = piVar6 + 1;
        piVar19 = piVar18;
      } while (lVar3 >> 2 != lVar9);
    }
    *param_3 = (long)piVar6;
    piVar19 = piVar18;
    if (piVar6 == param_4) {
      iVar5 = 4;
    }
    else if (param_4 < piVar6 + 1) {
      iVar5 = 7;
    }
    else {
      if (piVar18 + 1 <= piVar17) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*outptrp + 4 > outend","gconv_simple.c",0x294,"ucs4le_internal_loop");
      }
      iVar5 = 5;
    }
joined_r0x001230e4:
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = piVar19;
      return iVar5;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      lVar9 = *param_6;
      *param_2 = piVar19;
      *param_6 = lVar9 + local_10;
      goto LAB_00123128;
    }
    if (piVar19 <= piVar12) goto LAB_00123128;
    local_8 = (int *)*param_2;
    _dl_mcount_wrapper_check(pcVar16);
    iVar4 = (*pcVar16)(param_1 + 0x68,param_2 + 6,&local_8,piVar19,0,param_6,0,param_8);
    if (iVar4 == 4) {
      if (iVar5 != 5) goto LAB_00123128;
    }
    else {
      if (local_8 != piVar19) {
        *param_3 = *param_3 - ((long)piVar19 - (long)local_8);
      }
      if (iVar4 != 0) {
        iVar5 = iVar4;
LAB_00123128:
        if (param_8 != 0 && iVar5 == 7) {
          piVar12 = (int *)*param_3;
          if (3 < (long)param_4 - (long)piVar12) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                          "__gconv_transform_ucs4le_internal");
          }
          puVar11 = (uint *)param_2[4];
          uVar14 = 0;
          piVar17 = piVar12;
          puVar10 = puVar11 + 1;
          if (piVar12 < param_4) {
            do {
              piVar6 = (int *)((long)piVar17 + 1);
              *param_3 = (long)piVar6;
              *(char *)puVar10 = (char)*piVar17;
              piVar17 = piVar6;
              puVar10 = (uint *)((long)puVar10 + 1);
            } while (param_4 != piVar6);
            uVar14 = (int)param_4 - (int)piVar12;
          }
          *puVar11 = *puVar11 & 0xfffffff8 | uVar14;
        }
        return iVar5;
      }
    }
    uVar14 = *(uint *)(param_2 + 2);
    piVar12 = (int *)*param_2;
  } while( true );
}

