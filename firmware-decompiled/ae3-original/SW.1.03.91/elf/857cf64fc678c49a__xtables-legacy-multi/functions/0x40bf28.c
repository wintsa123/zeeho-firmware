// 功能：功能未能确认；可见对 xtables_ip6addr_to_anyname、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_0040bf28
// address: 0x40bf28
// body: available
// range: 0x40bf28-0x40bfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040bf28(int *param_1,undefined8 param_2,uint param_3)

{
  char *pcVar1;
  size_t sVar2;
  
  if ((((*param_1 == 0) && (param_1[1] == 0)) && (param_1[2] == 0)) && (param_1[3] == 0)) {
    if ((param_3 & 1) == 0) {
      return "anywhere";
    }
  }
  else if ((param_3 & 1) == 0) {
    pcVar1 = (char *)xtables_ip6addr_to_anyname();
    goto LAB_0040bf74;
  }
  pcVar1 = (char *)xtables_ip6addr_to_numeric();
LAB_0040bf74:
  strncpy(&DAT_00485f78,pcVar1,0x1fff);
  DAT_00487f77 = 0;
  pcVar1 = (char *)xtables_ip6mask_to_numeric(param_2);
  sVar2 = strlen(&DAT_00485f78);
  strncat(&DAT_00485f78,pcVar1,0x1fff - sVar2);
  return &DAT_00485f78;
}

