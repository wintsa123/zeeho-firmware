// 功能：功能未能确认；可见对 QTextStream::QTextStream、QV4::ExecutionEngine::stackTrace 的调用。
// rea decompile_all
// name: qt_v4StackTrace
// address: 0x2a3ac0
// body: available
// range: 0x2a3ac0-0x2a3cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 qt_v4StackTrace(undefined8 *param_1)

{
  char cVar1;
  QTextStream *pQVar2;
  undefined8 uVar3;
  QChar *pQVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *local_30;
  long local_28;
  QUrl aQStack_20 [8];
  long local_18;
  QTextStream aQStack_10 [16];
  
  local_30 = &QArrayData::shared_null;
  QTextStream::QTextStream(aQStack_10,&local_30,3);
  QTextStream::operator<<(aQStack_10,"stack=[");
  if ((param_1 != (undefined8 *)0x0) && (*(long *)(*(long *)*param_1 + 8) != 0)) {
    QV4::ExecutionEngine::stackTrace((int)*(long *)(*(long *)*param_1 + 8));
    for (lVar6 = 0; iVar5 = (int)lVar6, iVar5 < *(int *)(local_28 + 4); lVar6 = lVar6 + 1) {
      if (iVar5 != 0) {
        QTextStream::operator<<(aQStack_10,',');
      }
      lVar7 = lVar6 * 0x18;
      QUrl::QUrl(aQStack_20,local_28 + lVar7 + *(long *)(local_28 + 0x10),0);
      cVar1 = QUrl::isLocalFile();
      if (cVar1 == '\0') {
        QUrl::toString((QString *)&local_18,aQStack_20,0);
      }
      else {
        QUrl::toLocalFile();
      }
      pQVar2 = (QTextStream *)QTextStream::operator<<(aQStack_10,"frame={level=\"");
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,iVar5);
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,"\",func=\"");
      pQVar2 = (QTextStream *)
               QTextStream::operator<<
                         (pQVar2,(QString *)(local_28 + lVar7 + *(long *)(local_28 + 0x10) + 8));
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,"\",file=\"");
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)&local_18);
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,"\",fullname=\"");
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)&local_18);
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,"\",line=\"");
      pQVar2 = (QTextStream *)
               QTextStream::operator<<
                         (pQVar2,*(int *)(local_28 + lVar7 + *(long *)(local_28 + 0x10) + 0x10));
      QTextStream::operator<<(pQVar2,"\",language=\"js\"}");
      FUN_001be5ec((QString *)&local_18);
      QUrl::~QUrl(aQStack_20);
    }
    FUN_002a42cc(&local_28);
  }
  QTextStream::operator<<(aQStack_10,']');
  if (local_30 == &QArrayData::shared_null) {
    pQVar4 = (QChar *)0x0;
  }
  else {
    pQVar4 = (QChar *)((long)local_30 + local_30[2]);
  }
  QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_30 + 4));
  uVar3 = qstrdup((char *)(local_18 + *(long *)(local_18 + 0x10)));
  FUN_001b9960((QString *)&local_18);
  QTextStream::~QTextStream(aQStack_10);
  FUN_001be5ec(&local_30);
  return uVar3;
}

