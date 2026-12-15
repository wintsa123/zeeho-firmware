// 功能：功能未能确认；函数体调用了 FUN_00477c38、FUN_00400fc0。
// rea decompile_all
// name: FUN_00478038
// address: 0x478038
// body: available
// range: 0x478038-0x478093 inclusive
// range: 0x478098-0x4780cb inclusive
// range: 0x4780d0-0x4780db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00478038(undefined8 param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  int local_10 [2];
  int aiStack_8 [2];
  
  if (DAT_00528d80 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00477c38(param_1,local_10);
  if (iVar1 == 0) {
    iVar1 = FUN_00477c38(param_2,aiStack_8);
    if (iVar1 == 0) {
      *param_3 = local_10[0] - aiStack_8[0];
      return 0;
    }
  }
  iVar1 = FUN_00400fc0(param_1,param_2);
  *param_3 = iVar1;
  return 0;
}

