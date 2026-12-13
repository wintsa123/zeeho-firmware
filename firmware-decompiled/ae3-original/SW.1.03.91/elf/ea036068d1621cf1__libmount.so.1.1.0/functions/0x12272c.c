// 功能：功能未能确认；可见对 mnt_fs_get_srcpath、close 的调用。
// rea decompile_all
// name: FUN_0012272c
// address: 0x12272c
// body: available
// range: 0x12272c-0x12283f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122760 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0012272c(long param_1)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t param2;
  char *__assertion;
  long lVar2;
  uint __line;
  
  if (param_1 == 0) {
    __assertion = "cxt";
    __line = 0x193;
  }
  else {
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar2 = mnt_fs_get_srcpath();
      if (lVar2 == 0) {
        uVar1 = 0xffffffea;
      }
      else {
        if (-1 < *(int *)(param_1 + 100)) {
          close(*(int *)(param_1 + 100));
        }
        uVar1 = FUN_00136900(lVar2);
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & 0xfbffffff;
        *(undefined4 *)(param_1 + 100) = 0xffffffff;
        param0 = _stderr;
        if ((DAT_00154eac >> 0xd & 1) != 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOOP");
          FUN_00121800(param_1,"deleted [rc=%d]",uVar1);
        }
      }
      return uVar1;
    }
    __assertion = "cxt->fs";
    __line = 0x194;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libmount/src/context_loopdev.c",__line,"mnt_context_delete_loopdev");
}

