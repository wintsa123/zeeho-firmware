// 功能：QPainterPath：添加 RoundedRect。
// rea decompile_all
// name: QPainterPath::addRoundedRect
// address: 0x345108
// body: available
// range: 0x345108-0x345357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::addRoundedRect(QRectF const&, double, double, Qt::SizeMode) */

void QPainterPath::addRoundedRect
               (double param_2,double param_3,double param_3_00,double param_4,QPainterPath *param_1
               ,undefined8 param_6,int param_7)

{
  int iVar1;
  byte bVar2;
  double dVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  dVar5 = param_3;
  local_40 = (double)QRectF::normalized();
  dStack_38 = dVar5;
  local_30 = param_3_00;
  dStack_28 = param_4;
  cVar4 = FUN_0034674c((QRectF *)&local_40);
  dVar3 = dStack_28;
  dVar9 = local_30;
  dVar8 = dStack_38;
  dVar5 = local_40;
  if (cVar4 != '\0') {
    return;
  }
  if (param_7 == 0) {
    param_3_00 = param_3_00 * 0.5;
    param_4 = param_4 * 0.5;
    if (param_3_00 == 0.0) {
      param_2 = 0.0;
    }
    else {
      if (param_3_00 <= param_2) {
        param_2 = param_3_00;
      }
      param_2 = (param_2 * 100.0) / param_3_00;
    }
    if (param_4 == 0.0) {
      param_3 = 0.0;
    }
    else {
      if (param_4 <= param_3) {
        param_3 = param_4;
      }
      param_3 = (param_3 * 100.0) / param_4;
    }
LAB_003451b0:
    if (param_2 <= 0.0) goto LAB_003451c0;
  }
  else {
    dVar6 = 100.0;
    if (param_2 <= 100.0) {
      if (100.0 < param_3) {
        if (0.0 < param_2) {
          goto LAB_00345228;
        }
        goto LAB_003451c0;
      }
      goto LAB_003451b0;
    }
    param_2 = dVar6;
    if (100.0 < param_3) goto LAB_00345228;
  }
  dVar6 = param_3;
  if (0.0 < dVar6) {
LAB_00345228:
    dVar6 = (dVar6 * dStack_28) / 100.0;
    dVar7 = (param_2 * local_30) / 100.0;
    FUN_003470b8(param_1);
    detach(param_1);
    iVar1 = *(int *)(*(long *)(*(long *)param_1 + 8) + 4);
    local_20 = dVar5;
    dStack_18 = dVar8;
    local_10 = dVar7;
    dStack_8 = dVar6;
    arcMoveTo(param_1,(QRectF *)&local_20,180.0);
    local_20 = dVar5;
    dStack_18 = dVar8;
    local_10 = dVar7;
    dStack_8 = dVar6;
    arcTo(param_1,(QRectF *)&local_20,180.0,-90.0);
    dVar9 = (dVar5 + dVar9) - dVar7;
    dStack_18 = dVar8;
    local_20 = dVar9;
    local_10 = dVar7;
    dStack_8 = dVar6;
    arcTo(param_1,(QRectF *)&local_20,90.0,-90.0);
    dVar8 = (dVar8 + dVar3) - dVar6;
    local_20 = dVar9;
    dStack_18 = dVar8;
    local_10 = dVar7;
    dStack_8 = dVar6;
    arcTo(param_1,(QRectF *)&local_20,0.0,-90.0);
    local_20 = dVar5;
    dStack_18 = dVar8;
    local_10 = dVar7;
    dStack_8 = dVar6;
    arcTo(param_1,(QRectF *)&local_20,270.0,-90.0);
    closeSubpath(param_1);
    bVar2 = *(byte *)(*(long *)param_1 + 0x58);
    *(byte *)(*(long *)param_1 + 0x58) = bVar2 & 0xf0 | bVar2 & 7 | 1 | (iVar1 < 2) << 3;
    return;
  }
LAB_003451c0:
  addRect(param_1,(QRectF *)&local_40);
  return;
}

