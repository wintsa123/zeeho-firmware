// 功能：QShaderNode：移除 Port。
// rea decompile_all
// name: QShaderNode::removePort
// address: 0x38f5e4
// body: available
// range: 0x38f5e4-0x38f83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderNode::removePort(QShaderNodePort const&) */

void __thiscall QShaderNode::removePort(QShaderNode *this,QShaderNodePort *param_1)

{
  QShaderNode *pQVar1;
  void *__dest;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  QString aQStack_8 [8];
  
  pQVar1 = this + 0x18;
  FUN_0039039c(pQVar1);
  lVar4 = *(long *)(this + 0x18) + *(long *)(*(long *)(this + 0x18) + 0x10);
  FUN_0039039c(pQVar1);
  lVar3 = FUN_0038efcc(*(undefined8 *)(this + 0x18));
  FUN_0038fd50(auStack_40,param_1);
  FUN_0038fd50(auStack_30,auStack_40);
  FUN_0038fd50(auStack_10,auStack_30);
  FUN_0038fd50(auStack_20,auStack_10);
  FUN_001f37ac(aQStack_8);
  FUN_0038fd50(auStack_10,auStack_20);
  for (lVar5 = lVar3 - lVar4 >> 6; 0 < lVar5; lVar5 = lVar5 + -1) {
    cVar2 = ::operator==((QString *)(lVar4 + 8),aQStack_8);
    if (cVar2 != '\0') goto LAB_0038f6c8;
    cVar2 = ::operator==((QString *)(lVar4 + 0x18),aQStack_8);
    if (cVar2 != '\0') {
      lVar4 = lVar4 + 0x10;
      goto LAB_0038f6c8;
    }
    cVar2 = ::operator==((QString *)(lVar4 + 0x28),aQStack_8);
    if (cVar2 != '\0') {
      lVar4 = lVar4 + 0x20;
      goto LAB_0038f6c8;
    }
    cVar2 = ::operator==((QString *)(lVar4 + 0x38),aQStack_8);
    if (cVar2 != '\0') {
      lVar4 = lVar4 + 0x30;
      goto LAB_0038f6c8;
    }
    lVar4 = lVar4 + 0x40;
  }
  lVar5 = lVar3 - lVar4 >> 4;
  if (lVar5 == 2) {
LAB_0038f81c:
    cVar2 = ::operator==((QString *)(lVar4 + 8),aQStack_8);
    if (cVar2 != '\0') goto LAB_0038f6c8;
    lVar4 = lVar4 + 0x10;
  }
  else {
    if (lVar5 == 3) {
      cVar2 = ::operator==((QString *)(lVar4 + 8),aQStack_8);
      if (cVar2 != '\0') goto LAB_0038f6c8;
      lVar4 = lVar4 + 0x10;
      goto LAB_0038f81c;
    }
    if (lVar5 != 1) {
      lVar4 = lVar3;
      goto LAB_0038f6c8;
    }
  }
  cVar2 = ::operator==((QString *)(lVar4 + 8),aQStack_8);
  if (cVar2 == '\0') {
    lVar4 = lVar3;
  }
LAB_0038f6c8:
  FUN_001f37ac(aQStack_8);
  FUN_001f37ac(auStack_18);
  FUN_001f37ac(auStack_28);
  FUN_001f37ac(auStack_38);
  FUN_0039039c(pQVar1);
  lVar5 = *(long *)(this + 0x18);
  lVar3 = FUN_0038efcc(lVar5);
  if ((lVar4 != lVar3) && ((*(uint *)(lVar5 + 8) & 0x7fffffff) != 0)) {
    lVar4 = lVar4 - (lVar5 + *(long *)(lVar5 + 0x10));
    FUN_0039039c(pQVar1);
    __dest = (void *)(*(long *)(this + 0x18) + lVar4 + *(long *)(*(long *)(this + 0x18) + 0x10));
    FUN_001f37ac((long)__dest + 8);
    memmove(__dest,(void *)((long)__dest + 0x10),
            (((long)*(int *)(*(long *)(this + 0x18) + 4) + -1) - (lVar4 >> 4)) * 0x10);
    *(int *)(*(long *)(this + 0x18) + 4) = *(int *)(*(long *)(this + 0x18) + 4) + -1;
  }
  return;
}

