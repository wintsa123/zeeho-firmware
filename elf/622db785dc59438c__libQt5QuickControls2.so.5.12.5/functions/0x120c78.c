// 功能：功能未能确认；可见对 QDir::QDir、QDir::exists 的调用。
// rea decompile_all
// name: FUN_00120c78
// address: 0x120c78
// body: available
// range: 0x120c78-0x120deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00120c78(QString *param_1,QString *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QDir aQStack_18 [8];
  long local_10;
  undefined8 *local_8;
  
  QDir::QDir(aQStack_18,param_2);
  cVar2 = QDir::exists();
  if (cVar2 == '\0') {
    *(undefined8 **)param_1 = &QArrayData::shared_null;
  }
  else if (*(int *)(*param_3 + 4) == 0) {
    QDir::absolutePath();
    QString::QString(param_1,*(int *)(local_10 + 4) + 1,0);
    local_8 = (undefined8 *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
    FUN_00120918(&local_10,&local_8);
    *(undefined2 *)local_8 = 0x2f;
    FUN_0011c3ec(&local_10);
  }
  else {
    local_8 = &QListData::shared_null;
    QDir::entryList(&local_10,aQStack_18,&local_8,0x6001,0xffffffff);
    FUN_00120c3c(&local_8);
    lVar4 = FUN_0011abc0(&local_10);
    iVar1 = *(int *)(local_10 + 0xc);
    do {
      if (lVar4 == local_10 + 0x10 + (long)iVar1 * 8) {
        *(undefined8 **)param_1 = &QArrayData::shared_null;
        goto LAB_00120dd0;
      }
      iVar3 = QString::compare(lVar4,param_3,0);
      lVar4 = lVar4 + 8;
    } while (iVar3 != 0);
    QDir::absoluteFilePath((QString *)aQStack_18);
LAB_00120dd0:
    FUN_00120c3c(&local_10);
  }
  QDir::~QDir(aQStack_18);
  return param_1;
}

