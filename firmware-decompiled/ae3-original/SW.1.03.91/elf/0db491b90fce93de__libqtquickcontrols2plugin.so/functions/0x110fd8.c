// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_00110fd8
// address: 0x110fd8
// body: available
// range: 0x110fd8-0x1112db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110fd8(undefined1 param_1 [16],double param_2,double param_3,double param_4,long *param_5
                 ,QPen *param_6)

{
  undefined8 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  QPen aQStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  dVar3 = (double)QQuickItem::width();
  if ((0.0 < dVar3) && (dVar3 = (double)QQuickItem::height(), 0.0 < dVar3)) {
    QPen::QPen(aQStack_58,(QColor *)(param_5 + 5));
    iVar2 = (int)aQStack_58;
    QPen::setWidth(iVar2);
    QPen::setCapStyle(aQStack_58,0);
    QPainter::setPen(param_6);
    local_40 = (double)(**(code **)(*param_5 + 0x60))(param_5);
    dVar3 = param_3;
    if (param_4 <= param_3) {
      dVar3 = param_4;
    }
    dStack_38 = param_2;
    QPen::widthF();
    QPen::widthF();
    dVar4 = (double)QPen::widthF();
    dVar6 = (dVar3 - dVar4) - 2.0;
    dVar4 = (double)QPen::widthF();
    local_8 = (dVar3 - dVar4) - 2.0;
    local_20 = (local_40 + param_3 * 0.5) - dVar6 * 0.5;
    local_18 = (dStack_38 + param_4 * 0.5) - local_8 * 0.5;
    local_10 = dVar6;
    if (0.0 < local_20 - (double)(int)local_20) {
      local_10 = (double)(int)local_20 - local_20;
      local_20 = local_20 + local_10;
      local_10 = dVar6 - local_10;
    }
    if (0.0 < local_18 - (double)(int)local_18) {
      dVar3 = (double)(int)local_18 - local_18;
      local_18 = local_18 + dVar3;
      local_8 = local_8 - dVar3;
    }
    if (0.0 < local_10 - (double)(int)local_10) {
      local_10 = (double)(int)local_10;
    }
    if (0.0 < local_8 - (double)(int)local_8) {
      local_8 = (double)(int)local_8;
    }
    QPainter::setRenderHint(param_6,1,1);
    dVar3 = (double)param_5[4];
    QPainterPath::QPainterPath((QPainterPath *)&local_50);
    QPainterPath::arcMoveTo((QRectF *)&local_50,230.0);
    QPainterPath::arcTo((QRectF *)&local_50,230.0,-(dVar3 * 280.0));
    QPainter::drawPath((QPainterPath *)param_6);
    dVar3 = (double)QPen::widthF();
    dVar4 = (double)QPen::widthF();
    dVar6 = (double)QPen::widthF();
    dVar5 = (double)QPen::widthF();
    local_20 = local_20 + -dVar3 * 0.5;
    local_18 = local_18 + -dVar4 * 0.5;
    local_10 = local_10 + (dVar6 * 0.5 - -dVar3 * 0.5);
    local_8 = local_8 + (dVar5 * 0.5 - -dVar4 * 0.5);
    QPen::setWidth(iVar2);
    QPainter::setPen(param_6);
    QPainterPath::QPainterPath((QPainterPath *)&uStack_48);
    uVar1 = local_50;
    local_50 = uStack_48;
    uStack_48 = uVar1;
    QPainterPath::~QPainterPath((QPainterPath *)&uStack_48);
    QPainterPath::arcMoveTo((QRectF *)&local_50,0.0);
    QPainterPath::arcTo((QRectF *)&local_50,0.0,360.0);
    QPainter::drawPath((QPainterPath *)param_6);
    QPainterPath::~QPainterPath((QPainterPath *)&local_50);
    QPen::~QPen(aQStack_58);
  }
  return;
}

