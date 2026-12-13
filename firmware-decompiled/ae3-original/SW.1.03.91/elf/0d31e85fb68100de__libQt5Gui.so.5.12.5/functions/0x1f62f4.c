// 功能：功能未能确认；可见对 QFactoryLoader::keyMap、QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: QGenericPluginFactory::keys
// address: 0x1f62f4
// body: available
// range: 0x1f62f4-0x1f640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGenericPluginFactory::keys() */

void __thiscall QGenericPluginFactory::keys(QGenericPluginFactory *this)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *in_x8;
  QMapNodeBase *pQVar3;
  undefined8 uVar4;
  long lVar5;
  QMapNodeBase *local_8;
  
  *in_x8 = &QListData::shared_null;
  FUN_001f6144();
  QFactoryLoader::keyMap();
  if (*(long *)(local_8 + 0x10) != 0) {
    pQVar3 = *(QMapNodeBase **)(local_8 + 0x20);
    while (local_8 + 8 != pQVar3) {
      cVar1 = QtPrivate::QStringList_contains();
      if (cVar1 == '\0') {
        if (*(uint *)*in_x8 < 2) {
          uVar4 = *(undefined8 *)(pQVar3 + 0x20);
          FUN_001f36c8(uVar4);
          puVar2 = (undefined8 *)QListData::append();
          *puVar2 = uVar4;
        }
        else {
          puVar2 = (undefined8 *)FUN_001f38e8();
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = *(undefined8 *)(pQVar3 + 0x20);
            FUN_001f36c8();
          }
        }
      }
      pQVar3 = (QMapNodeBase *)QMapNodeBase::nextNode();
    }
  }
  cVar1 = FUN_001f3758(local_8);
  if (cVar1 == '\0') {
    lVar5 = *(long *)(local_8 + 0x10);
    if (lVar5 != 0) {
      FUN_001f37ac(lVar5 + 0x20);
      FUN_001f620c(lVar5);
      QMapDataBase::freeTree(local_8,(int)*(undefined8 *)(local_8 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_8);
  }
  return;
}

