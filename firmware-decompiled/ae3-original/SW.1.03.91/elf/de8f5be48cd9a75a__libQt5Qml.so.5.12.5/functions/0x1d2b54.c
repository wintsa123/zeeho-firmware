// 功能：功能未能确认；可见对 strncmp、qstrcmp 的调用。
// rea decompile_all
// name: FUN_001d2b54
// address: 0x1d2b54
// body: available
// range: 0x1d2b54-0x1d2d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d2b54(char *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  QString *pQVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  QString aQStack_18 [8];
  QFileInfo aQStack_10 [8];
  undefined8 local_8;
  
  iVar2 = strncmp(param_1,"qv4cdata",8);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 8) == 0x20) {
      if (*(int *)(param_1 + 0xc) == 0x50c05) {
        if (*(long *)(param_1 + 0x10) == 0) {
LAB_001d2d60:
          iVar2 = qstrcmp("7b47350736f46c59d81238d3d6284358a652983b",param_1 + 0x1c);
          if (iVar2 == 0) {
            return 1;
          }
          local_8 = *param_3;
          puVar6 = &DAT_00383ce0;
        }
        else {
          cVar1 = QDateTime::isValid();
          if (cVar1 == '\0') {
            QCoreApplication::applicationFilePath();
            QFileInfo::QFileInfo(aQStack_10,aQStack_18);
            QFileInfo::lastModified();
            uVar5 = *param_2;
            *param_2 = local_8;
            local_8 = uVar5;
            QDateTime::~QDateTime((QDateTime *)&local_8);
            QFileInfo::~QFileInfo(aQStack_10);
            FUN_001be5ec(aQStack_18);
          }
          cVar1 = QDateTime::isValid();
          if ((cVar1 == '\0') ||
             (lVar4 = QDateTime::toMSecsSinceEpoch(), lVar4 == *(long *)(param_1 + 0x10)))
          goto LAB_001d2d60;
          local_8 = *param_3;
          puVar6 = &DAT_00383c48;
        }
        *param_3 = puVar6;
        goto LAB_001d2b9c;
      }
      FUN_001be5a8(aQStack_18,"Qt version mismatch. Found %1 expected %2",0xffffffff);
      QString::arg(aQStack_10,aQStack_18,*(undefined4 *)(param_1 + 0xc),0,0x10,0x20);
      uVar5 = 0x50c05;
    }
    else {
      FUN_001be5a8(aQStack_18,"V4 data structure version mismatch. Found %1 expected %2",0xffffffff)
      ;
      QString::arg(aQStack_10,aQStack_18,*(undefined4 *)(param_1 + 8),0,0x10,0x20);
      uVar5 = 0x20;
    }
    pQVar3 = aQStack_18;
    QString::arg(&local_8,aQStack_10,uVar5,0,0x10,0x20);
    uVar5 = *param_3;
    *param_3 = local_8;
    local_8 = uVar5;
    FUN_001be5ec(&local_8);
    FUN_001be5ec(aQStack_10);
  }
  else {
    local_8 = *param_3;
    *param_3 = &DAT_00383be0;
LAB_001d2b9c:
    pQVar3 = (QString *)&local_8;
  }
  FUN_001be5ec(pQVar3);
  return 0;
}

