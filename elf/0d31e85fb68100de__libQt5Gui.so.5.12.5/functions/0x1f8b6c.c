// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QWindowSystemInterfacePrivate::toNativeTouchPoints
// address: 0x1f8b6c
// body: available
// range: 0x1f8b6c-0x1f8eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterfacePrivate::toNativeTouchPoints(QList<QTouchEvent::TouchPoint> const&, QWindow
   const*) */

void QWindowSystemInterfacePrivate::toNativeTouchPoints(QList *param_1,QWindow *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  TouchPoint *this;
  TouchPoint *pTVar7;
  double dVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *in_x8;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong in_d1;
  undefined8 in_d3;
  undefined1 auStack_d8 [8];
  undefined8 *local_d0;
  undefined8 *local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  undefined8 *local_8;
  
  *in_x8 = &QListData::shared_null;
  iVar2 = FUN_001fa21c();
  if (QListData::shared_null._4_4_ < iVar2) {
    cVar1 = FUN_001f4c20(&QListData::shared_null);
    if (cVar1 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar3 = FUN_001f3330();
      uVar4 = QListData::detach((int)in_x8);
      uVar5 = FUN_001f3330();
      uVar6 = FUN_001f3344();
      FUN_001f6e2c(uVar5,uVar6,uVar3);
      cVar1 = FUN_001f3758(uVar4);
      if (cVar1 == '\0') {
        FUN_001f6bd0(uVar4);
      }
    }
  }
  this = (TouchPoint *)FUN_001f3330(param_1);
  pTVar7 = (TouchPoint *)FUN_001f3344(param_1);
  for (; pTVar7 != this; this = this + 8) {
    local_60 = 0xffffffffffffffff;
    local_18 = 4;
    local_68 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_14 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_c = 0;
    local_8 = &QArrayData::shared_null;
    local_68 = QTouchEvent::TouchPoint::id(this);
    local_c = QTouchEvent::TouchPoint::flags(this);
    local_c8 = (undefined8 *)QTouchEvent::TouchPoint::normalizedPos(this);
    uStack_c0 = in_d1;
    uVar3 = QHighDpiScaling::scaleAndOrigin(param_2,(QPoint *)0x0);
    uVar4 = 0;
    uVar5 = 0;
    local_58 = FUN_001fa34c(uVar3,&local_c8);
    uStack_50 = uVar4;
    local_c8 = (undefined8 *)QTouchEvent::TouchPoint::screenRect(this);
    uStack_c0 = uVar4;
    local_b8 = uVar5;
    uVar3 = QHighDpiScaling::scaleAndOrigin(param_2,(QPoint *)0x0);
    local_a8 = FUN_001fa474(uVar3,&local_c8);
    uStack_a0 = uVar4;
    local_98 = uVar5;
    local_88 = local_a8;
    uStack_80 = uVar4;
    local_78 = uVar5;
    local_48 = local_a8;
    uStack_40 = uVar4;
    local_38 = uVar5;
    uStack_30 = in_d3;
    local_28 = QTouchEvent::TouchPoint::pressure(this);
    fVar12 = (float)uVar4;
    local_18 = QTouchEvent::TouchPoint::state(this);
    fVar11 = (float)QTouchEvent::TouchPoint::velocity(this);
    dVar8 = (double)QHighDpiScaling::scaleAndOrigin(param_2,(QPoint *)0x0);
    fVar13 = (float)dVar8;
    in_d1 = (ulong)(uint)fVar13;
    local_14 = CONCAT44(fVar13 * fVar12,fVar11 * fVar13);
    QTouchEvent::TouchPoint::rawScreenPositions();
    uVar3 = QHighDpiScaling::scaleAndOrigin(param_2,(QPoint *)0x0);
    FUN_001fd174(&local_d0,uVar3,auStack_d8);
    puVar9 = local_d0;
    local_d0 = &QArrayData::shared_null;
    local_c8 = local_8;
    local_8 = puVar9;
    FUN_001fa600(&local_c8);
    FUN_001fa600(&local_d0);
    FUN_001fa600(auStack_d8);
    cVar1 = FUN_001f4c20(*in_x8);
    if (cVar1 == '\0') {
      puVar9 = (undefined8 *)QListData::append();
    }
    else {
      puVar9 = (undefined8 *)FUN_001fbb28();
    }
    puVar10 = operator_new(0x68);
    *puVar10 = local_68;
    *(undefined8 *)(puVar10 + 2) = local_60;
    *(undefined8 *)(puVar10 + 4) = local_58;
    *(undefined8 *)(puVar10 + 6) = uStack_50;
    *(undefined8 *)(puVar10 + 8) = local_48;
    *(undefined8 *)(puVar10 + 10) = uStack_40;
    *(undefined8 *)(puVar10 + 0xc) = local_38;
    *(undefined8 *)(puVar10 + 0xe) = uStack_30;
    *(undefined8 *)(puVar10 + 0x10) = local_28;
    puVar10[0x14] = local_18;
    *(undefined8 *)(puVar10 + 0x12) = local_20;
    *(undefined8 *)(puVar10 + 0x15) = local_14;
    puVar10[0x17] = local_c;
    FUN_001fb070(puVar10 + 0x18,&local_8);
    *puVar9 = puVar10;
    FUN_001fa600(&local_8);
  }
  return;
}

