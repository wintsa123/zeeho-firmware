// 功能：功能未能确认；可见对 QSGTransformNode::setCombinedMatrix、realloc 的调用。
// rea decompile_all
// name: QSGNodeUpdater::enterTransformNode
// address: 0x2612c8
// body: available
// range: 0x2612c8-0x2613ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGNodeUpdater::enterTransformNode(QSGTransformNode*) */

void __thiscall QSGNodeUpdater::enterTransformNode(QSGNodeUpdater *this,QSGTransformNode *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  QSGTransformNode *pQVar5;
  QMatrix4x4 *pQVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  pQVar5 = param_1 + 0x50;
  cVar3 = FUN_0026176c(pQVar5);
  iVar1 = *(int *)(this + 0xc);
  if (cVar3 == '\0') {
    if (iVar1 != 0) {
      FUN_0024bbe0((QMatrix4x4 *)&local_48,
                   *(undefined8 *)(*(long *)(this + 0x10) + (long)iVar1 * 8 + -8),pQVar5);
      pQVar5 = (QSGTransformNode *)&local_48;
    }
    QSGTransformNode::setCombinedMatrix(param_1,(QMatrix4x4 *)pQVar5);
    if (*(int *)(this + 8) < *(int *)(this + 0xc) + 1) {
      if (*(int *)(this + 8) == 0) {
        *(undefined4 *)(this + 8) = 1;
      }
      while( true ) {
        uVar2 = *(uint *)(this + 8);
        if (*(int *)(this + 0xc) + 1 <= (int)uVar2) break;
        *(uint *)(this + 8) = uVar2 << 1;
      }
      pvVar4 = realloc(*(void **)(this + 0x10),
                       -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
      *(void **)(this + 0x10) = pvVar4;
    }
    iVar1 = *(int *)(this + 0xc);
    *(QSGTransformNode **)(*(long *)(this + 0x10) + (long)iVar1 * 8) = param_1 + 0x94;
    *(int *)(this + 0xc) = iVar1 + 1;
  }
  else {
    if (iVar1 == 0) {
      local_48 = 0x3f800000;
      uStack_40 = 0;
      local_38 = 0x3f80000000000000;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0x3f800000;
      pQVar6 = (QMatrix4x4 *)&local_48;
      local_18 = 0;
      uStack_10 = 0x3f80000000000000;
      local_8 = 0;
    }
    else {
      pQVar6 = *(QMatrix4x4 **)(*(long *)(this + 0x10) + (long)iVar1 * 8 + -8);
    }
    QSGTransformNode::setCombinedMatrix(param_1,pQVar6);
  }
  return;
}

