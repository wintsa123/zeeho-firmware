// 功能：QQuickMouseArea：更新 PaintNode。
// rea decompile_all
// name: QQuickMouseArea::updatePaintNode
// address: 0x31eb2c
// body: available
// range: 0x31eb2c-0x31ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQuickMouseArea::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData *
QQuickMouseArea::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = *(long *)(param_1 + 8);
  cVar1 = FUN_0031ea74();
  if (cVar1 == '\0') {
    param_2 = (UpdatePaintNodeData *)0x0;
  }
  else {
    if (param_2 == (UpdatePaintNodeData *)0x0) {
      lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0xc0) + 8) + 0x200);
      lVar2 = *(long *)(lVar3 + 0x10);
      if ((lVar2 == 0) || (*(int *)(lVar2 + 4) == 0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x31ec30);
        (*pcVar4)();
      }
      param_2 = (UpdatePaintNodeData *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x78))();
    }
    pcVar4 = *(code **)(*(long *)param_2 + 0x28);
    uVar5 = QQuickItem::width((QQuickItem *)param_1);
    uStack_8 = QQuickItem::height((QQuickItem *)param_1);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = uVar5;
    (*pcVar4)(param_2,&local_20);
    pcVar4 = *(code **)(*(long *)param_2 + 0x30);
    QColor::setRgb((int)&local_20,0xff,0,0);
    (*pcVar4)(param_2,&local_20);
    (**(code **)(*(long *)param_2 + 0x70))(param_2);
  }
  return param_2;
}

