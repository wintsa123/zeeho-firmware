// 功能：功能未能确认；可见对 getpid、mnt_fs_get_target 的调用。
// rea decompile_all
// name: FUN_0011fae8
// address: 0x11fae8
// body: available
// range: 0x11fae8-0x11ff07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fb1c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011fae8(int *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint __line;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pFVar1 = _stderr;
  if (param_1 == (int *)0x0) {
    pcVar4 = "cxt";
    __line = 0x7b2;
  }
  else if (*(long *)(param_1 + 6) == 0) {
    pcVar4 = "cxt->fs";
    __line = 0x7b3;
  }
  else if (*param_1 == 0) {
    pcVar4 = "cxt->action";
    __line = 0x7b4;
  }
  else {
    if (((uint)param_1[0x31] >> 0x16 & 1) != 0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_0011d59c(param_1,"prepare update");
      }
      iVar3 = FUN_0011e698(param_1);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        pcVar4 = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
        if (((*param_1 == 2) && (pcVar4 != (char *)0x0)) &&
           (iVar3 = strcmp(pcVar4,"/"), pFVar1 = _stderr, iVar3 == 0)) {
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            FUN_0011d59c(param_1,"root umount: setting NOMTAB");
          }
          mnt_context_disable_mtab(param_1,1);
        }
        iVar3 = mnt_context_is_nomtab(param_1);
        pFVar1 = _stderr;
        if (iVar3 == 0) {
          lVar5 = FUN_0011fa24(param_1);
          pFVar1 = _stderr;
          if (lVar5 == 0) {
            if ((DAT_00154eac >> 9 & 1) == 0) {
              return 0;
            }
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            pcVar4 = "skip update: no writable destination";
LAB_0011fda8:
            FUN_0011d59c(param_1,pcVar4);
            return 0;
          }
          if (1 < (uint)param_1[0x3c]) {
            if ((DAT_00154eac >> 9 & 1) == 0) {
              return 0;
            }
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            FUN_0011d59c(param_1,"skip update: syscall failed [status=%d]",param_1[0x3c]);
            return 0;
          }
          if (*(long *)(param_1 + 0x28) == 0) {
            uVar6 = FUN_0011fa24(param_1);
            if ((*param_1 == 2) && (iVar3 = FUN_0011b4c0(), pFVar1 = _stderr, iVar3 != 0)) {
              if ((DAT_00154eac >> 9 & 1) == 0) {
                return 0;
              }
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
              pcVar4 = "skip update: umount, no table";
              goto LAB_0011fda8;
            }
            lVar5 = mnt_new_update();
            *(long *)(param_1 + 0x28) = lVar5;
            if (lVar5 == 0) {
              return -0xc;
            }
            iVar3 = FUN_0011f974(param_1);
            FUN_00119be4(lVar5,uVar6,iVar3 == 0);
          }
          uVar9 = *(undefined8 *)(param_1 + 0x1a);
          uVar6 = *(undefined8 *)(param_1 + 0x28);
          if (*param_1 == 2) {
            uVar7 = mnt_context_get_target(param_1);
            uVar8 = 0;
          }
          else {
            uVar7 = 0;
            uVar8 = *(undefined8 *)(param_1 + 6);
          }
          iVar3 = mnt_update_set_fs(uVar6,uVar9,uVar7,uVar8);
          if (0 < iVar3) {
            iVar3 = 0;
          }
          return iVar3;
        }
        if ((DAT_00154eac >> 9 & 1) == 0) {
          return 0;
        }
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        pcVar4 = "skip update: NOMTAB flag";
      }
      else {
        if ((DAT_00154eac >> 9 & 1) == 0) {
          return 0;
        }
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        pcVar4 = "skip update: only MS_PROPAGATION";
      }
      FUN_0011d59c(param_1,pcVar4);
      return 0;
    }
    pcVar4 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    __line = 0x7b5;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar4,"libmount/src/context.c",__line,"mnt_context_prepare_update");
}

