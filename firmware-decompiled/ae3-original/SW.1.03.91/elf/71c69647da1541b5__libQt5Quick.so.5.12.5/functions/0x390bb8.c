// 功能：功能未能确认；可见对 QQuickItem::window、QString::compare 的调用。
// rea decompile_all
// name: FUN_00390bb8
// address: 0x390bb8
// body: available
// range: 0x390bb8-0x390cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00390bb8(QQuickItem *param_1,QString *param_2)

{
  QMapNodeBase *pQVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  QMapNodeBase *local_10;
  undefined8 uStack_8;
  
  lVar7 = *(long *)(param_1 + 8);
  lVar5 = QQuickItem::window(param_1);
  if (lVar5 != 0) {
    FUN_0024686c(&local_10,&DAT_004014d8);
    cVar2 = QString::operator==(param_2,local_10,uStack_8);
    if (cVar2 != '\0') {
      FUN_0024686c(&local_10,&DAT_004014d8);
      iVar4 = QString::compare((QString *)(lVar7 + 0x1b0),local_10,uStack_8,0);
      if (iVar4 != 0) {
        FUN_0024686c(&local_10,&DAT_004014d8);
        QString::operator=((QString *)(lVar7 + 0x1b0),local_10,uStack_8);
        FUN_0038f1cc(param_1);
      }
      pvVar6 = operator_new(0x1a0);
      FUN_00394cac(pvVar6,param_1);
      local_10 = (QMapNodeBase *)&QMapDataBase::shared_null;
      FUN_0039016c(param_1,pvVar6,&local_10);
      cVar3 = FUN_00217750(local_10);
      pQVar1 = local_10;
      if (cVar3 != '\0') {
        return cVar2;
      }
      if (*(long *)(local_10 + 0x10) != 0) {
        FUN_0033a870();
        QMapDataBase::freeTree(pQVar1,(int)*(undefined8 *)(pQVar1 + 0x10));
      }
      QMapDataBase::freeData((QMapDataBase *)pQVar1);
      return cVar2;
    }
  }
  return '\0';
}

