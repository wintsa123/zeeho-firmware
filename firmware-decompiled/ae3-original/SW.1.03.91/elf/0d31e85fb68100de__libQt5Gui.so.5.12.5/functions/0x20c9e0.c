// 功能：功能未能确认；可见对 tabletDevicePoint、QGuiApplication::topLevelAt 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processTabletEvent
// address: 0x20c9e0
// body: available
// range: 0x20c9e0-0x20cccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processTabletEvent(QWindowSystemInterfacePrivate::TabletEvent*) */

void QGuiApplicationPrivate::processTabletEvent(TabletEvent *param_1)

{
  TabletEvent *pTVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  QWindow *this;
  uint uVar9;
  int iVar10;
  ulong in_d1;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  ulong uStack_f8;
  undefined **local_f0;
  ulong uStack_e8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  uint local_8c;
  undefined4 uStack_88;
  undefined8 local_80 [2];
  byte local_6e;
  undefined8 local_68;
  
  lVar8 = tabletDevicePoint(*(longlong *)(param_1 + 0x88));
  pTVar1 = param_1 + 0x18;
  if (*(uint *)(param_1 + 0x34) == *(uint *)(lVar8 + 8)) {
    this = (QWindow *)FUN_001ffe30(pTVar1);
    modifier_buttons = *(undefined4 *)(param_1 + 0x30);
    iVar10 = 0x57;
  }
  else {
    if (*(uint *)(lVar8 + 8) <= *(uint *)(param_1 + 0x34)) {
      this = (QWindow *)FUN_001ffe30(pTVar1);
      modifier_buttons = *(undefined4 *)(param_1 + 0x30);
      bVar2 = (*(uint *)(param_1 + 0xc) >> 1 & 1) != 0;
      if (bVar2) {
        local_80[0] = FUN_001fa22c(param_1 + 0x48);
        this = (QWindow *)QGuiApplication::topLevelAt((QPoint *)local_80);
      }
      bVar2 = !bVar2;
      if (this == (QWindow *)0x0) {
        return;
      }
      iVar10 = 0x5c;
      *(QWindow **)(lVar8 + 0x10) = this;
      goto LAB_0020cac4;
    }
    this = (QWindow *)FUN_001ffe30(pTVar1);
    modifier_buttons = *(undefined4 *)(param_1 + 0x30);
    iVar10 = 0x5d;
  }
  bVar2 = (*(uint *)(param_1 + 0xc) >> 1 & 1) == 0;
  if (!bVar2) {
    this = *(QWindow **)(lVar8 + 0x10);
  }
  if (iVar10 == 0x5d) {
    *(undefined8 *)(lVar8 + 0x10) = 0;
  }
  if (this == (QWindow *)0x0) {
    return;
  }
LAB_0020cac4:
  local_100 = *(undefined8 *)(param_1 + 0x38);
  uStack_f8 = *(ulong *)(param_1 + 0x40);
  pTVar1 = param_1 + 0x48;
  if (!bVar2) {
    local_108 = FUN_001fa22c(pTVar1);
    FUN_0020da68(local_80,&local_108);
    local_f0 = (undefined **)FUN_0020da94(pTVar1,local_80);
    uStack_e8 = in_d1;
    local_110 = FUN_001fa22c(pTVar1);
    local_108 = QWindow::mapFromGlobal(this,(QPoint *)&local_110);
    FUN_0020da68(local_80,&local_108);
    local_100 = FUN_0020da80(local_80,&local_f0);
    uStack_f8 = in_d1;
  }
  uVar9 = 1;
  iVar6 = 0x1b;
  do {
    if ((uVar9 & (*(uint *)(lVar8 + 8) ^ *(uint *)(param_1 + 0x34))) != 0) goto LAB_0020cb68;
    uVar9 = uVar9 << 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar9 = 0;
LAB_0020cb68:
  QTabletEvent::QTabletEvent
            (*(QTabletEvent **)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x70),
             *(undefined8 *)(param_1 + 0x78),(QEvent *)local_80,iVar10,&local_100,pTVar1,
             *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
             *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
             *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x30),
             *(undefined8 *)(param_1 + 0x88),uVar9,*(undefined4 *)(param_1 + 0x34));
  local_6e = local_6e & 0xfb;
  local_68 = *(undefined8 *)(param_1 + 0x28);
  QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)local_80);
  *(undefined4 *)(lVar8 + 8) = *(undefined4 *)(param_1 + 0x34);
  if ((((local_6e >> 2 & 1) == 0) &&
      (QWindowSystemInterfacePrivate::TabletEvent::platformSynthesizesMouse == '\0')) &&
     (cVar5 = QCoreApplication::testAttribute(0x18), cVar5 != '\0')) {
    if (iVar10 == 0x5c) {
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
      if (iVar10 != 0x5d) {
        uVar7 = 5;
      }
    }
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    FUN_0020db48((MouseEvent *)&local_f0,this,*(undefined8 *)(param_1 + 0x28),0x107);
    local_90 = 0;
    local_f0 = &PTR_FUN_00485c58;
    local_b8 = *(undefined8 *)(param_1 + 0x38);
    uStack_b0 = *(undefined8 *)(param_1 + 0x40);
    local_a8 = *(undefined8 *)(param_1 + 0x48);
    uStack_a0 = *(undefined8 *)(param_1 + 0x50);
    local_94 = 2;
    uStack_e8 = uStack_e8 | 0x100000000;
    local_c0 = uVar3;
    local_98 = uVar4;
    local_8c = uVar9;
    uStack_88 = uVar7;
    processMouseEvent((MouseEvent *)&local_f0);
    FUN_001fa9dc((MouseEvent *)&local_f0);
  }
  QTabletEvent::~QTabletEvent((QTabletEvent *)local_80);
  return;
}

