// 功能：功能未能确认；可见对 QQuickAnimatedNode::duration、QMatrix4x4::translate 的调用。
// rea decompile_all
// name: FUN_0010a998
// address: 0x10a998
// body: available
// range: 0x10a998-0x10ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a998(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  iVar1 = QQuickAnimatedNode::duration();
  if (iVar1 < 1) {
    dVar6 = 1.0;
  }
  else {
    iVar1 = QQuickAnimatedNode::duration();
    dVar6 = (double)param_2 / (double)iVar1;
  }
  dVar8 = *(double *)(param_1 + 0x140);
  local_48 = 0x3f800000;
  uStack_40 = 0;
  local_38 = 0x3f80000000000000;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0x3f800000;
  local_18 = 0;
  uStack_10 = 0x3f80000000000000;
  dVar7 = *(double *)(param_1 + 0x118) +
          dVar6 * (*(double *)(param_1 + 0x120) - *(double *)(param_1 + 0x118));
  dVar5 = *(double *)(param_1 + 0x160);
  local_8 = 0;
  *(double *)(param_1 + 0x128) = dVar7;
  dVar6 = 1.0 - dVar7 / *(double *)(param_1 + 0x120);
  iVar1 = FUN_0010b6cc((*(double *)(param_1 + 0x158) - dVar7) * 0.5 +
                       (*(double *)(param_1 + 0x138) - *(double *)(param_1 + 0x158) * 0.5) * dVar6);
  iVar2 = FUN_0010b6cc((dVar5 - dVar7) * 0.5 + (dVar8 - dVar5 * 0.5) * dVar6);
  QMatrix4x4::translate((float)iVar1,(float)iVar2);
  QSGTransformNode::setMatrix((QMatrix4x4 *)(param_1 + 0x10));
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x130) == 1) {
    dVar6 = 1.0 - (double)param_2 / 333.0;
  }
  else {
    dVar6 = 1.0;
  }
  QSGOpacityNode::setOpacity(dVar6);
  plVar3 = *(long **)(lVar4 + 0x18);
  local_58 = *(undefined8 *)(param_1 + 0x128);
  local_68 = 0;
  uStack_60 = 0;
  uStack_50 = local_58;
  (**(code **)(*plVar3 + 0x28))(plVar3,&local_68);
  (**(code **)(*plVar3 + 0x58))(*(double *)(param_1 + 0x128) * 0.5,plVar3);
  (**(code **)(*plVar3 + 0x70))(plVar3);
  return;
}

