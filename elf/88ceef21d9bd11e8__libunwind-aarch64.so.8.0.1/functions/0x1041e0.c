// 功能：功能未能确认；可见对 _Uaarch64_flush_cache 的调用。
// rea decompile_all
// name: FUN_001041e0
// address: 0x1041e0
// body: available
// range: 0x1041e0-0x10428b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104288 to 0x101f00 _Uaarch64_flush_cache (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001041e0(void)

{
  void *pvVar1;
  
  pvVar1 = memset(&DAT_00122258,0,0x1cec0);
  *(undefined4 *)((long)pvVar1 + 0x44) = 1;
  DAT_00122258 = FUN_0010a830;
  *(undefined1 **)((long)pvVar1 + 8) = &LAB_00103ccc;
  *(undefined1 **)((long)pvVar1 + 0x10) = &LAB_00103cd0;
  *(undefined1 **)((long)pvVar1 + 0x18) = &LAB_00103df4;
  *(code **)((long)pvVar1 + 0x20) = FUN_001040d8;
  *(undefined1 **)((long)pvVar1 + 0x28) = &LAB_00103d64;
  *(undefined1 **)((long)pvVar1 + 0x30) = &LAB_00104d98;
  *(undefined1 **)((long)pvVar1 + 0x38) = &LAB_00103d0c;
  _Uaarch64_flush_cache(pvVar1,0,0);
  return;
}

