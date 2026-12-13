// 功能：功能未能确认；可见对 addEntry 的调用。
// rea decompile_all
// name: QV4::IdentifierTable::insertSymbol
// address: 0x2194b8
// body: available
// range: 0x2194b8-0x2195ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::insertSymbol(QString const&) */

StringOrSymbol * __thiscall
QV4::IdentifierTable::insertSymbol(IdentifierTable *this,QString *param_1)

{
  QChar *pQVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  QChar *pQVar7;
  StringOrSymbol *pSVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *local_8;
  
  lVar6 = *(long *)param_1;
  pQVar7 = (QChar *)(lVar6 + *(long *)(lVar6 + 0x10));
  pQVar1 = pQVar7 + (long)*(int *)(lVar6 + 4) * 2;
  uVar5 = String::toArrayIndex<QChar>(pQVar7,pQVar1);
  if (uVar5 == 0xffffffff) {
    for (; pQVar7 < pQVar1; pQVar7 = pQVar7 + 2) {
      uVar5 = (uint)*(ushort *)pQVar7 + uVar5 * 0x1f;
    }
    uVar11 = (uint)(*(ushort *)pQVar7 != 0x40);
  }
  else {
    uVar11 = 2;
  }
  uVar9 = *(uint *)(this + 8);
  uVar2 = 0;
  if (uVar9 != 0) {
    uVar2 = uVar5 / uVar9;
  }
  uVar9 = uVar5 - uVar2 * uVar9;
  do {
    pSVar8 = *(StringOrSymbol **)(*(long *)(this + 0x18) + (ulong)uVar9 * 8);
    if (pSVar8 == (StringOrSymbol *)0x0) {
      pSVar8 = (StringOrSymbol *)FUN_00250680(*(undefined8 *)this,param_1);
      *(uint *)(pSVar8 + 0x18) = uVar11;
      *(uint *)(pSVar8 + 0x1c) = uVar5;
      addEntry(this,pSVar8);
      return pSVar8;
    }
    if (*(uint *)(pSVar8 + 0x1c) == uVar5) {
      puVar10 = *(undefined8 **)(pSVar8 + 8);
      if (puVar10 == (undefined8 *)0x0) {
        local_8 = &QArrayData::shared_null;
      }
      else {
        FUN_001b9930(puVar10);
        local_8 = puVar10;
      }
      cVar4 = operator==((QString *)&local_8,param_1);
      FUN_001be5ec((QString *)&local_8);
      if (cVar4 != '\0') {
        return pSVar8;
      }
    }
    uVar2 = *(uint *)(this + 8);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = (uVar9 + 1) / uVar2;
    }
    uVar9 = (uVar9 + 1) - uVar3 * uVar2;
  } while( true );
}

