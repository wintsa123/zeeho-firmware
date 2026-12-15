// 功能：功能未能确认；可见对 getpid、mnt_fs_print_debug 的调用。
// rea decompile_all
// name: mnt_update_table
// address: 0x11a734
// body: available
// range: 0x11a734-0x11ac73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11aabc to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_update_table(long *param_1,long param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  
  pFVar1 = _stderr;
  if ((param_1 == (long *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (*(int *)((long)param_1 + 0x24) == 0) {
    return 0;
  }
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_00119204(param_1,"%s: update tab",param_1[2]);
  }
  pFVar1 = _stderr;
  if ((param_1[1] != 0) && ((DAT_00154eac >> 7 & 1) != 0)) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    mnt_fs_print_debug(param_1[1],_stderr);
  }
  if (param_2 == 0) {
    lVar4 = mnt_new_lock(param_1[2],0);
    if (lVar4 != 0) {
      mnt_lock_block_signals(lVar4,1);
      goto LAB_0011a834;
    }
  }
  else {
    lVar4 = param_2;
LAB_0011a834:
    if ((int)param_1[4] != 0) {
      FUN_001115f4(lVar4,1);
    }
  }
  pFVar1 = _stderr;
  lVar5 = param_1[1];
  if ((lVar5 == 0) && (*param_1 != 0)) {
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
      FUN_00119204(param_1,"%s: remove entry",param_1[2]);
    }
    if ((lVar4 != 0) && (iVar3 = mnt_lock_file(lVar4), iVar3 != 0)) goto LAB_0011a8ec;
    uVar9 = 3;
    if ((int)param_1[4] == 0) {
      uVar9 = 1;
    }
    lVar5 = FUN_001189e4(param_1[2],uVar9,1);
    if ((lVar5 == 0) || (lVar6 = mnt_table_find_target(lVar5,*param_1,1), lVar6 == 0))
    goto LAB_0011a8d8;
    mnt_table_remove_fs(lVar5,lVar6);
LAB_0011a994:
    iVar3 = FUN_00119528(param_1,lVar5);
LAB_0011aa6c:
    if (lVar4 != 0) {
      mnt_unlock_file(lVar4);
    }
    mnt_unref_table(lVar5);
  }
  else {
    if (((uint)param_1[3] >> 0xd & 1) == 0) {
      if (((uint)param_1[3] >> 5 & 1) == 0) {
        if (lVar5 == 0) {
          iVar3 = -0x16;
          goto LAB_0011a8f0;
        }
        if ((DAT_00154eac >> 7 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
          FUN_00119204(param_1,"%s: add entry",param_1[2]);
        }
        if ((lVar4 == 0) || (iVar3 = mnt_lock_file(lVar4), iVar3 == 0)) {
          uVar9 = 3;
          if ((int)param_1[4] == 0) {
            uVar9 = 1;
          }
          lVar5 = FUN_001189e4(param_1[2],uVar9);
          if (lVar5 != 0) goto LAB_0011abbc;
          goto LAB_0011a8d8;
        }
      }
      else {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("upd->fs","libmount/src/tab_update.c",0x314,"update_modify_options");
        }
        if ((DAT_00154eac >> 7 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
          FUN_00119204(param_1,"%s: modify options",param_1[2]);
        }
        lVar6 = param_1[1];
        if ((lVar4 == 0) || (iVar3 = mnt_lock_file(lVar4), iVar3 == 0)) {
          uVar9 = 3;
          if ((int)param_1[4] == 0) {
            uVar9 = 1;
          }
          lVar5 = FUN_001189e4(param_1[2],uVar9,1);
          if (lVar5 == 0) goto LAB_0011a8d8;
          uVar7 = mnt_fs_get_target(lVar6);
          lVar8 = mnt_table_find_target(lVar5,uVar7,1);
          if (lVar8 != 0) {
            if ((int)param_1[4] != 0) {
              uVar7 = mnt_fs_get_attributes(lVar6);
              iVar3 = mnt_fs_set_attributes(lVar8,uVar7);
              if (iVar3 != 0) goto LAB_0011aa6c;
            }
            uVar7 = mnt_fs_get_options(lVar6);
            iVar3 = mnt_fs_set_options(lVar8,uVar7);
            goto LAB_0011aa64;
          }
LAB_0011abbc:
          iVar3 = FUN_00119a30(lVar5,param_1);
          goto LAB_0011aa6c;
        }
      }
    }
    else {
      if ((DAT_00154eac >> 7 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
        FUN_00119204(param_1,"%s: modify target",param_1[2]);
      }
      if ((lVar4 == 0) || (iVar3 = mnt_lock_file(lVar4), iVar3 == 0)) {
        uVar9 = 3;
        if ((int)param_1[4] == 0) {
          uVar9 = 1;
        }
        lVar5 = FUN_001189e4(param_1[2],uVar9,1);
        if (lVar5 != 0) {
          uVar7 = mnt_fs_get_srcpath(param_1[1]);
          lVar6 = mnt_table_find_target(lVar5,uVar7,1);
          if (lVar6 != 0) {
            uVar7 = mnt_fs_get_target(param_1[1]);
            iVar3 = mnt_fs_set_target(lVar6,uVar7);
LAB_0011aa64:
            if (iVar3 != 0) goto LAB_0011aa6c;
            goto LAB_0011a994;
          }
        }
LAB_0011a8d8:
        iVar3 = 0;
        goto LAB_0011aa6c;
      }
    }
LAB_0011a8ec:
    iVar3 = -0x1390;
  }
LAB_0011a8f0:
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UPDATE");
    FUN_00119204(param_1,"%s: update tab: done [rc=%d]",param_1[2],iVar3);
  }
  if (param_2 != lVar4) {
    mnt_free_lock(lVar4);
  }
  return iVar3;
}

