// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_wwan_tiocmget
// address: 0x100000
// body: available
// range: 0x100000-0x100097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint usb_wwan_tiocmget(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  _mcount();
  lVar3 = *(long *)(*(long *)(param_1 + 0x288) + 0x380);
  uVar4 = 0;
  if (*(int *)(lVar3 + 0xc0) != 0) {
    uVar4 = 4;
  }
  uVar2 = 0;
  if (*(int *)(lVar3 + 0xc4) != 0) {
    uVar2 = 2;
  }
  uVar1 = 0;
  if (*(int *)(lVar3 + 200) != 0) {
    uVar1 = 0x20;
  }
  uVar7 = 0;
  if (*(int *)(lVar3 + 0xcc) != 0) {
    uVar7 = 0x100;
  }
  uVar6 = 0;
  if (*(int *)(lVar3 + 0xd0) != 0) {
    uVar6 = 0x40;
  }
  uVar5 = 0;
  if (*(int *)(lVar3 + 0xd4) != 0) {
    uVar5 = 0x80;
  }
  return uVar6 | uVar5 | uVar1 | uVar7 | uVar4 | uVar2;
}

