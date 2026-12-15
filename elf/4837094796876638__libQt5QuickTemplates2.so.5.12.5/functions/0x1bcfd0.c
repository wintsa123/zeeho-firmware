// 功能：功能未能确认；可见对 QBasicTimer::stop、QGuiApplication::styleHints 的调用。
// rea decompile_all
// name: FUN_001bcfd0
// address: 0x1bcfd0
// body: available
// range: 0x1bcfd0-0x1bd16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcfd0(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  QMouseEvent *pQVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  QObject *local_50;
  undefined8 uStack_48;
  QObject **local_40;
  code *local_38;
  double local_30;
  long local_28;
  long lStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  byte local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_1 + 4) = 0;
  lVar11 = *(long *)(param_2 + 0x28);
  param_1[2] = *(long *)(param_2 + 0x20);
  param_1[3] = lVar11;
  if ((*(uint *)(param_2 + 0x54) & 1) == 0) {
    QBasicTimer::stop();
  }
  else {
    QGuiApplication::styleHints();
    uVar8 = QStyleHints::mousePressAndHoldInterval();
    QBasicTimer::start((int)param_1 + 8,(QObject *)(uVar8 & 0xffffffff));
    uVar3 = *(undefined2 *)(param_2 + 0x10);
    iVar5 = FUN_0018cb30(*(undefined8 *)(param_2 + 0x20));
    iVar6 = FUN_0018cb30(*(undefined8 *)(param_2 + 0x28));
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    local_38 = (code *)(double)iVar5;
    uVar7 = *(undefined4 *)(param_2 + 0x50);
    uVar1 = *(undefined4 *)(param_2 + 0x54);
    local_30 = (double)iVar6;
    pQVar9 = operator_new(0x68);
    QMouseEvent::QMouseEvent(pQVar9,uVar3,&local_38,uVar7,uVar1,uVar2);
    param_1[6] = (long)pQVar9;
  }
  if ((int)param_1[5] == -1) {
    pcVar10 = (char *)(*(code *)**(undefined8 **)*param_1)();
    uVar7 = QMetaObject::indexOfSignal(pcVar10);
    *(undefined4 *)(param_1 + 5) = uVar7;
  }
  cVar4 = FUN_001bd434(*(undefined8 *)(*param_1 + 8),(int)param_1[5],1);
  if (cVar4 != '\0') {
    FUN_001bd4a0((QObject *)&local_38);
    lVar12 = param_1[2];
    lVar11 = param_1[3];
    uVar7 = *(undefined4 *)(param_2 + 0x50);
    uVar1 = *(undefined4 *)(param_2 + 0x54);
    local_10 = QGuiApplication::keyboardModifiers();
    uStack_c = 0;
    uStack_48 = 0;
    local_8 = local_8 & 0xfc | 4;
    local_40 = &local_50;
    local_4 = 0;
    local_50 = (QObject *)&local_38;
    local_28 = lVar12;
    lStack_20 = lVar11;
    local_18 = uVar7;
    uStack_14 = uVar1;
    QMetaObject::metacall(*param_1,0,(int)param_1[5],&uStack_48);
    *(byte *)(param_2 + 0x12) =
         *(byte *)(param_2 + 0x12) & 0xf8 | *(byte *)(param_2 + 0x12) & 3 | (local_8 >> 2 & 1) << 2;
    local_38 = QQuickItem::hoverEnterEvent;
    QObject::~QObject((QObject *)&local_38);
  }
  return;
}

