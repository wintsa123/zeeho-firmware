// 功能：功能未能确认。
// rea decompile_all
// name: QV4::String::toArrayIndex<QChar>
// address: 0x1f6334
// body: available
// range: 0x1f6334-0x1f63a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* unsigned int QV4::String::toArrayIndex<QChar>(QChar const*, QChar const*) */

uint QV4::String::toArrayIndex<QChar>(QChar *param_1,QChar *param_2)

{
  QChar *pQVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(ushort *)param_1 - 0x30;
  if (uVar2 < 10) {
    pQVar1 = param_1 + 2;
    if (uVar2 == 0) {
      uVar2 = -(uint)(pQVar1 != param_2);
    }
    else {
      for (; pQVar1 < param_2; pQVar1 = pQVar1 + 2) {
        if (((9 < *(ushort *)pQVar1 - 0x30) || ((ulong)uVar2 * 10 >> 0x20 != 0)) ||
           (uVar3 = (uint)((ulong)uVar2 * 10), uVar2 = (*(ushort *)pQVar1 - 0x30) + uVar3,
           uVar2 < uVar3)) goto LAB_001f6388;
      }
    }
  }
  else {
LAB_001f6388:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

