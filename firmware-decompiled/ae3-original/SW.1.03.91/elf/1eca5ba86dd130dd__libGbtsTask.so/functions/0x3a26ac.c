// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtAvrcpCtLibGfiMediaAttributeNextGet
// address: 0x3a26ac
// body: available
// range: 0x3a26ac-0x3a274f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtAvrcpCtLibGfiMediaAttributeNextGet
          (ushort *param_1,ushort *param_2,ushort param_3,long param_4,uint *param_5)

{
  long lVar1;
  ushort uVar2;
  
  uVar2 = *param_2;
  if (uVar2 == 0) {
    lVar1 = param_4 + (ulong)*param_1;
    uVar2 = *param_1 + 0x11 + CONCAT11(*(undefined1 *)(lVar1 + 0xe),*(undefined1 *)(lVar1 + 0xf));
    *param_2 = uVar2;
  }
  else {
    uVar2 = uVar2 + 8 +
            CONCAT11(*(undefined1 *)(param_4 + (ulong)uVar2 + 6),
                     *(undefined1 *)(param_4 + (ulong)uVar2 + 7));
    *param_2 = uVar2;
  }
  if (uVar2 < param_3) {
    lVar1 = param_4 + (ulong)uVar2;
    *param_5 = (uint)*(byte *)(lVar1 + 3) | (uint)*(byte *)(param_4 + (ulong)uVar2) << 0x18 |
               (uint)*(byte *)(lVar1 + 2) << 8 | (uint)*(byte *)(lVar1 + 1) << 0x10;
    return 1;
  }
  *param_5 = 0xffffffff;
  return 0;
}

