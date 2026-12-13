// 功能：功能未能确认；可见对 QQuickItem::update、QSGNode::markDirty 的调用。
// rea decompile_all
// name: FUN_0012c44c
// address: 0x12c44c
// body: available
// range: 0x12c44c-0x12c5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c44c(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  long local_8;
  
  if (param_1[0x2c] != (QSGNode)0x0) {
    param_1[0x2c] = (QSGNode)0x0;
    if (param_1[0x78] != (QSGNode)0x0) {
      FUN_00132cc0();
    }
    piVar6 = *(int **)(param_1 + 0x60);
    piVar1 = piVar6 + *(int *)(param_1 + 0x5c);
    for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
      lVar4 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar6 * 8) +
                       0x38);
      iVar2 = *(int *)(lVar4 + 4);
      lVar3 = *(long *)(lVar4 + 0x10);
      for (plVar5 = (long *)(lVar4 + lVar3); (long *)(lVar4 + lVar3 + (long)iVar2 * 8) != plVar5;
          plVar5 = plVar5 + 1) {
        local_8 = *plVar5;
        if ((((*(long *)(local_8 + 0x98) == 0) && (*(float *)(local_8 + 0x10) != -1.0)) &&
            (*(long *)(param_1 + 0x20) != 0)) &&
           ((float)*(int *)(*(long *)(param_1 + 0x20) + 0x164) / 1000.0 <
            (*(float *)(local_8 + 0x10) + *(float *)(local_8 + 0x14)) - 0.001)) {
          FUN_0012d5f0(param_1 + 0x90,&local_8);
        }
      }
    }
  }
  FUN_0012c1ac(param_1);
  QQuickItem::update();
  if (param_2 != (UpdatePaintNodeData *)0x0) {
    QSGNode::markDirty(param_2,0x2000);
  }
  QQuickItem::updatePaintNode(param_1,param_2);
  return;
}

