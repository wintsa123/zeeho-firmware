// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00100ef8
// address: 0x100ef8
// body: available
// range: 0x100ef8-0x100f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b49d3335d4cffb849ecf642ae04ff94abfc219662253e46759b84195300f638a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100f5c to 0x100e58 FUN_00100e58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00100ef8(undefined8 param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  char *__format;
  ulong uVar3;
  int iVar4;
  
  cVar1 = *(char *)(param_2 + 0x1f);
  if ((*(uint *)(param_2 + 0x34) & 1) == 0) {
    __format = " --connlimit-above %u";
  }
  else {
    __format = " --connlimit-upto %u";
  }
  printf(__format,(ulong)*(uint *)(param_2 + 0x30));
  iVar4 = 0;
  uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
  for (uVar2 = ~(uVar2 >> 0x10 | uVar2 << 0x10); uVar2 != 0; uVar2 = uVar2 >> 1) {
    iVar4 = iVar4 + 1;
  }
  uVar2 = printf(" --connlimit-mask %u",0x20 - iVar4);
  if (cVar1 == '\0') {
    return (ulong)uVar2;
  }
  uVar3 = FUN_00100e58(param_2);
  return uVar3;
}

