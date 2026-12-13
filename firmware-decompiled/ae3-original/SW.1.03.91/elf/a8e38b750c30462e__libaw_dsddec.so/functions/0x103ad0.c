// 功能：功能未能确认；可见对 dsd_seek 的调用。
// rea decompile_all
// name: dsf_set_start
// address: 0x103ad0
// body: available
// range: 0x103ad0-0x103b03 inclusive
// range: 0x103b08-0x103b0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103b00 to 0x101b50 dsd_seek (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dsf_set_start(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar4 = (ulong)(*(uint *)(param_1 + 0x60) * 8000);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = ((ulong)*(uint *)(param_1 + 0x30) * (param_2 & 0xffffffff)) / uVar4;
  }
  lVar3 = uVar1 * *(uint *)(param_1 + 0x60);
  *(long *)(param_1 + 0x38) = lVar3;
  uVar2 = dsd_seek(param_1,(ulong)*(uint *)(param_1 + 0x2c) * lVar3,1);
  return uVar2;
}

