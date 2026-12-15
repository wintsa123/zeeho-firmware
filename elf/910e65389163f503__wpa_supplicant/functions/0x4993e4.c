// 功能：功能未能确认；可见返回表达式 uVar5 + 2。
// rea decompile_all
// name: FUN_004993e4
// address: 0x4993e4
// body: available
// range: 0x4993e4-0x49951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004993e4(long param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = *(uint *)(param_1 + 0x3d8);
  if (uVar5 < 10) {
    uVar5 = 10;
  }
  uVar1 = uVar5 & 0xff;
  if (param_3 < (ulong)uVar1 + 2) {
    FUN_004161dc(3,"Not enough room for building extended capabilities element");
    return -1;
  }
  *param_2 = 0x7f;
  lVar4 = 0;
  param_2[1] = (char)uVar5;
  while( true ) {
    uVar2 = (uint)lVar4 & 0xff;
    if (uVar1 <= uVar2) break;
    param_2[lVar4 + 2] = 0;
    if (uVar2 == 1) {
      if (*(int *)(*(long *)(param_1 + 0xe0) + 0x3a8) != 0) {
        param_2[lVar4 + 2] = 0x20;
      }
    }
    else if (uVar2 == 8) {
      bVar3 = (*(int *)(*(long *)(param_1 + 0xe0) + 0x394) != 0) << 6;
      param_2[lVar4 + 2] = bVar3;
      if (*(int *)(*(long *)(param_1 + 0xe0) + 0x398) != 0) {
        param_2[lVar4 + 2] = bVar3 | 0x80;
      }
    }
    if ((uint)lVar4 < *(uint *)(param_1 + 0x3d8)) {
      bVar3 = param_2[lVar4 + 2] & (*(byte *)(*(long *)(param_1 + 0x3d0) + lVar4) ^ 0xff);
      param_2[lVar4 + 2] = bVar3;
      param_2[lVar4 + 2] = bVar3 | *(byte *)(*(long *)(param_1 + 0x3c8) + lVar4);
    }
    lVar4 = lVar4 + 1;
  }
  pcVar6 = param_2 + (ulong)uVar1 + 1;
  uVar5 = uVar5 & 0xff;
  while( true ) {
    if (uVar5 == 0) {
      return 0;
    }
    if (*pcVar6 != '\0') break;
    param_2[1] = (char)(uVar5 - 1);
    pcVar6 = pcVar6 + -1;
    uVar5 = uVar5 - 1;
  }
  return uVar5 + 2;
}

