// 功能：功能未能确认；可见对 QUrl::toLocalFile、QUrl::path 的调用。
// rea decompile_all
// name: FUN_001070b8
// address: 0x1070b8
// body: available
// range: 0x1070b8-0x107203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QUrl * FUN_001070b8(QUrl *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long local_18;
  QDir aQStack_10 [8];
  long local_8;
  
  lVar3 = *(long *)(param_2 + 0x20);
  QUrl::toLocalFile();
  if (*(int *)(local_18 + 4) == 0) {
    QUrl::path(aQStack_10,lVar3 + 8,0x7f00000);
    iVar2 = QString::lastIndexOf(aQStack_10,0x2f,0xffffffff,1);
    if (iVar2 < 1) {
      QUrl::QUrl(param_1);
      FUN_00108680(aQStack_10);
      goto LAB_00107120;
    }
    QString::left((int)aQStack_10);
    lVar3 = local_18;
    local_18 = local_8;
    local_8 = lVar3;
    FUN_00108680(&local_8);
    FUN_00108680(aQStack_10);
  }
  else {
    QDir::QDir(aQStack_10,(QString *)&local_18);
    cVar1 = QDir::isRoot();
    if ((cVar1 != '\0') || (cVar1 = QDir::cdUp(), cVar1 == '\0')) {
      QUrl::QUrl(param_1);
      QDir::~QDir(aQStack_10);
      goto LAB_00107120;
    }
    QDir::path();
    lVar3 = local_18;
    local_18 = local_8;
    local_8 = lVar3;
    FUN_00108680(&local_8);
    QDir::~QDir(aQStack_10);
  }
  QUrl::fromLocalFile((QString *)&local_18);
LAB_00107120:
  FUN_00108680((QString *)&local_18);
  return param_1;
}

