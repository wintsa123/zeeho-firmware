// 功能：功能未能确认；可见对 QQuickPointerHandler::active、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_003ad240
// address: 0x3ad240
// body: available
// range: 0x3ad240-0x3ad4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad240(QQuickPointerHandler *param_1)

{
  QQuickPointerHandler *__dest;
  undefined8 *puVar1;
  char cVar2;
  QQuickItem *this;
  long lVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 *local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  FUN_003abfc4();
  cVar2 = QQuickPointerHandler::active(param_1);
  if (cVar2 == '\0') {
    lVar3 = FUN_003ace90();
    cVar2 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar2 == '\0') {
      return;
    }
    lVar3 = FUN_003ace90();
    uStack_30 = *(undefined8 *)(lVar3 + 8);
    local_48 = 9.88131291682493e-324;
    local_40 = 0;
    local_38 = 0;
    QMessageLogger::debug();
    FUN_00229d88(&local_58,"deactivated with scale");
    uVar4 = FUN_0022d534(*(undefined8 *)(param_1 + 0xc0));
    FUN_00229d88(uVar4,"rotation");
    uVar4 = *(undefined8 *)(param_1 + 0xd0);
  }
  else {
    __dest = param_1 + 0x1b8;
    FUN_0024cc70(&local_48);
    memcpy(__dest,&local_48,0x44);
    local_48 = *(double *)(param_1 + 0x80);
    local_40 = *(undefined8 *)(param_1 + 0x88);
    FUN_003ac4c8(&local_60,param_1,&local_48);
    puVar1 = local_60;
    local_60 = &QArrayData::shared_null;
    local_58 = *(undefined8 *)(param_1 + 0x1a0);
    *(undefined8 **)(param_1 + 0x1a0) = puVar1;
    FUN_003ae180(&local_58);
    FUN_003ae180(&local_60);
    dVar6 = *(double *)(param_1 + 0x80);
    local_40 = *(undefined8 *)(param_1 + 0x88);
    local_48 = dVar6;
    uVar4 = FUN_003ac400(param_1,&local_48);
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0x180) = uVar4;
    this = (QQuickItem *)QQuickPointerHandler::target(param_1);
    if (this == (QQuickItem *)0x0) {
      *(undefined8 *)(param_1 + 0x178) = 0;
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 200);
    }
    else {
      uVar4 = QQuickItem::scale(this);
      *(undefined8 *)(param_1 + 0x170) = uVar4;
      uVar4 = QQuickItem::rotation(this);
      *(undefined8 *)(param_1 + 0x178) = uVar4;
      dVar5 = (double)QQuickItem::transformOriginPoint(this);
      local_50 = 0.0;
      local_58 = CONCAT44((float)dVar6,(float)dVar5);
      dVar6 = (double)QQuickItem::x(this);
      dVar5 = (double)QQuickItem::y(this);
      QMatrix4x4::translate((float)dVar6,(float)dVar5);
      QMatrix4x4::translate(__dest);
      QMatrix4x4::scale((float)*(double *)(param_1 + 0x170));
      QMatrix4x4::rotate((float)*(double *)(param_1 + 0x178),0.0,0.0,-1.0);
      local_48 = (double)CONCAT44(-local_58._4_4_,-(float)local_58);
      local_40 = CONCAT44(local_40._4_4_,-local_50);
      QMatrix4x4::translate(__dest);
    }
    lVar3 = FUN_003ace90();
    cVar2 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar2 == '\0') {
      return;
    }
    lVar3 = FUN_003ace90();
    uStack_30 = *(undefined8 *)(lVar3 + 8);
    local_48 = 9.88131291682493e-324;
    local_40 = 0;
    local_38 = 0;
    QMessageLogger::debug();
    FUN_00229d88(&local_58,"activated with starting scale");
    uVar4 = FUN_0022d534(*(undefined8 *)(param_1 + 0x170));
    FUN_00229d88(uVar4,"rotation");
    uVar4 = *(undefined8 *)(param_1 + 0x178);
  }
  FUN_0022d534(uVar4);
  QDebug::~QDebug((QDebug *)&local_58);
  return;
}

