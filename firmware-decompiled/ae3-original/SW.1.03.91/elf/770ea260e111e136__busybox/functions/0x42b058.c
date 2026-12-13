// 功能：功能未能确认；可见对 rand 的调用。
// rea decompile_all
// name: FUN_0042b058
// address: 0x42b058
// body: available
// range: 0x42b058-0x42b0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42b0c8 to 0x42e518 FUN_0042e518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b058(long param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0042dad8();
  iVar1 = rand();
  *(int *)(param_1 + 4) = iVar1;
  uVar2 = FUN_0040a2bc();
  DAT_004be2da = (ushort)uVar2;
  if (DAT_004be2d8 == 0) {
    DAT_004be2d8 = DAT_004be2da;
  }
  uVar2 = (uVar2 & 0xffff) - (uint)DAT_004be2d8;
  *(ushort *)(param_1 + 8) = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
  *(uint *)(param_1 + 0x1c) = CONCAT22(_DAT_004be26a,_DAT_004be268);
  *(uint *)(param_1 + 0x1e) = CONCAT22(_DAT_004be26c,_DAT_004be26a);
  if (DAT_004be2b8 == 0) {
    return;
  }
  FUN_0042e518(param_1);
  return;
}

