// 功能：功能未能确认；可见对 builtin_strncpy、mnt_fs_get_fstype 的调用。
// rea decompile_all
// name: FUN_0011f4d0
// address: 0x11f4d0
// body: available
// range: 0x11f4d0-0x11f7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f548 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011f4d0(long param_1,char *param_2,char *param_3)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  __pid_t param2;
  char *pcVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *local_10a8;
  char local_10a0 [32];
  undefined1 auStack_1080 [128];
  char acStack_1000 [4096];
  
  local_10a8 = (char *)0x0;
  builtin_strncpy(local_10a0,"/sbin:/sbin/fs.d:/sbin/fs",0x1a);
  if (param_1 == 0) {
    pcVar3 = "cxt";
    uVar2 = 0x750;
  }
  else if (*(long *)(param_1 + 0x18) == 0) {
    pcVar3 = "cxt->fs";
    uVar2 = 0x751;
  }
  else {
    if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) != 0) {
      if ((((param_3 == (char *)0x0) &&
           (param_3 = (char *)mnt_fs_get_fstype(), param_3 == (char *)0x0)) ||
          (pcVar3 = strchr(param_3,0x2c), pcVar3 == (char *)0x0)) &&
         (((iVar1 = mnt_context_is_nohelpers(param_1), iVar1 == 0 && (param_3 != (char *)0x0)) &&
          ((iVar1 = strcmp(param_3,"none"), iVar1 != 0 &&
           ((pcVar3 = strstr(param_3,"/.."), pcVar3 == (char *)0x0 &&
            (iVar1 = mnt_fs_is_swaparea(*(undefined8 *)(param_1 + 0x18)), iVar1 == 0)))))))) {
        lVar4 = mnt_context_switch_origin_ns(param_1);
        if (lVar4 != 0) {
          pcVar3 = strtok_r(local_10a0,":",&local_10a8);
          do {
            do {
              if (pcVar3 == (char *)0x0) {
                lVar4 = mnt_context_switch_ns(param_1,lVar4);
                if (lVar4 == 0) goto LAB_0011f618;
                goto LAB_0011f660;
              }
              uVar2 = snprintf(acStack_1000,0x1000,"%s/%s.%s",pcVar3,param_2,param_3);
              pcVar3 = strtok_r((char *)0x0,":",&local_10a8);
            } while (0xfff < uVar2);
            iVar1 = FUN_0013bd40(acStack_1000,auStack_1080);
            if (((iVar1 == -1) && (piVar5 = __errno_location(), *piVar5 == 2)) &&
               (pcVar6 = strchr(param_3,0x2e), pcVar6 != (char *)0x0)) {
              pcVar6 = strrchr(acStack_1000,0x2e);
              if (pcVar6 != (char *)0x0) {
                *pcVar6 = '\0';
              }
              iVar1 = FUN_0013bd40(acStack_1000,auStack_1080);
            }
            param0 = _stderr;
            if ((DAT_00154eac >> 9 & 1) != 0) {
              param2 = getpid();
              fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
              pcVar6 = "not found";
              if (iVar1 == 0) {
                pcVar6 = "found";
              }
              FUN_0011d59c(param_1,"%-25s ... %s",acStack_1000,pcVar6);
            }
          } while (iVar1 != 0);
          lVar4 = mnt_context_switch_ns(param_1,lVar4);
          if (lVar4 != 0) {
            free(*(void **)(param_1 + 200));
            pcVar3 = strdup(acStack_1000);
            uVar7 = 0;
            if (pcVar3 == (char *)0x0) {
              uVar7 = 0xfffffff4;
            }
            *(char **)(param_1 + 200) = pcVar3;
            return uVar7;
          }
        }
LAB_0011f618:
        uVar7 = 0xffffec6f;
      }
      else {
LAB_0011f660:
        uVar7 = 0;
      }
      return uVar7;
    }
    pcVar3 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    uVar2 = 0x752;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"libmount/src/context.c",uVar2,"mnt_context_prepare_helper");
}

