// 功能：功能未能确认；可见对 QMessageLogger::warning、QRegion::boundingRect 的调用。
// rea decompile_all
// name: QPainter::clipBoundingRect
// address: 0x3352f8
// body: available
// range: 0x3352f8-0x3354b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::clipBoundingRect() const */

undefined1  [16] QPainter::clipBoundingRect(void)

{
  int iVar1;
  bool bVar2;
  long *in_x0;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined1 auVar10 [16];
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = *in_x0;
  if (*(long *)(lVar8 + 0xa8) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::clipBoundingRect: Painter not active");
    local_20 = 0;
  }
  else {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar3 = *(long *)(*(long *)(lVar8 + 0x10) + 0x70);
    bVar2 = true;
    lVar6 = *(long *)(lVar3 + 0x10);
    piVar4 = (int *)FUN_00334894();
    auVar10._8_8_ = local_70._8_8_;
    auVar10._0_8_ = local_70._0_8_;
    for (piVar7 = (int *)(lVar3 + lVar6); local_70 = auVar10, piVar7 != piVar4;
        piVar7 = piVar7 + 0x2a) {
      iVar1 = *piVar7;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = (char *)0x0;
      if (iVar1 == 2) {
        piVar5 = piVar7 + 0x1e;
LAB_003353d8:
        local_70 = auVar10;
        FUN_0024c478(&local_20,piVar5);
        local_40 = local_20;
        uStack_38 = uStack_18;
        local_30 = local_10;
        uStack_28 = local_8;
        auVar10 = local_70;
LAB_00335404:
        local_70 = auVar10;
      }
      else {
        if (iVar1 == 3) {
          local_40 = *(ulong *)(piVar7 + 0x22);
          uStack_38 = *(undefined8 *)(piVar7 + 0x24);
          local_30 = *(undefined8 *)(piVar7 + 0x26);
          uStack_28 = *(char **)(piVar7 + 0x28);
          goto LAB_00335404;
        }
        if (iVar1 == 0) {
          auVar10 = QRegion::boundingRect((QRegion *)(piVar7 + 0x1c));
          piVar5 = (int *)local_70;
          goto LAB_003353d8;
        }
        local_40 = QPainterPath::boundingRect((QPainterPath *)(piVar7 + 0x1a));
        uStack_38 = in_d1;
        local_30 = in_d2;
        uStack_28 = (char *)in_d3;
      }
      local_40 = QTransform::mapRect((QRectF *)(piVar7 + 2));
      if (bVar2) {
        local_60 = local_40;
        uStack_58 = in_d1;
        local_50 = in_d2;
        uStack_48 = in_d3;
      }
      else if (piVar7[0x18] == 2) {
        local_60 = QRectF::operator&((QRectF *)&local_60,(QRectF *)&local_40);
        uStack_58 = in_d1;
        local_50 = in_d2;
        uStack_48 = in_d3;
      }
      bVar2 = false;
      auVar10 = local_70;
    }
    if ((*(byte *)(lVar8 + 0x80) & 1) == 0) {
      FUN_00334ba8(*in_x0);
    }
    local_20 = QTransform::mapRect((QRectF *)(lVar8 + 0x28));
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = local_20;
  return auVar9;
}

