// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QAccessibleEvent::uniqueId 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1f2cbc
// body: available
// range: 0x1f2cbc-0x1f3133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QAccessibleEvent const&) */

undefined8 operator<<(undefined8 param_1,long *param_2,QAccessibleEvent *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  QDebugStateSaver aQStack_18 [8];
  QDebug aQStack_10 [8];
  QTextStream *local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,"QAccessibleEvent(");
  lVar4 = *(long *)(param_3 + 0x10);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_001f37f0(param_2,"no object, uniqueId=");
    uVar7 = QAccessibleEvent::uniqueId(param_3);
    QTextStream::operator<<((QTextStream *)*puVar1,uVar7);
    FUN_001f3370(puVar1);
  }
  else {
    puVar1 = (undefined8 *)FUN_001f37f0(param_2,"object=");
    hex((QTextStream *)*puVar1);
    FUN_001f3358(aQStack_10,puVar1);
    operator<<((QDebug *)&local_8,aQStack_10,*(undefined8 *)(param_3 + 0x10));
    dec(local_8);
    QDebug::~QDebug((QDebug *)&local_8);
    QDebug::~QDebug(aQStack_10);
    *(undefined1 *)(*param_2 + 0x20) = 0;
    uVar2 = FUN_001f37f0(param_2,"child=");
    FUN_001f33cc(uVar2,*(undefined4 *)(param_3 + 0x18));
  }
  uVar2 = FUN_001f37f0(param_2," event=");
  uVar3 = qAccessibleEventString(*(undefined4 *)(param_3 + 8));
  FUN_001f37f0(uVar2,uVar3);
  if (*(int *)(param_3 + 8) == 0x800a) {
    uVar6 = *(ulong *)(param_3 + 0x20);
    uVar5 = (uint)uVar6;
    uVar7 = uVar5 & 0xff;
    FUN_001f37f0(param_2,"State changed:");
    if ((uVar6 & 1) != 0) {
      FUN_001f37f0(param_2,"disabled");
    }
    if ((uVar7 >> 1 & 1) != 0) {
      FUN_001f37f0(param_2,"selected");
    }
    if ((uVar7 >> 2 & 1) != 0) {
      FUN_001f37f0(param_2,"focusable");
    }
    if ((uVar7 >> 3 & 1) != 0) {
      FUN_001f37f0(param_2,"focused");
    }
    if ((uVar7 >> 4 & 1) != 0) {
      FUN_001f37f0(param_2,"pressed");
    }
    if ((uVar7 >> 5 & 1) != 0) {
      FUN_001f37f0(param_2,"checkable");
    }
    if ((uVar7 >> 6 & 1) != 0) {
      FUN_001f37f0(param_2,"checked");
    }
    if (uVar7 >> 7 != 0) {
      FUN_001f37f0(param_2,"checkStateMixed");
    }
    uVar7 = (uint)(uVar6 >> 8) & 0xff;
    if ((uVar6 >> 8 & 1) != 0) {
      FUN_001f37f0(param_2,"readOnly");
    }
    if ((uVar7 >> 1 & 1) != 0) {
      FUN_001f37f0(param_2,"hotTracked");
    }
    if ((uVar7 >> 2 & 1) != 0) {
      FUN_001f37f0(param_2,"defaultButton");
    }
    if ((uVar7 >> 3 & 1) != 0) {
      FUN_001f37f0(param_2,"expanded");
    }
    if ((uVar7 >> 4 & 1) != 0) {
      FUN_001f37f0(param_2,"collapsed");
    }
    if ((uVar7 >> 5 & 1) != 0) {
      FUN_001f37f0(param_2,&DAT_0041d39b);
    }
    if ((uVar7 >> 6 & 1) != 0) {
      FUN_001f37f0(param_2,"expandable");
    }
    if (uVar7 >> 7 != 0) {
      FUN_001f37f0(param_2,"marqueed");
    }
    uVar7 = (uint)(uVar6 >> 0x10) & 0xff;
    if ((uVar6 >> 0x10 & 1) != 0) {
      FUN_001f37f0(param_2,"animated");
    }
    if ((uVar7 >> 1 & 1) != 0) {
      FUN_001f37f0(param_2,"invisible");
    }
    if ((uVar7 >> 2 & 1) != 0) {
      FUN_001f37f0(param_2,"offscreen");
    }
    if ((uVar7 >> 3 & 1) != 0) {
      FUN_001f37f0(param_2,"sizeable");
    }
    if ((uVar7 >> 4 & 1) != 0) {
      FUN_001f37f0(param_2,"movable");
    }
    if ((uVar7 >> 5 & 1) != 0) {
      FUN_001f37f0(param_2,"selfVoicing");
    }
    if ((uVar7 >> 6 & 1) != 0) {
      FUN_001f37f0(param_2,"selectable");
    }
    if (uVar7 >> 7 != 0) {
      FUN_001f37f0(param_2,"linked");
    }
    if ((uVar5 >> 0x18 & 1) != 0) {
      FUN_001f37f0(param_2,"traversed");
    }
    if ((uVar5 >> 0x19 & 1) != 0) {
      FUN_001f37f0(param_2,"multiSelectable");
    }
    if ((uVar5 >> 0x1a & 1) != 0) {
      FUN_001f37f0(param_2,"extSelectable");
    }
    if ((uVar5 >> 0x1b & 1) != 0) {
      FUN_001f37f0(param_2,"passwordEdit");
    }
    if ((uVar5 >> 0x1c & 1) != 0) {
      FUN_001f37f0(param_2,"hasPopup");
    }
    if ((uVar5 >> 0x1d & 1) != 0) {
      FUN_001f37f0(param_2,"modal");
    }
    if ((uVar5 >> 0x1e & 1) != 0) {
      FUN_001f37f0(param_2,"active");
    }
    if ((int)uVar5 < 0) {
      FUN_001f37f0(param_2,"invalid");
    }
    uVar7 = (uint)(uVar6 >> 0x20) & 0xff;
    if ((uVar6 >> 0x20 & 1) != 0) {
      FUN_001f37f0(param_2,"editable");
    }
    if ((uVar7 >> 1 & 1) != 0) {
      FUN_001f37f0(param_2,"multiLine");
    }
    if ((uVar7 >> 2 & 1) != 0) {
      FUN_001f37f0(param_2,"selectableText");
    }
    if ((uVar7 >> 3 & 1) != 0) {
      FUN_001f37f0(param_2,"supportsAutoCompletion");
    }
  }
  FUN_001f33a4(param_2,0x29);
  FUN_001f3358(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

