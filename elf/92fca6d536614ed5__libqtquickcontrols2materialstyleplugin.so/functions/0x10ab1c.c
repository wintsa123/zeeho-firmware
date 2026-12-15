// 功能：功能未能确认；可见对 QQuickAnimatedNode::setDuration、QQuickAnimatedNode::restart 的调用。
// rea decompile_all
// name: FUN_0010ab1c
// address: 0x10ab1c
// body: available
// range: 0x10ab1c-0x10acd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ab1c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  undefined2 uStack_5a;
  double local_58;
  double dStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x118) != *(char *)(param_2 + 0x20)) {
    *(char *)(param_1 + 0x118) = *(char *)(param_2 + 0x20);
    QQuickAnimatedNode::setDuration((int)param_1);
    QQuickAnimatedNode::restart();
  }
  plVar4 = *(long **)(*(long *)(param_1 + 0x28) + 0x18);
  dVar5 = (double)QQuickItem::width();
  dVar6 = (double)QQuickItem::height();
  dVar7 = sqrt(dVar6 * dVar6 + dVar5 * dVar5);
  dVar8 = *(double *)(param_2 + 0x30);
  local_48 = 0x3f800000;
  uStack_40 = 0;
  local_38 = 0x3f80000000000000;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0x3f800000;
  local_18 = 0;
  uStack_10 = 0x3f80000000000000;
  local_8 = 0;
  if (dVar8 < 0.0) {
    dVar8 = -dVar8;
  }
  if (1e-12 < dVar8) {
    local_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    uStack_5a = 0;
    local_58 = dVar5;
    dStack_50 = dVar6;
    (**(code **)(*plVar4 + 0x28))(plVar4,&local_68);
    dVar7 = *(double *)(param_2 + 0x30);
    pcVar3 = *(code **)(*plVar4 + 0x58);
  }
  else {
    iVar1 = FUN_0010b6cc((dVar5 - dVar7) * 0.5);
    iVar2 = FUN_0010b6cc((dVar6 - dVar7) * 0.5);
    QMatrix4x4::translate((float)iVar1,(float)iVar2);
    local_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    uStack_5a = 0;
    local_58 = dVar7;
    dStack_50 = dVar7;
    (**(code **)(*plVar4 + 0x28))(plVar4,&local_68);
    dVar7 = dVar7 * 0.5;
    pcVar3 = *(code **)(*plVar4 + 0x58);
  }
  (*pcVar3)(dVar7,plVar4);
  QSGTransformNode::setMatrix((QMatrix4x4 *)(param_1 + 0x10));
  local_68 = *(undefined4 *)(param_2 + 0x38);
  uStack_64 = (undefined4)*(undefined8 *)(param_2 + 0x3c);
  uStack_60 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x3c) >> 0x20);
  local_5c = *(undefined2 *)(param_2 + 0x44);
  (**(code **)(*plVar4 + 0x30))(plVar4,&local_68);
  (**(code **)(*plVar4 + 0x70))(plVar4);
  return;
}

