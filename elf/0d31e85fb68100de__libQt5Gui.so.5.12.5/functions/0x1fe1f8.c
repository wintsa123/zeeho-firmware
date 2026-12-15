// 功能：QPlatformInputContext：设置 SelectionOnFocusObject。
// rea decompile_all
// name: QPlatformInputContext::setSelectionOnFocusObject
// address: 0x1fe1f8
// body: available
// range: 0x1fe1f8-0x1fe40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformInputContext::setSelectionOnFocusObject(QPointF const&, QPointF const&) */

void QPlatformInputContext::setSelectionOnFocusObject(QPointF *param_1,QPointF *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  char local_d1;
  undefined8 *local_d0 [2];
  QArrayData *local_c0;
  undefined4 local_b8;
  QTransform aQStack_b0 [88];
  undefined4 local_58;
  int iStack_54;
  int local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  pQVar4 = (QObject *)QGuiApplication::focusObject();
  if (pQVar4 != (QObject *)0x0) {
    QGuiApplication::inputMethod();
    QInputMethod::inputItemTransform();
    QTransform::inverted((bool *)&local_58);
    local_d0[0] = (undefined8 *)QTransform::map(aQStack_b0,param_1);
    ::QVariant::QVariant((QVariant *)&local_c0,(QPointF *)local_d0);
    QInputMethod::queryFocusObject((QInputMethod *)&local_58,8,(QVariant *)&local_c0);
    iVar2 = ::QVariant::toInt((bool *)&local_58);
    ::QVariant::~QVariant((QVariant *)&local_58);
    ::QVariant::~QVariant((QVariant *)&local_c0);
    if (local_d1 != '\0') {
      local_d0[0] = (undefined8 *)QTransform::map(aQStack_b0,param_2);
      ::QVariant::QVariant((QVariant *)&local_c0,(QPointF *)local_d0);
      QInputMethod::queryFocusObject((QInputMethod *)&local_58,8,(QVariant *)&local_c0);
      iVar3 = ::QVariant::toInt((bool *)&local_58);
      ::QVariant::~QVariant((QVariant *)&local_58);
      ::QVariant::~QVariant((QVariant *)&local_c0);
      if ((local_d1 != '\0') &&
         ((iVar2 != iVar3 || (cVar1 = FUN_001fe50c(param_1,param_2), cVar1 == '\0')))) {
        local_50 = iVar3 - iVar2;
        local_d0[0] = &QListData::shared_null;
        local_c0 = (QArrayData *)0x0;
        local_b8 = 0x80000000;
        local_58 = 4;
        local_48 = 0;
        local_40 = 0x80000000;
        iStack_54 = iVar2;
        if ((uint)QListData::shared_null < 2) {
          uVar5 = QListData::append();
        }
        else {
          uVar5 = FUN_001fe5b4((QPointF *)local_d0,0x7fffffff,1);
        }
        FUN_001fdf80(uVar5,(QVariant *)&local_58);
        ::QVariant::~QVariant((QVariant *)&local_48);
        ::QVariant::~QVariant((QVariant *)&local_c0);
        local_c0 = (QArrayData *)&QArrayData::shared_null;
        QInputMethodEvent::QInputMethodEvent
                  ((QInputMethodEvent *)&local_58,(QString *)&local_c0,(QList *)local_d0);
        cVar1 = FUN_001f3758(local_c0);
        if (cVar1 == '\0') {
          QArrayData::deallocate(local_c0,2,8);
        }
        QCoreApplication::sendEvent(pQVar4,(QEvent *)&local_58);
        QInputMethodEvent::~QInputMethodEvent((QInputMethodEvent *)&local_58);
        cVar1 = FUN_001f3758(local_d0[0]);
        if (cVar1 == '\0') {
          FUN_001fdfdc(local_d0[0]);
        }
      }
    }
  }
  return;
}

