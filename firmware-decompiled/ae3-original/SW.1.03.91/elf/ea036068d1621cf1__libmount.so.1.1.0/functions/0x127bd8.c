// 功能：功能未能确认；可见对 mnt_context_get_mtab、mnt_reset_context 的调用。
// rea decompile_all
// name: mnt_context_next_umount
// address: 0x127bd8
// body: available
// range: 0x127bd8-0x127dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_next_umount
              (long param_1,long param_2,undefined8 *param_3,undefined4 *param_4,undefined4 *param_5
              )

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if ((param_1 == 0 || param_3 == (undefined8 *)0x0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = mnt_context_get_mtab(param_1,&local_8);
    *(undefined8 *)(param_1 + 0x28) = 0;
    mnt_reset_context(param_1);
    if (iVar2 == 0) {
      *(undefined8 *)(param_1 + 0x28) = local_8;
      do {
        iVar2 = mnt_table_next_fs(local_8,param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        lVar6 = mnt_fs_get_target(*param_3);
        pFVar1 = _stderr;
      } while (lVar6 == 0);
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        uVar7 = mnt_fs_get_fstype(*param_3);
        uVar9 = *(undefined8 *)(param_1 + 8);
        uVar8 = mnt_fs_get_options(*param_3);
        FUN_00125a28(param_1,
                     "next-umount: trying %s [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]"
                     ,lVar6,uVar7,uVar9,uVar8,*(undefined8 *)(param_1 + 0x10));
      }
      iVar2 = 0;
      if (((*(long *)(param_1 + 8) == 0) || (iVar4 = mnt_fs_match_fstype(*param_3), iVar4 != 0)) &&
         ((*(long *)(param_1 + 0x10) == 0 || (iVar4 = mnt_fs_match_options(*param_3), iVar4 != 0))))
      {
        iVar4 = mnt_context_set_fs(param_1,*param_3);
        if (iVar4 == 0) {
          uVar5 = mnt_context_umount(param_1);
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = uVar5;
            iVar2 = 0;
          }
        }
        else {
          iVar2 = iVar4;
        }
      }
      else {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 1;
        }
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
          FUN_00125a28(param_1,"next-umount: not-match");
        }
      }
    }
  }
  return iVar2;
}

