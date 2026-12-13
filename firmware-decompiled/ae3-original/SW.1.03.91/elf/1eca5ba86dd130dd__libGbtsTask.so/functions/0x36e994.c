// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: freeSubInst
// address: 0x36e994
// body: available
// range: 0x36e994-0x36eb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void freeSubInst(long param_1,byte param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = (ulong)param_2;
  lVar1 = param_1 + uVar2 * 0xb8;
  *(undefined4 *)(lVar1 + 0x40) = 0x10;
  *(undefined1 *)(lVar1 + 0x46) = 0;
  *(undefined1 *)(lVar1 + 0xf1) = 0;
  *(undefined4 *)(lVar1 + 0x58) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0;
  *(undefined4 *)(lVar1 + 0xf4) = 0;
  lVar1 = *(long *)(lVar1 + 0x70);
  while (lVar1 != 0) {
    lVar3 = *(long *)(lVar1 + 0x10);
    CsrPmemFree(*(undefined8 *)(lVar1 + 8));
    CsrPmemFree(lVar1);
    lVar1 = lVar3;
  }
  lVar1 = param_1 + uVar2 * 0xb8;
  *(undefined8 *)(lVar1 + 0x70) = 0;
  *(undefined8 *)(lVar1 + 0x78) = 0;
  *(undefined1 *)(lVar1 + 0x68) = 0;
  if (*(long *)(lVar1 + 0x60) != 0) {
    CsrPmemFree();
    *(undefined8 *)(lVar1 + 0x60) = 0;
  }
  lVar1 = *(long *)(param_1 + uVar2 * 0xb8 + 0xa8);
  while (lVar1 != 0) {
    lVar3 = *(long *)(lVar1 + 0x10);
    CsrPmemFree(*(undefined8 *)(lVar1 + 8));
    CsrPmemFree(lVar1);
    lVar1 = lVar3;
  }
  lVar1 = param_1 + uVar2 * 0xb8;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0;
  *(undefined1 *)(lVar1 + 0xa0) = 0;
  if (*(long *)(lVar1 + 0x98) != 0) {
    CsrPmemFree();
    *(undefined8 *)(lVar1 + 0x98) = 0;
  }
  lVar1 = param_1 + uVar2 * 0xb8;
  if (*(long *)(lVar1 + 0xd8) != 0) {
    CsrPmemFree();
    *(undefined8 *)(lVar1 + 0xd8) = 0;
  }
  lVar1 = param_1 + uVar2 * 0xb8;
  if (*(long *)(lVar1 + 0xe8) != 0) {
    CsrPmemFree();
    *(undefined8 *)(lVar1 + 0xe8) = 0;
  }
  param_1 = param_1 + uVar2 * 0xb8;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  return;
}

