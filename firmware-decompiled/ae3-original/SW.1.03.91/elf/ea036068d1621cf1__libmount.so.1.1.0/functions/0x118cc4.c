// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_00118cc4
// address: 0x118cc4
// body: available
// range: 0x118cc4-0x1191fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118d00 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00118cc4(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  FILE *pFVar2;
  long lVar3;
  __pid_t _Var4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *__s2;
  char *__s1;
  undefined8 uVar12;
  long local_40;
  long local_38;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  pFVar2 = _stderr;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab_parse.c",0x455,"__mnt_table_parse_mtab");
  }
  if (param_2 != (char *)0x0) {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_0011726c(param_1,"%s requested as mtab",param_2);
    }
    iVar5 = strcmp(param_2,"/proc/self/mountinfo");
    if (iVar5 != 0) {
      *param_1 = 0;
      goto LAB_00118d84;
    }
  }
  *param_1 = 2;
  pFVar2 = _stderr;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_0011726c(param_1,"mtab parse: #1 read mountinfo");
  }
  param_2 = "/proc/self/mountinfo";
LAB_00118d84:
  iVar5 = mnt_table_parse_file(param_1,param_2);
  if (iVar5 == 0) {
    iVar5 = FUN_00113e90(param_1);
    pFVar2 = _stderr;
    uVar6 = 0;
    if (iVar5 != 0) {
      if ((DAT_00154eac >> 5 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        FUN_0011726c(param_1,"mtab parse: #2 read utab");
      }
      iVar5 = mnt_table_get_nents(param_1);
      if (iVar5 != 0) {
        if (param_3 == (undefined4 *)0x0) {
          lVar7 = FUN_0011cb4c();
          if (lVar7 == 0) {
            return 0;
          }
          iVar5 = FUN_0011b4c0();
          if (iVar5 != 0) {
            return 0;
          }
          param_3 = (undefined4 *)mnt_new_table();
          if (param_3 == (undefined4 *)0x0) {
            return 0xfffffff4;
          }
          uVar12 = *(undefined8 *)(param_1 + 0xe);
          *param_3 = 3;
          FUN_00118b34(param_3,*(undefined8 *)(param_1 + 0xc),uVar12);
          iVar5 = mnt_table_parse_file(param_3,lVar7);
          bVar1 = true;
        }
        else {
          iVar5 = 0;
          bVar1 = false;
        }
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 5 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
          FUN_0011726c(param_1,"mtab parse: #3 merge utab");
        }
        if (iVar5 == 0) {
          mnt_reset_iter(auStack_30,1);
          while (iVar5 = mnt_table_next_fs(param_3,auStack_30,&local_40), lVar7 = local_40,
                pFVar2 = _stderr, iVar5 == 0) {
            if (local_40 != 0) {
              if ((DAT_00154eac >> 5 & 1) != 0) {
                _Var4 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
                FUN_0011726c(param_1,"merging user fs");
              }
              lVar8 = mnt_fs_get_srcpath(lVar7);
              lVar9 = mnt_fs_get_target(lVar7);
              lVar10 = mnt_fs_get_user_options(lVar7);
              lVar11 = mnt_fs_get_attributes(lVar7);
              __s2 = (char *)mnt_fs_get_root(lVar7);
              if (((lVar8 != 0 && lVar9 != 0) && (__s2 != (char *)0x0)) &&
                 (lVar11 != 0 || lVar10 != 0)) {
                mnt_reset_iter(auStack_18,1);
                do {
                  iVar5 = mnt_table_next_fs(param_1,auStack_18,&local_38);
                  if (iVar5 != 0) break;
                  __s1 = (char *)mnt_fs_get_root(local_38);
                  lVar3 = local_38;
                } while ((((*(uint *)(local_38 + 0xb4) >> 5 & 1) != 0) || (__s1 == (char *)0x0)) ||
                        ((iVar5 = strcmp(__s1,__s2), iVar5 != 0 ||
                         ((iVar5 = mnt_fs_streq_target(lVar3,lVar9), iVar5 == 0 ||
                          (iVar5 = mnt_fs_streq_srcpath(local_38,lVar8), iVar5 == 0))))));
                pFVar2 = _stderr;
                if (local_38 != 0) {
                  if ((DAT_00154eac >> 5 & 1) != 0) {
                    _Var4 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
                    FUN_0011726c(param_1,"found fs -- appending user optstr");
                  }
                  mnt_fs_append_options(local_38,lVar10);
                  mnt_fs_append_attributes(local_38,lVar11);
                  lVar8 = local_38;
                  uVar12 = mnt_fs_get_bindsrc(lVar7);
                  mnt_fs_set_bindsrc(lVar8,uVar12);
                  *(uint *)(local_38 + 0xb4) = *(uint *)(local_38 + 0xb4) | 0x20;
                  pFVar2 = _stderr;
                  if ((DAT_00154eac >> 5 & 1) != 0) {
                    _Var4 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
                    FUN_0011726c(param_1,"found fs:");
                  }
                  pFVar2 = _stderr;
                  if ((DAT_00154eac >> 5 & 1) != 0) {
                    _Var4 = getpid();
                    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
                    mnt_fs_print_debug(local_38,_stderr);
                  }
                }
              }
            }
          }
        }
        if (bVar1) {
          mnt_unref_table(param_3);
        }
      }
    }
  }
  else {
    *param_1 = 1;
    uVar6 = mnt_table_parse_file(param_1,"/proc/mounts");
  }
  return uVar6;
}

