// 功能：功能未能确认。
// rea decompile_all
// name: sbc_get_frame_length
// address: 0x599298
// body: available
// range: 0x599298-0x59934f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sbc_get_frame_length(long param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  piVar5 = *(int **)(param_1 + 0x10);
  if (*piVar5 == 0) {
    bVar1 = *(byte *)(param_1 + 0xd);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xd);
    if (*(byte *)((long)piVar5 + 0x22) == bVar1) {
      return (uint)*(byte *)((long)piVar5 + 0x26);
    }
  }
  bVar3 = *(char *)(param_1 + 10) == '\0';
  uVar4 = 0x20;
  if (bVar3) {
    uVar4 = 0x10;
  }
  uVar7 = 0xf;
  iVar6 = 8;
  if (bVar3) {
    iVar6 = 4;
  }
  if ((char)piVar5[1] == '\0') {
    cVar2 = *(char *)(param_1 + 0xb);
    uVar7 = (*(byte *)(param_1 + 9) + 1) * 4 & 0xfc;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xb);
  }
  if (cVar2 == '\0') {
    uVar4 = ((int)uVar4 >> 3) + 4 + (bVar1 * uVar7 + 7 >> 3);
  }
  else {
    if (cVar2 != '\x03') {
      iVar6 = 0;
    }
    uVar4 = (uVar4 >> 2) + 4 + ((int)(iVar6 + bVar1 * uVar7 + 7) >> 3);
  }
  return uVar4;
}

