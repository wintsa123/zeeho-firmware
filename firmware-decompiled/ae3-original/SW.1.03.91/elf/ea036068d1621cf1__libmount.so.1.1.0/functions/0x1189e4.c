// 功能：功能未能确认；可见对 mnt_new_table、getpid 的调用。
// rea decompile_all
// name: FUN_001189e4
// address: 0x1189e4
// body: available
// range: 0x1189e4-0x118abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_001189e4(long param_1,undefined4 param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 *puVar2;
  undefined1 auStack_80 [128];
  
  if (param_1 != 0) {
    iVar1 = FUN_0013bd40(param_1,auStack_80);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      param0 = _stderr;
      if (puVar2 != (undefined4 *)0x0) {
        if ((DAT_00154eac >> 5 & 1) != 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
          FUN_0011726c(puVar2,"new tab for file: %s",param_1);
        }
        *puVar2 = param_2;
        iVar1 = mnt_table_parse_file(puVar2,param_1);
        if (iVar1 == 0) {
          return puVar2;
        }
        mnt_unref_table(puVar2);
      }
    }
    else if (param_3 != 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

