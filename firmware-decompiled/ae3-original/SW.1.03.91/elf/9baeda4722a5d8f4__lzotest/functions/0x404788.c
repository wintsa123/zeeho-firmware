// 功能：功能未能确认；可见对 sprintf、strcpy 的调用。
// rea decompile_all
// name: FUN_00404788
// address: 0x404788
// body: available
// range: 0x404788-0x40482f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00404788(double param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if (0.0 < param_1) {
    if (99.9375 < param_1) {
      if ((long)(param_1 + 0.5) < 100) {
        pcVar2 = "???";
      }
      else {
        if ((long)(param_1 + 0.5) < 9999) {
          uVar1 = sprintf(param_2,"%ld");
          return (char *)(ulong)uVar1;
        }
        pcVar2 = "9999";
      }
      pcVar2 = strcpy(param_2,pcVar2);
    }
    else {
      uVar1 = sprintf(param_2,"%4.1f",param_1);
      pcVar2 = (char *)(ulong)uVar1;
    }
  }
  else {
    pcVar2 = strcpy(param_2,"0.0");
  }
  return pcVar2;
}

