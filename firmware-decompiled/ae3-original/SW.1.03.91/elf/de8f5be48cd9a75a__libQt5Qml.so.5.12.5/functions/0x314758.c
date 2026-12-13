// 功能：QQmlApplicationEnginePrivate：启动 Load。
// rea decompile_all
// name: QQmlApplicationEnginePrivate::startLoad
// address: 0x314758
// body: available
// range: 0x314758-0x314857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlApplicationEnginePrivate::startLoad(QUrl const&, QByteArray const&, bool) */

void __thiscall
QQmlApplicationEnginePrivate::startLoad
          (QQmlApplicationEnginePrivate *this,QUrl *param_1,QByteArray *param_2,bool param_3)

{
  char cVar1;
  QQmlComponent *this_00;
  undefined4 *puVar2;
  QQmlEngine *pQVar3;
  Connection aCStack_18 [8];
  code *local_10;
  undefined8 uStack_8;
  
  pQVar3 = *(QQmlEngine **)(this + 8);
  loadTranslations(this,param_1);
  this_00 = operator_new(0x10);
  QQmlComponent::QQmlComponent(this_00,pQVar3,(QObject *)pQVar3);
  if (param_3) {
    QQmlComponent::setData(this_00,param_2,param_1);
  }
  else {
    QQmlComponent::loadUrl(this_00,param_1);
  }
  cVar1 = QQmlComponent::isLoading(this_00);
  if (cVar1 == '\0') {
    finishLoad(this,this_00);
  }
  else {
    local_10 = QQmlComponent::statusChanged;
    uStack_8 = 0;
    puVar2 = operator_new(0x20);
    *puVar2 = 1;
    *(undefined1 **)(puVar2 + 2) = &LAB_0031472c;
    *(QQmlApplicationEnginePrivate **)(puVar2 + 4) = this;
    *(QQmlComponent **)(puVar2 + 6) = this_00;
    QObject::connectImpl
              (aCStack_18,this_00,&local_10,pQVar3,0,puVar2,0,0,&QQmlComponent::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_18);
  }
  return;
}

