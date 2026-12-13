// 功能：功能未能确认；可见对 QQuickStyleSelector::QQuickStyleSelector、QQuickStyle::name 的调用。
// rea decompile_all
// name: QQuickStylePlugin::resolvedUrl
// address: 0x121688
// body: available
// range: 0x121688-0x12182b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePlugin::resolvedUrl(QString const&) const */

void __thiscall QQuickStylePlugin::resolvedUrl(QQuickStylePlugin *this,QString *param_1)

{
  int iVar1;
  char cVar2;
  QQuickStyleSelector *pQVar3;
  QQuickStyle *this_00;
  QQuickStylePrivate *this_01;
  undefined1 extraout_w1;
  undefined1 extraout_w1_00;
  undefined1 extraout_w1_01;
  undefined1 uVar4;
  long *plVar5;
  Data *pDVar6;
  long local_20;
  long local_18;
  long local_10;
  Data *local_8;
  
  plVar5 = *(long **)(this + 0x18);
  if (*plVar5 == 0) {
    pQVar3 = operator_new(8);
    QQuickStyleSelector::QQuickStyleSelector(pQVar3);
    this_00 = (QQuickStyle *)*plVar5;
    if (pQVar3 != (QQuickStyleSelector *)this_00) {
      *plVar5 = (long)pQVar3;
      this_00 = (QQuickStyle *)FUN_0012182c();
    }
    QQuickStyle::name(this_00);
    this_01 = (QQuickStylePrivate *)(ulong)*(uint *)(local_20 + 4);
    if (*(uint *)(local_20 + 4) != 0) {
      this_01 = (QQuickStylePrivate *)
                QQuickStyleSelector::addSelector
                          ((QQuickStyleSelector *)*plVar5,(QString *)&local_20);
    }
    QQuickStylePrivate::fallbackStyle(this_01);
    if ((*(int *)(local_18 + 4) != 0) &&
       (cVar2 = operator==((QString *)&local_18,(QString *)&local_20), cVar2 == '\0')) {
      QQuickStyleSelector::addSelector((QQuickStyleSelector *)*plVar5,(QString *)&local_18);
    }
    (**(code **)(*(long *)this + 0x70))((QString *)&local_10,this);
    uVar4 = extraout_w1;
    if ((*(int *)(local_10 + 4) != 0) &&
       (cVar2 = operator==((QString *)&local_10,(QString *)&local_20), uVar4 = extraout_w1_00,
       cVar2 == '\0')) {
      QQuickStyleSelector::addSelector((QQuickStyleSelector *)*plVar5,(QString *)&local_10);
      uVar4 = extraout_w1_01;
    }
    pQVar3 = (QQuickStyleSelector *)*plVar5;
    QQuickStylePrivate::stylePaths((QQuickStylePrivate *)0x1,(bool)uVar4);
    QQuickStyleSelector::setPaths(pQVar3,(QStringList *)&local_8);
    cVar2 = FUN_0011ab30(local_8);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(local_8 + 8);
      pDVar6 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
      while (local_8 + (long)iVar1 * 8 + 0x10 != pDVar6) {
        pDVar6 = pDVar6 + -8;
        FUN_0011c3ec(pDVar6);
      }
      QListData::dispose(local_8);
    }
    FUN_0011c3ec((QString *)&local_10);
    FUN_0011c3ec((QString *)&local_18);
    FUN_0011c3ec((QString *)&local_20);
  }
  QQuickStyleSelector::select((QString *)*plVar5);
  return;
}

