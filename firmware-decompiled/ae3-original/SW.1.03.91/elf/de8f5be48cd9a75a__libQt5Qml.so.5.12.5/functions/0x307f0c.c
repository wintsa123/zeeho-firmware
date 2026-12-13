// 功能：功能未能确认；可见对 QQmlMetaType::typeModule 的调用。
// rea decompile_all
// name: QQmlImports::populateCache
// address: 0x307f0c
// body: available
// range: 0x307f0c-0x308047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::populateCache(QQmlTypeNameCache*) const */

void __thiscall QQmlImports::populateCache(QQmlImports *this,QQmlTypeNameCache *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  undefined1 auStack_10 [16];
  
  lVar5 = *(long *)this;
  iVar1 = FUN_001c02bc(lVar5 + 0x18);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = (undefined8 *)FUN_001c02cc(lVar5 + 0x18,iVar1);
    pQVar6 = (QString *)*puVar2;
    lVar3 = QQmlMetaType::typeModule(pQVar6,*(int *)(pQVar6 + 0x18));
    if (lVar3 != 0) {
      FUN_002d7108(auStack_10,lVar3,*(undefined4 *)(pQVar6 + 0x1c));
      FUN_0030a1d8(param_1 + 0x48,auStack_10);
    }
  }
  for (lVar5 = *(long *)(*(long *)this + 0x38); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
    pQVar6 = (QString *)(lVar5 + 8);
    lVar3 = FUN_0030c018(param_1 + 0x10,pQVar6);
    QString::operator=((QString *)(lVar3 + 0x40),pQVar6);
    iVar1 = FUN_001c02bc(lVar5);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      puVar2 = (undefined8 *)FUN_001c02cc(lVar5,iVar1);
      pQVar7 = (QString *)*puVar2;
      lVar3 = QQmlMetaType::typeModule(pQVar7,*(int *)(pQVar7 + 0x18));
      if (lVar3 != 0) {
        uVar4 = FUN_0030c018(param_1 + 0x10,pQVar6);
        FUN_002d7108(auStack_10,lVar3,*(undefined4 *)(pQVar7 + 0x1c));
        FUN_0030a1d8(uVar4,auStack_10);
      }
    }
  }
  return;
}

