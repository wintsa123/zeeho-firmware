// 功能：功能未能确认；可见对 awstreamplayer::AWStreamPlayer::create 的调用。
// rea decompile_all
// name: FUN_00409514
// address: 0x409514
// body: available
// range: 0x409514-0x40960b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409514(long param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  
  *(undefined4 *)(param_1 + 0x1a4) = 0x115;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x180) = 800;
  *(undefined4 *)(param_1 + 0x184) = 0x1e0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 4;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x198) = 2;
  uVar1 = awstreamplayer::AWStreamPlayer::create((PlayerParam_ *)(param_1 + 0x178));
  *(undefined8 *)(param_1 + 0x170) = uVar1;
  (**(code **)(**(long **)(param_1 + 0x170) + 0x18))(*(undefined8 *)(param_1 + 0x170));
  (**(code **)(**(long **)(param_1 + 0x170) + 0x38))(*(undefined8 *)(param_1 + 0x170),0xffffffff);
  pvVar2 = malloc(0x7d000);
  *(void **)(param_1 + 0x1d8) = pvVar2;
  return;
}

