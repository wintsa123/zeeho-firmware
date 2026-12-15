// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00102f18
// address: 0x102f18
// body: available
// range: 0x102f18-0x103003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102ff0 to 0x1019e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00102f18(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  
  fputs(" --hashlimit",_stdout);
  uVar1 = FUN_00102a7c(*(undefined4 *)(param_2 + 0x34),1);
  printf(" --hashlimit-burst %u",*(uint *)(param_2 + 0x38));
  fputs(" --hashlimit-mode",_stdout);
  FUN_001025d8(*(undefined4 *)(param_2 + 0x30),0x2c);
  iVar2 = printf(" --hashlimit-name %s",(char *)(param_2 + 0x20));
  if (*(uint *)(param_2 + 0x3c) != 0) {
    iVar2 = printf(" --hashlimit-htable-size %u",*(uint *)(param_2 + 0x3c));
  }
  if (*(uint *)(param_2 + 0x40) != 0) {
    iVar2 = printf(" --hashlimit-htable-max %u",*(uint *)(param_2 + 0x40));
  }
  if (*(uint *)(param_2 + 0x44) != 1000) {
    iVar2 = printf(" --hashlimit-htable-gcinterval %u",*(uint *)(param_2 + 0x44));
  }
  if (*(uint *)(param_2 + 0x48) == uVar1) {
    return iVar2;
  }
  iVar2 = printf(" --hashlimit-htable-expire %u",*(uint *)(param_2 + 0x48));
  return iVar2;
}

