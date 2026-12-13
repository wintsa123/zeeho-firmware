// 功能：功能未能确认；可见对 ExecutionEngine::newString、addEntry 的调用。
// rea decompile_all
// name: QV4::IdentifierTable::insertString
// address: 0x2195f0
// body: available
// range: 0x2195f0-0x21973b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::insertString(QString const&) */

StringOrSymbol * __thiscall
QV4::IdentifierTable::insertString(IdentifierTable *this,QString *param_1)

{
  QChar *pQVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  QChar *pQVar8;
  StringOrSymbol *pSVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *local_8;
  
  lVar7 = *(long *)param_1;
  pQVar8 = (QChar *)(lVar7 + *(long *)(lVar7 + 0x10));
  pQVar1 = pQVar8 + (long)*(int *)(lVar7 + 4) * 2;
  uVar6 = String::toArrayIndex<QChar>(pQVar8,pQVar1);
  if (uVar6 == 0xffffffff) {
    uVar6 = 0xffffffff;
    for (; uVar2 = *(ushort *)pQVar8, pQVar8 < pQVar1; pQVar8 = pQVar8 + 2) {
      uVar6 = (uint)uVar2 + uVar6 * 0x1f;
    }
    uVar10 = *(uint *)(this + 8);
    uVar3 = 0;
    if (uVar10 != 0) {
      uVar3 = uVar6 / uVar10;
    }
    uVar10 = uVar6 - uVar3 * uVar10;
    while (pSVar9 = *(StringOrSymbol **)(*(long *)(this + 0x18) + (ulong)uVar10 * 8),
          pSVar9 != (StringOrSymbol *)0x0) {
      if (*(uint *)(pSVar9 + 0x1c) == uVar6) {
        puVar11 = *(undefined8 **)(pSVar9 + 8);
        if (puVar11 == (undefined8 *)0x0) {
          local_8 = &QArrayData::shared_null;
        }
        else {
          FUN_001b9930(puVar11);
          local_8 = puVar11;
        }
        cVar5 = operator==((QString *)&local_8,param_1);
        FUN_001be5ec((QString *)&local_8);
        if (cVar5 != '\0') {
          return pSVar9;
        }
      }
      uVar3 = *(uint *)(this + 8);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = (uVar10 + 1) / uVar3;
      }
      uVar10 = (uVar10 + 1) - uVar4 * uVar3;
    }
    pSVar9 = (StringOrSymbol *)ExecutionEngine::newString(*(ExecutionEngine **)this,param_1);
    *(uint *)(pSVar9 + 0x18) = (uint)(uVar2 != 0x40);
    *(uint *)(pSVar9 + 0x1c) = uVar6;
    addEntry(this,pSVar9);
  }
  else {
    pSVar9 = (StringOrSymbol *)ExecutionEngine::newString(*(ExecutionEngine **)this,param_1);
    *(undefined4 *)(pSVar9 + 0x18) = 2;
    *(uint *)(pSVar9 + 0x1c) = uVar6;
  }
  return pSVar9;
}

