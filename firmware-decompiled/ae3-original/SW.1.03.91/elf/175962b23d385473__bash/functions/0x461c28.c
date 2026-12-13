// 功能：功能未能确认；可见对 strrchr、compspec_dispose 的调用。
// rea decompile_all
// name: programmable_completions
// address: 0x461c28
// body: available
// range: 0x461c28-0x461d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
programmable_completions
          (char *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined8 *__ptr;
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  int local_10;
  int local_c;
  long local_8;
  
  iVar3 = 0x21;
  local_10 = 0;
  local_8 = 0;
  while( true ) {
    local_c = 0;
    __ptr = (undefined8 *)
            FUN_00461a88(param_1,param_1,param_2,param_3,param_4,&local_10,&local_c,&local_8);
    if (((local_10 == 0) && (pcVar1 = strrchr(param_1,0x2f), pcVar1 != (char *)0x0)) &&
       (pcVar1[1] != '\0')) {
      __ptr = (undefined8 *)
              FUN_00461a88(pcVar1 + 1,param_1,param_2,param_3,param_4,&local_10,&local_c,&local_8);
    }
    if (local_10 == 0) {
      __ptr = (undefined8 *)
              FUN_00461a88("_DefaultCmD_",param_1,param_2,param_3,param_4,&local_10,&local_c,
                           &local_8);
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    if (local_c == 0) {
LAB_00461d24:
      if (__ptr == (undefined8 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *__ptr;
        free(__ptr);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_10;
      }
      if (local_8 != 0) {
        compspec_dispose();
      }
      return uVar2;
    }
  }
  internal_warning("programmable_completion: %s: possible retry loop",param_1);
  goto LAB_00461d24;
}

