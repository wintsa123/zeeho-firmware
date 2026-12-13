// 功能：QQuickAbstractAnimation：设置 Group。
// rea decompile_all
// name: QQuickAbstractAnimation::setGroup
// address: 0x2274ac
// body: available
// range: 0x2274ac-0x227613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractAnimation::setGroup(QQuickAnimationGroup*) */

void __thiscall
QQuickAbstractAnimation::setGroup(QQuickAbstractAnimation *this,QQuickAnimationGroup *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  QQuickAnimationGroup *pQVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(this + 8);
  pQVar5 = *(QQuickAnimationGroup **)(lVar6 + 0x88);
  if (pQVar5 == param_1) {
    return;
  }
  if (pQVar5 != (QQuickAnimationGroup *)0x0) {
    FUN_0022b034(*(long *)(pQVar5 + 8) + 0x98);
  }
  *(QQuickAnimationGroup **)(lVar6 + 0x88) = param_1;
  if (param_1 == (QQuickAnimationGroup *)0x0) {
    return;
  }
  lVar7 = *(long *)(param_1 + 8);
  lVar6 = lVar7 + 0x98;
  puVar2 = (undefined8 *)FUN_00229d14(lVar6);
  puVar3 = (undefined8 *)FUN_00229d28(lVar6);
  for (lVar4 = (long)puVar3 - (long)puVar2 >> 5; 0 < lVar4; lVar4 = lVar4 + -1) {
    if (this == (QQuickAbstractAnimation *)*puVar2) goto LAB_0022753c;
    if (this == (QQuickAbstractAnimation *)puVar2[1]) {
      puVar2 = puVar2 + 1;
      goto LAB_0022753c;
    }
    if (this == (QQuickAbstractAnimation *)puVar2[2]) {
      puVar2 = puVar2 + 2;
      goto LAB_0022753c;
    }
    if (this == (QQuickAbstractAnimation *)puVar2[3]) {
      puVar2 = puVar2 + 3;
      goto LAB_0022753c;
    }
    puVar2 = puVar2 + 4;
  }
  lVar4 = (long)puVar3 - (long)puVar2 >> 3;
  if (lVar4 == 2) {
LAB_002275ec:
    if (this != (QQuickAbstractAnimation *)*puVar2) {
      puVar2 = puVar2 + 1;
LAB_002275a8:
      if (this != (QQuickAbstractAnimation *)*puVar2) goto LAB_002275b4;
    }
  }
  else if (lVar4 == 3) {
    if (this != (QQuickAbstractAnimation *)*puVar2) {
      puVar2 = puVar2 + 1;
      goto LAB_002275ec;
    }
  }
  else {
    if (lVar4 == 1) goto LAB_002275a8;
    puVar2 = puVar3;
  }
LAB_0022753c:
  if (puVar3 != puVar2) {
    return;
  }
LAB_002275b4:
  cVar1 = FUN_00229bf8(*(undefined8 *)(lVar7 + 0x98));
  if (cVar1 == '\0') {
    puVar2 = (undefined8 *)QListData::append();
  }
  else {
    puVar2 = (undefined8 *)FUN_0022a9ec(lVar6,0x7fffffff,1);
  }
  *puVar2 = this;
  return;
}

