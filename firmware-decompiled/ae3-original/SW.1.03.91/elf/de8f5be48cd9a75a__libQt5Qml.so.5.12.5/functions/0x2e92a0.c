// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: QQmlTypeLoader::trimCache
// address: 0x2e92a0
// body: available
// range: 0x2e92a0-0x2e947f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::trimCache() */

void __thiscall QQmlTypeLoader::trimCache(QQmlTypeLoader *this)

{
  QQmlTypeLoader *pQVar1;
  char cVar2;
  int iVar3;
  Node *pNVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  QQmlDataBlob *this_00;
  long lVar9;
  Node *pNVar10;
  undefined8 *local_8;
  
  pQVar1 = this + 0x18;
  while( true ) {
    local_8 = &QListData::shared_null;
    FUN_002eed08(pQVar1);
    pNVar4 = (Node *)QHashData::firstNode(*(QHashData **)pQVar1);
    FUN_002eed08(pQVar1);
    pNVar10 = *(Node **)pQVar1;
    for (; pNVar10 != pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
      this_00 = *(QQmlDataBlob **)(pNVar4 + 0x18);
      iVar3 = FUN_0020f97c(this_00 + 8);
      if (((iVar3 == 1) &&
          ((cVar2 = QQmlDataBlob::isError(this_00), cVar2 != '\0' ||
           (cVar2 = QQmlDataBlob::isComplete(this_00), cVar2 != '\0')))) &&
         ((*(long *)(this_00 + 0xd8) == 0 ||
          (iVar3 = FUN_0020f97c(*(long *)(this_00 + 0xd8) + 0x108), iVar3 == 1)))) {
        cVar2 = FUN_001bd1f8(local_8);
        if (cVar2 == '\0') {
          puVar5 = (undefined8 *)QListData::append();
        }
        else {
          puVar5 = (undefined8 *)FUN_002ef3e0(&local_8,0x7fffffff,1);
        }
        puVar6 = operator_new(8);
        *puVar6 = pNVar4;
        *puVar5 = puVar6;
      }
    }
    cVar2 = FUN_002ed638(&local_8);
    if (cVar2 != '\0') break;
    while (cVar2 = FUN_002ed638(&local_8), cVar2 == '\0') {
      FUN_002f1ff0();
      lVar7 = FUN_001b9ac0(&local_8);
      lVar9 = **(long **)(lVar7 + -8);
      FUN_002f1ff0(&local_8);
      lVar7 = FUN_001b9ac0(&local_8);
      puVar5 = (undefined8 *)(lVar7 + -8);
      cVar2 = FUN_001bd1f8(local_8);
      if (cVar2 != '\0') {
        lVar7 = FUN_001b99a4(&local_8);
        FUN_002f1ff0(&local_8);
        lVar8 = FUN_001b99a4(&local_8);
        puVar5 = (undefined8 *)(lVar8 + (((long)puVar5 - lVar7) * 0x20000000 >> 0x20) * 8);
      }
      operator_delete((void *)*puVar5);
      QListData::erase(&local_8);
      FUN_001c03c0(*(undefined8 *)(lVar9 + 0x18));
      FUN_002ef4a0(pQVar1,lVar9);
    }
    FUN_002edc00(&local_8);
  }
  FUN_002edc00(&local_8);
  updateTypeCacheTrimThreshold(this);
  QQmlMetaType::freeUnusedTypesAndCaches();
  return;
}

