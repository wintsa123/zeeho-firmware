// 功能：功能未能确认；可见对 QUrl::resolved、QQuickPixmap::QQuickPixmap 的调用。
// rea decompile_all
// name: FUN_00390a3c
// address: 0x390a3c
// body: available
// range: 0x390a3c-0x390b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390a3c(QObject *param_1)

{
  long lVar1;
  char cVar2;
  QQuickPixmap *this;
  void *pvVar3;
  undefined8 uVar4;
  QUrl aQStack_10 [8];
  void *local_8;
  
  lVar1 = *(long *)(param_1 + 8) + 0x1b8;
  QUrl::resolved((QUrl *)(*(long *)(param_1 + 8) + 0x1c0));
  cVar2 = FUN_00392aac(lVar1,aQStack_10);
  if (cVar2 == '\0') {
    this = operator_new(0x18);
    QQuickPixmap::QQuickPixmap(this);
    local_8 = (void *)0x0;
    pvVar3 = operator_new(0x38);
    FUN_0038f628(pvVar3,this);
    if (local_8 != (void *)0x0) {
      FUN_0037068c();
    }
    local_8 = pvVar3;
    FUN_00392c3c(lVar1,aQStack_10,&local_8);
    uVar4 = QtQml::qmlEngine(param_1);
    QQuickPixmap::load(this,uVar4,aQStack_10,3);
    cVar2 = QQuickPixmap::isLoading(this);
    if (cVar2 != '\0') {
      QQuickPixmap::connectFinished(this,param_1,"2imageLoaded()");
    }
    FUN_00392420(&local_8);
  }
  QUrl::~QUrl(aQStack_10);
  return;
}

