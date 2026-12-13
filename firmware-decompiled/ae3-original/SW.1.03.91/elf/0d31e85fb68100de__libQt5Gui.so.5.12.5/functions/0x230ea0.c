// 功能：QSimpleDrag：启动 Drag。
// rea decompile_all
// name: QSimpleDrag::startDrag
// address: 0x230ea0
// body: available
// range: 0x230ea0-0x23108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSimpleDrag::startDrag() */

void __thiscall QSimpleDrag::startDrag(QSimpleDrag *this)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  code *pcVar8;
  QDebug aQStack_50 [8];
  long local_48;
  QDebug aQStack_40 [8];
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined4 *)(this + 0x48) = 0;
  QBasicDrag::startDrag((QBasicDrag *)this);
  local_20 = QCursor::pos();
  uVar4 = FUN_00230258(&local_20);
  *(undefined8 *)(this + 0x20) = uVar4;
  FUN_0020e228(this + 0x28,uVar4);
  if (*(long *)(this + 0x20) == 0) {
    this[0x4c] = (QSimpleDrag)0x0;
    QBasicDrag::updateCursor((QBasicDrag *)this,0);
  }
  else {
    local_20 = QCursor::pos();
    local_28 = FUN_00231210(&local_20,*(undefined8 *)(this + 0x20));
    pcVar8 = *(code **)(*(long *)this + 0x48);
    uVar2 = QGuiApplication::mouseButtons();
    uVar3 = QGuiApplication::keyboardModifiers();
    (*pcVar8)(this,&local_28,uVar2,uVar3);
  }
  lVar5 = FUN_00230420();
  if (*(char *)(lVar5 + 0x10) != '\0') {
    lVar5 = FUN_00230420();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    plVar6 = (long *)FUN_001f37f0(aQStack_50,"drag began from");
    local_48 = *plVar6;
    *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 1;
    ::operator<<(aQStack_40,(QDebug *)&local_48,*(undefined8 *)(this + 0x20));
    plVar6 = (long *)FUN_001f37f0(aQStack_40,"cursor pos");
    local_30 = *plVar6;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    local_38 = QCursor::pos();
    ::operator<<((QDebug *)&local_28,(QDebug *)&local_30);
    puVar7 = (undefined8 *)FUN_001f37f0((QDebug *)&local_28,"can drop?");
    pcVar1 = "true";
    if (this[0x4c] == (QSimpleDrag)0x0) {
      pcVar1 = "false";
    }
    QTextStream::operator<<((QTextStream *)*puVar7,pcVar1);
    if (((QTextStream *)*puVar7)[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar7,' ');
    }
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug((QDebug *)&local_48);
    QDebug::~QDebug(aQStack_50);
  }
  return;
}

