// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_0015a864
// address: 0x15a864
// body: available
// range: 0x15a864-0x15a93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a864(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x18);
  pcVar4 = *(char **)(lVar5 + 0x50);
  iVar3 = FUN_00158474(*(undefined8 *)(lVar5 + 0x70));
  if (iVar3 == 0) {
    pcVar4[0] = 'S';
    pcVar4[1] = 'Q';
    pcVar4[2] = 'L';
    pcVar4[3] = 'i';
    pcVar4[4] = 't';
    pcVar4[5] = 'e';
    pcVar4[6] = ' ';
    pcVar4[7] = 'f';
    pcVar4[8] = 'o';
    pcVar4[9] = 'r';
    pcVar4[10] = 'm';
    pcVar4[0xb] = 'a';
    pcVar4[0xc] = 't';
    pcVar4[0xd] = ' ';
    pcVar4[0xe] = '3';
    pcVar4[0xf] = '\0';
    pcVar4[0x10] = (char)((uint)*(undefined4 *)(param_1 + 0x30) >> 8);
    pcVar4[0x11] = (char)*(undefined2 *)(param_1 + 0x32);
    pcVar4[0x12] = '\x01';
    pcVar4[0x13] = '\x01';
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    pcVar4[0x18] = '\0';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x20] = '\0';
    pcVar4[0x21] = '\0';
    pcVar4[0x22] = '\0';
    pcVar4[0x23] = '\0';
    pcVar4[0x24] = '\0';
    pcVar4[0x25] = '\0';
    pcVar4[0x26] = '\0';
    pcVar4[0x27] = '\0';
    pcVar4[0x28] = '\0';
    pcVar4[0x29] = '\0';
    pcVar4[0x2a] = '\0';
    pcVar4[0x2b] = '\0';
    pcVar4[0x2c] = '\0';
    pcVar4[0x2d] = '\0';
    pcVar4[0x2e] = '\0';
    pcVar4[0x2f] = '\0';
    pcVar4[0x30] = '\0';
    pcVar4[0x31] = '\0';
    pcVar4[0x32] = '\0';
    pcVar4[0x33] = '\0';
    pcVar4[0x34] = '\0';
    pcVar4[0x35] = '\0';
    pcVar4[0x36] = '\0';
    pcVar4[0x37] = '\0';
    pcVar4[0x14] = (char)uVar1 - (char)uVar2;
    pcVar4[0x15] = '@';
    pcVar4[0x16] = ' ';
    pcVar4[0x38] = '\0';
    pcVar4[0x39] = '\0';
    pcVar4[0x3a] = '\0';
    pcVar4[0x3b] = '\0';
    pcVar4[0x3c] = '\0';
    pcVar4[0x3d] = '\0';
    pcVar4[0x3e] = '\0';
    pcVar4[0x3f] = '\0';
    pcVar4[0x40] = '\0';
    pcVar4[0x41] = '\0';
    pcVar4[0x42] = '\0';
    pcVar4[0x43] = '\0';
    pcVar4[0x44] = '\0';
    pcVar4[0x45] = '\0';
    pcVar4[0x46] = '\0';
    pcVar4[0x47] = '\0';
    pcVar4[0x17] = ' ';
    pcVar4[0x48] = '\0';
    pcVar4[0x49] = '\0';
    pcVar4[0x4a] = '\0';
    pcVar4[0x4b] = '\0';
    pcVar4[0x4c] = '\0';
    pcVar4[0x4d] = '\0';
    pcVar4[0x4e] = '\0';
    pcVar4[0x4f] = '\0';
    pcVar4[0x50] = '\0';
    pcVar4[0x51] = '\0';
    pcVar4[0x52] = '\0';
    pcVar4[0x53] = '\0';
    pcVar4[0x54] = '\0';
    pcVar4[0x55] = '\0';
    pcVar4[0x56] = '\0';
    pcVar4[0x57] = '\0';
    pcVar4[0x58] = '\0';
    pcVar4[0x59] = '\0';
    pcVar4[0x5a] = '\0';
    pcVar4[0x5b] = '\0';
    pcVar4[0x5c] = '\0';
    pcVar4[0x5d] = '\0';
    pcVar4[0x5e] = '\0';
    pcVar4[0x5f] = '\0';
    pcVar4[0x60] = '\0';
    pcVar4[0x61] = '\0';
    pcVar4[0x62] = '\0';
    pcVar4[99] = '\0';
    FUN_0014230c(lVar5,0xd);
    *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) | 2;
    FUN_001134a8(pcVar4 + 0x34,*(undefined1 *)(param_1 + 0x21));
    FUN_001134a8(pcVar4 + 0x40,*(undefined1 *)(param_1 + 0x22));
    *(undefined4 *)(param_1 + 0x3c) = 1;
    pcVar4[0x1f] = '\x01';
  }
  return iVar3;
}

