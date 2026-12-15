// 功能：功能未能确认；可见对 QShaderFormat::supports、Rule::Rule 的调用。
// rea decompile_all
// name: QShaderNode::rule
// address: 0x38f318
// body: available
// range: 0x38f318-0x38f56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderNode::rule(QShaderFormat const&) const */

void QShaderNode::rule(QShaderFormat *param_1)

{
  QShaderFormat *pQVar1;
  char cVar2;
  QShaderFormat *pQVar3;
  undefined8 in_x1;
  Rule *in_x8;
  long lVar4;
  QShaderFormat *pQVar5;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [40];
  undefined8 *local_50 [5];
  undefined8 *local_28 [5];
  
  lVar4 = *(long *)(param_1 + 0x28);
  pQVar3 = (QShaderFormat *)FUN_0038efe0(lVar4);
  pQVar1 = (QShaderFormat *)(lVar4 + *(long *)(lVar4 + 0x10));
  FUN_0038fdd4(auStack_a0,in_x1);
  FUN_0038fdd4(auStack_78,auStack_a0);
  FUN_0038fdd4((QShaderFormat *)local_28,auStack_78);
  FUN_0038fdd4((QByteArray *)local_50,(QShaderFormat *)local_28);
  FUN_0038fd68((QShaderFormat *)local_28);
  FUN_0038fdd4((QShaderFormat *)local_28,(QByteArray *)local_50);
  for (lVar4 = ((long)pQVar3 - (long)pQVar1 >> 3) * 0x6db6db6db6db6db7 >> 2; 0 < lVar4;
      lVar4 = lVar4 + -1) {
    pQVar5 = pQVar3 + -0x38;
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar5);
    if (cVar2 != '\0') goto LAB_0038f488;
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar3 + -0x70);
    if (cVar2 != '\0') {
LAB_0038f408:
      pQVar3 = pQVar5;
      goto LAB_0038f488;
    }
    pQVar5 = pQVar3 + -0xa8;
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar5);
    if (cVar2 != '\0') {
      pQVar3 = pQVar3 + -0x70;
      goto LAB_0038f488;
    }
    pQVar3 = pQVar3 + -0xe0;
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar3);
    if (cVar2 != '\0') goto LAB_0038f408;
  }
  lVar4 = ((long)pQVar3 - (long)pQVar1 >> 3) * 0x6db6db6db6db6db7;
  if (lVar4 == 2) {
LAB_0038f508:
    pQVar5 = pQVar3 + -0x38;
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar5);
    if (cVar2 != '\0') goto LAB_0038f488;
LAB_0038f470:
    cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar5 + -0x38);
    pQVar3 = pQVar5;
    if (cVar2 != '\0') goto LAB_0038f488;
  }
  else {
    if (lVar4 == 3) {
      cVar2 = QShaderFormat::supports((QShaderFormat *)local_28,pQVar3 + -0x38);
      if (cVar2 != '\0') goto LAB_0038f488;
      pQVar3 = pQVar3 + -0x38;
      goto LAB_0038f508;
    }
    pQVar5 = pQVar3;
    if (lVar4 == 1) goto LAB_0038f470;
  }
  pQVar3 = pQVar1;
LAB_0038f488:
  FUN_0038fd68((QShaderFormat *)local_28);
  FUN_0038fd68((QByteArray *)local_50);
  FUN_0038fd68(auStack_78);
  FUN_0038fd68(auStack_a0);
  if (pQVar3 == (QShaderFormat *)
                (*(long *)(param_1 + 0x28) + *(long *)(*(long *)(param_1 + 0x28) + 0x10))) {
    local_50[0] = &QArrayData::shared_null;
    local_28[0] = &QListData::shared_null;
    Rule::Rule(in_x8,(QByteArray *)local_50,(QList *)local_28);
    FUN_0020df48((QShaderFormat *)local_28);
    FUN_002016dc((QByteArray *)local_50);
  }
  else {
    FUN_0038fe20();
  }
  return;
}

