// 功能：功能未能确认；可见对 QMetaObject::cast、QObject::objectName 的调用。
// rea decompile_all
// name: qt_qFindChild_helper
// address: 0x2e27e0
// body: available
// range: 0x2e27e0-0x2e28fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_qFindChild_helper(QObject const*, QString const&, QMetaObject const&,
   QFlags<Qt::FindChildOption>) */

long qt_qFindChild_helper(long param_1,QString *param_2,QObject *param_3,uint param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  QString aQStack_8 [8];
  
  if (param_1 != 0) {
    lVar1 = *(long *)(param_1 + 8) + 0x18;
    for (iVar8 = 0; iVar3 = FUN_001943e0(lVar1), iVar8 < iVar3; iVar8 = iVar8 + 1) {
      plVar4 = (long *)FUN_0019a460(lVar1,iVar8);
      lVar7 = *plVar4;
      lVar5 = QMetaObject::cast(param_3);
      if (lVar5 != 0) {
        if (*(undefined4 **)param_2 == &QArrayData::shared_null) {
          return lVar7;
        }
        QObject::objectName();
        cVar2 = operator==(aQStack_8,param_2);
        FUN_00198570(aQStack_8);
        if (cVar2 != '\0') {
          return lVar7;
        }
      }
    }
    if ((param_4 & 1) != 0) {
      for (iVar8 = 0; iVar3 = FUN_001943e0(lVar1), iVar8 < iVar3; iVar8 = iVar8 + 1) {
        puVar6 = (undefined8 *)FUN_0019a460(lVar1,iVar8);
        lVar5 = qt_qFindChild_helper(*puVar6,param_2,param_3,param_4);
        if (lVar5 != 0) {
          return lVar5;
        }
      }
    }
  }
  return 0;
}

