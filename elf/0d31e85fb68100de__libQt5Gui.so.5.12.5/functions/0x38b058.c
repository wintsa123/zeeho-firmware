// 功能：QShaderGraph：移除 Node。
// rea decompile_all
// name: QShaderGraph::removeNode
// address: 0x38b058
// body: available
// range: 0x38b058-0x38b2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderGraph::removeNode(QShaderNode const&) */

void __thiscall QShaderGraph::removeNode(QShaderGraph *this,QShaderNode *param_1)

{
  void *__dest;
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  FUN_0038cc70();
  lVar3 = *(long *)this + *(long *)(*(long *)this + 0x10);
  FUN_0038cc70(this);
  lVar2 = FUN_0038ab50(*(undefined8 *)this);
  FUN_0038a734(auStack_c0,param_1);
  FUN_0038a734(auStack_90,auStack_c0);
  FUN_0038a734(auStack_30,auStack_90);
  FUN_0038a734(auStack_60,auStack_30);
  FUN_0038a210(auStack_30);
  FUN_0038a734(auStack_30,auStack_60);
  for (lVar5 = (lVar2 - lVar3 >> 4) * -0x5555555555555555 >> 2; lVar4 = lVar3, 0 < lVar5;
      lVar5 = lVar5 + -1) {
    cVar1 = FUN_0038ab80(auStack_30,lVar3);
    if (cVar1 != '\0') goto LAB_0038b1c0;
    cVar1 = FUN_0038ab80(auStack_30,lVar3 + 0x30);
    lVar4 = lVar3 + 0x30;
    if (cVar1 != '\0') goto LAB_0038b1c0;
    cVar1 = FUN_0038ab80(auStack_30,lVar3 + 0x60);
    lVar4 = lVar3 + 0x60;
    if (cVar1 != '\0') goto LAB_0038b1c0;
    cVar1 = FUN_0038ab80(auStack_30,lVar3 + 0x90);
    lVar4 = lVar3 + 0x90;
    if (cVar1 != '\0') goto LAB_0038b1c0;
    lVar3 = lVar3 + 0xc0;
  }
  lVar5 = (lVar2 - lVar3 >> 4) * -0x5555555555555555;
  if (lVar5 == 2) {
LAB_0038b2a8:
    cVar1 = FUN_0038ab80(auStack_30,lVar4);
    if (cVar1 != '\0') goto LAB_0038b1c0;
    lVar3 = lVar4 + 0x30;
  }
  else {
    if (lVar5 == 3) {
      cVar1 = FUN_0038ab80(auStack_30,lVar3);
      if (cVar1 != '\0') goto LAB_0038b1c0;
      lVar4 = lVar3 + 0x30;
      goto LAB_0038b2a8;
    }
    if (lVar5 != 1) {
      lVar4 = lVar2;
      goto LAB_0038b1c0;
    }
  }
  cVar1 = FUN_0038ab80(auStack_30,lVar3);
  if (cVar1 == '\0') {
    lVar3 = lVar2;
  }
  lVar4 = lVar3;
LAB_0038b1c0:
  FUN_0038a210(auStack_30);
  FUN_0038a210(auStack_60);
  FUN_0038a210(auStack_90);
  FUN_0038a210(auStack_c0);
  FUN_0038cc70(this);
  lVar2 = *(long *)this;
  lVar3 = FUN_0038ab50(lVar2);
  if ((lVar4 != lVar3) && ((*(uint *)(lVar2 + 8) & 0x7fffffff) != 0)) {
    lVar4 = lVar4 - (lVar2 + *(long *)(lVar2 + 0x10));
    FUN_0038cc70(this);
    __dest = (void *)(*(long *)this + lVar4 + *(long *)(*(long *)this + 0x10));
    FUN_0038a210(__dest);
    memmove(__dest,(void *)((long)__dest + 0x30),
            ((long)*(int *)(*(long *)this + 4) + -1 + (lVar4 >> 4) * 0x5555555555555555) * 0x30);
    *(int *)(*(long *)this + 4) = *(int *)(*(long *)this + 4) + -1;
  }
  return;
}

