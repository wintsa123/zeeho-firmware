// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// rea decompile_all
// name: QTransform::mapRect
// address: 0x36b92c
// body: available
// range: 0x36b92c-0x36bd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::mapRect(QRectF const&) const */

undefined1  [16] QTransform::mapRect(QRectF *param_1)

{
  char cVar1;
  int iVar2;
  QRectF *in_x1;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QPainterPath aQStack_30 [8];
  QPainterPath aQStack_28 [8];
  double local_20;
  
  iVar2 = FUN_003406e4();
  if (iVar2 < 2) {
    local_20 = *(double *)(param_1 + 0x20) + *(double *)in_x1;
    goto LAB_0036b970;
  }
  if (iVar2 == 2) {
    local_20 = *(double *)(param_1 + 0x20) + *(double *)in_x1 * *(double *)param_1;
    dVar6 = *(double *)param_1 * *(double *)(in_x1 + 0x10);
    if (dVar6 < 0.0) {
      local_20 = local_20 + dVar6;
    }
    goto LAB_0036b970;
  }
  if ((0xf < iVar2) && (cVar1 = FUN_00368654(), cVar1 != '\0')) {
    QPainterPath::QPainterPath(aQStack_30);
    QPainterPath::addRect(aQStack_30,in_x1);
    map((QPainterPath *)param_1);
    local_20 = (double)QPainterPath::boundingRect(aQStack_28);
    QPainterPath::~QPainterPath(aQStack_28);
    QPainterPath::~QPainterPath(aQStack_30);
    goto LAB_0036b970;
  }
  dVar10 = *(double *)in_x1;
  dVar6 = *(double *)(in_x1 + 8);
  if (((iVar2 == 8) || (iVar2 == 0x10)) || (iVar2 == 4)) {
    local_20 = dVar6 * *(double *)(param_1 + 0x10) + dVar10 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
    dVar8 = dVar6 * *(double *)(param_1 + 0x18) + dVar10 * *(double *)(param_1 + 8) +
            *(double *)(param_1 + 0x28);
    if (iVar2 == 0x10) {
      dVar3 = dVar6 * *(double *)(param_1 + 0x38) + dVar10 * *(double *)(param_1 + 0x30) +
              *(double *)(param_1 + 0x40);
      if (dVar3 < 1e-06) {
        dVar3 = 1e-06;
      }
      local_20 = local_20 * (1.0 / dVar3);
      dVar8 = dVar8 * (1.0 / dVar3);
    }
  }
  else {
    dVar8 = 0.0;
    local_20 = 0.0;
  }
  dVar3 = dVar10 + *(double *)(in_x1 + 0x10);
  if (((iVar2 == 8) || (iVar2 == 0x10)) || (iVar2 == 4)) {
    dVar9 = dVar6 * *(double *)(param_1 + 0x10) + dVar3 * *(double *)param_1 +
            *(double *)(param_1 + 0x20);
    dVar4 = dVar6 * *(double *)(param_1 + 0x18) + dVar3 * *(double *)(param_1 + 8) +
            *(double *)(param_1 + 0x28);
    if (iVar2 == 0x10) {
      dVar7 = dVar6 * *(double *)(param_1 + 0x38) + dVar3 * *(double *)(param_1 + 0x30) +
              *(double *)(param_1 + 0x40);
      if (dVar7 < 1e-06) {
        dVar7 = 1e-06;
      }
      dVar9 = dVar9 * (1.0 / dVar7);
      dVar4 = dVar4 * (1.0 / dVar7);
    }
    if (dVar9 <= local_20) {
      goto LAB_0036bb2c;
    }
    if (dVar8 < dVar4) {
      dVar7 = local_20;
      goto LAB_0036bb40;
    }
LAB_0036bb60:
    if (dVar8 < dVar4) {
    }
  }
  else {
    dVar4 = dVar8;
    dVar9 = local_20;
LAB_0036bb2c:
    dVar7 = dVar9;
    if (dVar4 <= dVar8) {
LAB_0036bb40:
      if (dVar9 <= local_20) {
        goto LAB_0036bb50;
      }
      local_20 = dVar7;
      goto LAB_0036bb60;
    }
    if (dVar9 <= local_20) {
LAB_0036bb50:
      local_20 = dVar7;
      goto LAB_0036bb60;
    }
    local_20 = dVar9;
  }
  dVar6 = dVar6 + *(double *)(in_x1 + 0x18);
  if ((((iVar2 == 8) || (iVar2 == 0x10)) || (iVar2 == 4)) &&
     (dVar9 = dVar6 * *(double *)(param_1 + 0x10) + dVar3 * *(double *)param_1 +
              *(double *)(param_1 + 0x20), iVar2 == 0x10)) {
    dVar8 = dVar6 * *(double *)(param_1 + 0x38) + dVar3 * *(double *)(param_1 + 0x30) +
            *(double *)(param_1 + 0x40);
    if (dVar8 < 1e-06) {
      dVar8 = 1e-06;
    }
    dVar9 = dVar9 * (1.0 / dVar8);
  }
  if (dVar9 <= local_20) {
    local_20 = dVar9;
  }
  if ((((iVar2 == 8) || (iVar2 == 0x10)) || (iVar2 == 4)) &&
     (dVar9 = dVar6 * *(double *)(param_1 + 0x10) + dVar10 * *(double *)param_1 +
              *(double *)(param_1 + 0x20), iVar2 == 0x10)) {
    dVar6 = dVar6 * *(double *)(param_1 + 0x38) + dVar10 * *(double *)(param_1 + 0x30) +
            *(double *)(param_1 + 0x40);
    if (dVar6 < 1e-06) {
      dVar6 = 1e-06;
    }
    dVar9 = dVar9 * (1.0 / dVar6);
  }
  if (dVar9 <= local_20) {
    local_20 = dVar9;
  }
LAB_0036b970:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_20;
  return auVar5;
}

