// 功能：功能未能确认。
// rea decompile_all
// name: QV4::Heap::Base::markObjects
// address: 0x219bc4
// body: available
// range: 0x219bc4-0x219c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Heap::Base::markObjects(QV4::Heap::Base*, QV4::MarkStack*) */

void QV4::Heap::Base::markObjects(Base *param_1,MarkStack *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)param_1;
  uVar2 = uVar6 >> 5 & 0x7ff;
  lVar1 = (uVar6 & 0xffffffffffff0000) + 0x100;
  uVar3 = 1L << ((uint)uVar2 & 0x3f);
  lVar5 = (uVar2 >> 6) * 8;
  uVar2 = *(ulong *)(lVar1 + lVar5);
  if ((uVar3 & uVar2) == 0) {
    *(ulong *)(lVar1 + lVar5) = uVar3 | uVar2;
    puVar4 = *(ulong **)param_2;
    *puVar4 = uVar6;
    *(ulong **)param_2 = puVar4 + 1;
  }
  return;
}

