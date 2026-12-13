// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::moveTo 的调用。
// rea decompile_all
// name: qt_painterPathFromVectorPath
// address: 0x325754
// body: available
// range: 0x325754-0x3258d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_painterPathFromVectorPath(QVectorPath const&) */

void qt_painterPathFromVectorPath(QVectorPath *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  QPainterPath *in_x8;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = *(long *)param_1;
  puVar2 = *(undefined8 **)(param_1 + 8);
  QPainterPath::QPainterPath(in_x8);
  if (lVar1 == 0) {
    local_10 = *puVar2;
    uStack_8 = puVar2[1];
    QPainterPath::moveTo(in_x8,(QPointF *)&local_10);
    for (iVar4 = 1; iVar4 < *(int *)(param_1 + 0x10); iVar4 = iVar4 + 1) {
      local_10 = puVar2[2];
      uStack_8 = puVar2[3];
      QPainterPath::lineTo(in_x8,(QPointF *)&local_10);
      puVar2 = puVar2 + 2;
    }
  }
  else {
    uVar5 = 0;
    for (lVar6 = 0; (int)lVar6 < *(int *)(param_1 + 0x10); lVar6 = lVar6 + 1) {
      iVar4 = *(int *)(lVar1 + lVar6 * 4);
      if (iVar4 == 1) {
        uVar3 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
        local_10 = *(undefined8 *)((long)puVar2 + uVar3);
        uStack_8 = *(undefined8 *)((long)puVar2 + uVar3 + 8);
        QPainterPath::lineTo(in_x8,(QPointF *)&local_10);
LAB_003257e8:
        uVar5 = (ulong)((int)uVar5 + 2);
      }
      else {
        if (iVar4 == 0) {
          uVar3 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
          local_10 = *(undefined8 *)((long)puVar2 + uVar3);
          uStack_8 = *(undefined8 *)((long)puVar2 + uVar3 + 8);
          QPainterPath::moveTo(in_x8,(QPointF *)&local_10);
          goto LAB_003257e8;
        }
        if (iVar4 == 2) {
          uVar3 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
          uVar5 = (ulong)((int)uVar5 + 6);
          local_30 = *(undefined8 *)((long)puVar2 + uVar3);
          uStack_28 = *(undefined8 *)((long)puVar2 + uVar3 + 8);
          local_20 = *(undefined8 *)((long)puVar2 + uVar3 + 0x10);
          uStack_18 = *(undefined8 *)((long)puVar2 + uVar3 + 0x18);
          local_10 = *(undefined8 *)((long)puVar2 + uVar3 + 0x20);
          uStack_8 = *(undefined8 *)((long)puVar2 + uVar3 + 0x28);
          QPainterPath::cubicTo
                    (in_x8,(QPointF *)&local_30,(QPointF *)&local_20,(QPointF *)&local_10);
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x14) >> 0xd & 1) != 0) {
    QPainterPath::setFillRule();
  }
  return;
}

