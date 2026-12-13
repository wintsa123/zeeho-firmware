// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_00129bf8
// address: 0x129bf8
// body: available
// range: 0x129bf8-0x129ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129bf8(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  FUN_001299f4();
  lVar3 = *plVar5;
  if (*(char *)(lVar3 + 0x10) == '\0') {
    uVar1 = param_2 & 7;
    *(bool *)(lVar3 + 0xb) = uVar1 == 1;
    *(bool *)(lVar3 + 0xc) = 2 < uVar1;
    *(bool *)(lVar3 + 0xd) = uVar1 == 4;
  }
  else {
    *(undefined2 *)(lVar3 + 0xb) = 1;
    *(undefined1 *)(lVar3 + 0xd) = 0;
  }
  if (*(char *)(lVar3 + 0xb) == '\0') {
    uVar4 = 3;
    if ((param_2 & 8) == 0) {
      uVar4 = 2;
    }
    *(undefined1 *)(lVar3 + 0xe) = uVar4;
  }
  else {
    *(undefined1 *)(lVar3 + 0xe) = 0;
  }
  bVar2 = *(byte *)(lVar3 + 0xe) << 2;
  *(byte *)(lVar3 + 0xf) = bVar2;
  if (*(char *)(lVar3 + 0xc) != '\0') {
    *(byte *)(lVar3 + 0xf) = *(byte *)(lVar3 + 0xe) | bVar2;
  }
  if (((param_2 >> 4 & 1) != 0) && (*(char *)(lVar3 + 0xb) == '\0')) {
    *(byte *)(lVar3 + 0xf) = *(byte *)(lVar3 + 0xf) | 0xc;
  }
  bVar2 = *(byte *)(lVar3 + 0x18) & 0xfe;
  if ((param_2 & 0x20) == 0) {
    bVar2 = *(byte *)(lVar3 + 0x18) | 1;
  }
  *(byte *)(lVar3 + 0x18) = bVar2;
  FUN_0011d968(param_1);
  return 0;
}

