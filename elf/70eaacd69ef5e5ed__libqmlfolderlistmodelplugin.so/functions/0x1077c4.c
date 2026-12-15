// 功能：功能未能确认；可见对 QAbstractItemModel::beginResetModel、QUrl::isEmpty 的调用。
// rea decompile_all
// name: FUN_001077c4
// address: 0x1077c4
// body: available
// range: 0x1077c4-0x1078e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001077c4(long param_1,QUrl *param_2)

{
  QUrl *this;
  char cVar1;
  long lVar2;
  QString aQStack_10 [8];
  QFileInfo aQStack_8 [8];
  
  lVar2 = *(long *)(param_1 + 0x20);
  this = (QUrl *)(lVar2 + 8);
  cVar1 = QUrl::operator==(param_2,this);
  if (cVar1 == '\0') {
    FUN_00106e40(aQStack_10,param_2);
    QAbstractItemModel::beginResetModel();
    cVar1 = QUrl::isEmpty();
    if (cVar1 == '\0') {
      QUrl::path(aQStack_8,this,0x7f00000);
      FUN_00109fb8(lVar2 + 0x18,aQStack_8);
      FUN_00108680(aQStack_8);
    }
    QUrl::operator=(this,param_2);
    QFileInfo::QFileInfo(aQStack_8,aQStack_10);
    cVar1 = QFileInfo::exists();
    if ((cVar1 == '\0') || (cVar1 = QFileInfo::isDir(), cVar1 == '\0')) {
      FUN_0010887c(lVar2 + 0x80);
      QAbstractItemModel::endResetModel();
      FUN_001069bc(param_1);
      if (*(int *)(lVar2 + 0xa0) != 0) {
        *(undefined4 *)(lVar2 + 0xa0) = 0;
        FUN_001069e4(param_1);
      }
    }
    else {
      FUN_0010a040(lVar2 + 0x18,aQStack_10);
    }
    QFileInfo::~QFileInfo(aQStack_8);
    FUN_00108680(aQStack_10);
  }
  return;
}

