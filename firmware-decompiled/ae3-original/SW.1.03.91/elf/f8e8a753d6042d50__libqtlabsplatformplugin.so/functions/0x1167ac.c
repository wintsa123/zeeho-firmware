// 功能：功能未能确认；可见对 QObject::QObject、QQmlParserStatus::QQmlParserStatus 的调用。
// rea decompile_all
// name: FUN_001167ac
// address: 0x1167ac
// body: available
// range: 0x1167ac-0x116903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001167ac(QObject *param_1,QObject *param_2)

{
  QTextStream *this;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  QDebug aQStack_38 [8];
  QTextStream *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QObject::QObject(param_1,param_2);
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  param_1[0x20] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00136498;
  *(undefined ***)param_1 = &PTR_LAB_00136418;
  *(undefined8 **)(param_1 + 0x30) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x38) = &QListData::shared_null;
  uVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x20))();
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  lVar3 = FUN_0010bbf8();
  if (*(char *)(lVar3 + 0x10) != '\0') {
    lVar3 = FUN_0010bbf8();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::debug();
    this = local_30;
    QString::fromUtf8_helper("MenuBar ->",10);
    QTextStream::operator<<(this,(QString *)&local_28);
    cVar1 = FUN_0010d00c(local_28);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_28,2,8);
    }
    if (local_30[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_30,' ');
    }
    local_28 = (QArrayData *)local_30;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    operator<<(aQStack_38,(QString *)&local_28,*(undefined8 *)(param_1 + 0x40));
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  return;
}

