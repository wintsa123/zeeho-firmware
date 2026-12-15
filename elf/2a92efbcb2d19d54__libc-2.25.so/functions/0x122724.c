// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00122724
// address: 0x122724
// body: available
// range: 0x122724-0x122b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122b34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x122b5c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x122b80 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00122724(long param_1,undefined8 *param_2,long *param_3,uint *param_4,undefined8 *param_5,
                long *param_6,int param_7,int param_8)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  long *plVar14;
  uint uVar15;
  ulong uVar16;
  code *pcVar17;
  uint *puVar18;
  long local_10;
  uint *local_8;
  
  uVar15 = *(uint *)(param_2 + 2);
  pcVar17 = (code *)0x0;
  if (((uVar15 & 1) == 0) && (pcVar17 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar17 = (code *)((ulong)pcVar17 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_ucs4_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar17);
      iVar5 = (*pcVar17)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar5;
    }
    return 0;
  }
  puVar1 = param_2;
  if (param_5 != (undefined8 *)0x0) {
    puVar1 = param_5;
  }
  puVar18 = (uint *)param_2[1];
  puVar12 = (uint *)*puVar1;
  plVar14 = &local_10;
  local_10 = 0;
  if (param_6 == (long *)0x0) {
    plVar14 = (long *)0x0;
  }
  if (param_8 != 0) {
    puVar7 = (uint *)param_2[4];
    uVar13 = *puVar7;
    uVar3 = uVar13 & 7;
    if (uVar3 != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_ucs4_internal");
      }
      puVar11 = (uint *)*param_3;
      uVar16 = (ulong)uVar3;
      uVar8 = uVar16;
      if (puVar11 < param_4) {
        puVar6 = puVar11;
        uVar9 = uVar16;
        if (uVar3 < 4) {
          do {
            puVar11 = (uint *)((long)puVar6 + 1);
            uVar8 = uVar9 + 1;
            *param_3 = (long)puVar11;
            *(char *)((long)puVar7 + uVar9 + 4) = (char)*puVar6;
            if (param_4 == puVar11) {
              puVar11 = param_4;
              goto LAB_001229e0;
            }
            puVar6 = puVar11;
            uVar9 = uVar8;
          } while (uVar8 != 4);
        }
      }
      else {
LAB_001229e0:
        if (uVar8 < 4) {
          *puVar7 = uVar13 & 0xfffffff8 | (uint)uVar8;
          return 7;
        }
      }
      if ((byte)puVar7[1] < 0x81) {
        *(undefined1 *)puVar12 = *(undefined1 *)((long)puVar7 + 7);
        *(undefined1 *)((long)puVar12 + 1) = *(undefined1 *)((long)puVar7 + 6);
        *(undefined1 *)((long)puVar12 + 2) = *(undefined1 *)((long)puVar7 + 5);
        *(char *)((long)puVar12 + 3) = (char)puVar7[1];
        uVar13 = *puVar7;
        puVar12 = puVar12 + 1;
      }
      else if ((uVar15 >> 1 & 1) == 0) {
        *param_3 = (long)puVar11 + (uVar16 - uVar8);
        return 6;
      }
      uVar15 = *(uint *)(param_2 + 2);
      *puVar7 = uVar13 & 0xfffffff8;
    }
  }
  do {
    puVar7 = (uint *)*param_3;
    lVar10 = (long)puVar18 - (long)puVar12;
    if ((long)param_4 - (long)puVar7 < lVar10) {
      lVar10 = (long)param_4 - (long)puVar7;
    }
    lVar2 = lVar10 + 3;
    if (-1 < lVar10) {
      lVar2 = lVar10;
    }
    puVar11 = puVar12;
    if (lVar2 >> 2 != 0) {
      lVar10 = 0;
      puVar6 = puVar12;
      do {
        uVar3 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
        if ((int)uVar3 < 0) {
          if (plVar14 == (long *)0x0) {
            iVar5 = 6;
            puVar11 = puVar12;
            goto joined_r0x001228c4;
          }
          puVar11 = puVar6;
          if ((uVar15 & 2) == 0) {
            iVar5 = 6;
            *param_3 = (long)puVar7;
            goto joined_r0x001228c4;
          }
          *plVar14 = *plVar14 + 1;
        }
        else {
          puVar11 = puVar6 + 1;
          *puVar6 = uVar3;
        }
        lVar10 = lVar10 + 1;
        puVar7 = puVar7 + 1;
        puVar6 = puVar11;
      } while (lVar2 >> 2 != lVar10);
    }
    *param_3 = (long)puVar7;
    iVar5 = 4;
    if ((puVar7 != param_4) && (iVar5 = 7, puVar18 < puVar11 + 1)) {
      iVar5 = 5;
    }
joined_r0x001228c4:
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar11;
      return iVar5;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      lVar10 = *param_6;
      *param_2 = puVar11;
      *param_6 = lVar10 + local_10;
      goto LAB_00122908;
    }
    if (puVar11 <= puVar12) goto LAB_00122908;
    local_8 = (uint *)*param_2;
    _dl_mcount_wrapper_check(pcVar17);
    iVar4 = (*pcVar17)(param_1 + 0x68,param_2 + 6,&local_8,puVar11,0,param_6,0,param_8);
    if (iVar4 == 4) {
      if (iVar5 != 5) goto LAB_00122908;
    }
    else {
      if (local_8 != puVar11) {
        *param_3 = *param_3 - ((long)puVar11 - (long)local_8);
      }
      if (iVar4 != 0) {
        iVar5 = iVar4;
LAB_00122908:
        if (param_8 != 0 && iVar5 == 7) {
          puVar12 = (uint *)*param_3;
          if (3 < (long)param_4 - (long)puVar12) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                          "__gconv_transform_ucs4_internal");
          }
          puVar11 = (uint *)param_2[4];
          uVar15 = 0;
          puVar18 = puVar12;
          puVar7 = puVar11 + 1;
          if (puVar12 < param_4) {
            do {
              puVar6 = (uint *)((long)puVar18 + 1);
              *param_3 = (long)puVar6;
              *(char *)puVar7 = (char)*puVar18;
              puVar18 = puVar6;
              puVar7 = (uint *)((long)puVar7 + 1);
            } while (param_4 != puVar6);
            uVar15 = (int)param_4 - (int)puVar12;
          }
          *puVar11 = *puVar11 & 0xfffffff8 | uVar15;
        }
        return iVar5;
      }
    }
    uVar15 = *(uint *)(param_2 + 2);
    puVar12 = (uint *)*param_2;
  } while( true );
}

