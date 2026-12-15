// 功能：功能未能确认；可见对 QMetaObject::cast、QSGNode::markDirty 的调用。
// rea decompile_all
// name: FUN_00299114
// address: 0x299114
// body: available
// range: 0x299114-0x299223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299114(QSGNode *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QTextStream *this;
  long lVar4;
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0042f0d8);
  if (lVar4 != 0) {
    QPixmap::operator=((QPixmap *)(param_1 + 0x90),(QPixmap *)(lVar4 + 0x10));
    QSGNode::markDirty(param_1,0x2000);
    goto LAB_002991c4;
  }
  local_20 = 2;
  uStack_18 = 0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::warning();
  this = local_30;
  QString::fromUtf8_helper("Image used with invalid texture format.",0x27);
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00299198:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00299198;
  }
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
LAB_002991c4:
  if (param_2 != (long *)0x0) {
    (**(code **)(*param_2 + 0x20))(param_2);
  }
  return;
}

