// 功能：StringOrSymbol：创建 HashValue。
// rea decompile_all
// name: QV4::Heap::StringOrSymbol::createHashValue
// address: 0x2ada58
// body: available
// range: 0x2ada58-0x2adadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Heap::StringOrSymbol::createHashValue() const */

void __thiscall QV4::Heap::StringOrSymbol::createHashValue(StringOrSymbol *this)

{
  QChar *pQVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  QChar *pQVar5;
  
  if (*(long *)(this + 8) == 0) {
    String::simplifyString((String *)this);
  }
  lVar3 = *(long *)(this + 8);
  pQVar5 = (QChar *)(lVar3 + *(long *)(lVar3 + 0x10));
  pQVar1 = pQVar5 + (long)*(int *)(lVar3 + 4) * 2;
  uVar2 = QV4::String::toArrayIndex<QChar>(pQVar5,pQVar1);
  if (uVar2 == 0xffffffff) {
    for (; pQVar5 < pQVar1; pQVar5 = pQVar5 + 2) {
      uVar2 = (uint)*(ushort *)pQVar5 + uVar2 * 0x1f;
    }
    uVar4 = (uint)(*(ushort *)pQVar5 != 0x40);
  }
  else {
    uVar4 = 2;
  }
  *(uint *)(this + 0x18) = uVar4;
  *(uint *)(this + 0x1c) = uVar2;
  return;
}

