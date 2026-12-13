// 功能：QShaderNode：移除 Rule。
// rea decompile_all
// name: QShaderNode::removeRule
// address: 0x38f9d0
// body: available
// range: 0x38f9d0-0x38fc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderNode::removeRule(QShaderFormat const&) */

void __thiscall QShaderNode::removeRule(QShaderNode *this,QShaderFormat *param_1)

{
  QShaderNode *pQVar1;
  void *__dest;
  char cVar2;
  QShaderFormat *pQVar3;
  QShaderFormat *pQVar4;
  long lVar5;
  QShaderFormat *pQVar6;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [40];
  QShaderFormat aQStack_28 [40];
  
  pQVar1 = this + 0x28;
  FUN_003909f8(pQVar1);
  pQVar4 = (QShaderFormat *)(*(long *)(this + 0x28) + *(long *)(*(long *)(this + 0x28) + 0x10));
  FUN_003909f8(pQVar1);
  pQVar3 = (QShaderFormat *)FUN_0038efe0(*(undefined8 *)(this + 0x28));
  FUN_0038fdd4(auStack_a0,param_1);
  FUN_0038fdd4(auStack_78,auStack_a0);
  FUN_0038fdd4(aQStack_28,auStack_78);
  FUN_0038fdd4(auStack_50,aQStack_28);
  FUN_0038fd68(aQStack_28);
  FUN_0038fdd4(aQStack_28,auStack_50);
  for (lVar5 = ((long)pQVar3 - (long)pQVar4 >> 3) * 0x6db6db6db6db6db7 >> 2; pQVar6 = pQVar4,
      0 < lVar5; lVar5 = lVar5 + -1) {
    cVar2 = ::operator==(pQVar4,aQStack_28);
    if (cVar2 != '\0') goto LAB_0038fad4;
    cVar2 = ::operator==(pQVar4 + 0x38,aQStack_28);
    if (cVar2 != '\0') {
      pQVar6 = pQVar4 + 0x38;
      goto LAB_0038fad4;
    }
    cVar2 = ::operator==(pQVar4 + 0x70,aQStack_28);
    pQVar6 = pQVar4 + 0x70;
    if (cVar2 != '\0') goto LAB_0038fad4;
    cVar2 = ::operator==(pQVar4 + 0xa8,aQStack_28);
    pQVar6 = pQVar4 + 0xa8;
    if (cVar2 != '\0') goto LAB_0038fad4;
    pQVar4 = pQVar4 + 0xe0;
  }
  lVar5 = ((long)pQVar3 - (long)pQVar4 >> 3) * 0x6db6db6db6db6db7;
  if (lVar5 == 2) {
LAB_0038fc3c:
    cVar2 = ::operator==(pQVar6,aQStack_28);
    if (cVar2 != '\0') goto LAB_0038fad4;
    pQVar4 = pQVar6 + 0x38;
  }
  else {
    if (lVar5 == 3) {
      cVar2 = ::operator==(pQVar4,aQStack_28);
      if (cVar2 != '\0') goto LAB_0038fad4;
      pQVar6 = pQVar4 + 0x38;
      goto LAB_0038fc3c;
    }
    if (lVar5 != 1) {
      pQVar6 = pQVar3;
      goto LAB_0038fad4;
    }
  }
  cVar2 = ::operator==(pQVar4,aQStack_28);
  if (cVar2 == '\0') {
    pQVar4 = pQVar3;
  }
  pQVar6 = pQVar4;
LAB_0038fad4:
  FUN_0038fd68(aQStack_28);
  FUN_0038fd68(auStack_50);
  FUN_0038fd68(auStack_78);
  FUN_0038fd68(auStack_a0);
  FUN_003909f8(pQVar1);
  lVar5 = *(long *)(this + 0x28);
  pQVar4 = (QShaderFormat *)FUN_0038efe0(lVar5);
  if ((pQVar6 != pQVar4) && ((*(uint *)(lVar5 + 8) & 0x7fffffff) != 0)) {
    lVar5 = (long)pQVar6 - (lVar5 + *(long *)(lVar5 + 0x10));
    FUN_003909f8(pQVar1);
    __dest = (void *)(*(long *)(this + 0x28) + lVar5 + *(long *)(*(long *)(this + 0x28) + 0x10));
    FUN_0038f274(__dest,(void *)((long)__dest + 0x38));
    memmove(__dest,(void *)((long)__dest + 0x38),
            ((long)*(int *)(*(long *)(this + 0x28) + 4) + -1 + (lVar5 >> 3) * -0x6db6db6db6db6db7) *
            0x38);
    *(int *)(*(long *)(this + 0x28) + 4) = *(int *)(*(long *)(this + 0x28) + 4) + -1;
  }
  return;
}

