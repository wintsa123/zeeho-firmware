// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_00253a70
// address: 0x253a70
// body: available
// range: 0x253a70-0x253b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00253a70(long param_1,char param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  Node *pNVar6;
  Node *pNVar7;
  undefined8 uVar8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  if (param_2 == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c) + -1;
  }
  else {
    iVar3 = (*(int *)(param_1 + 0x2c) * 3) / 4;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  plVar1 = (long *)(param_1 + 0x48);
  FUN_00254e90(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_00254e90(param_1 + 0x10,uVar2);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_0025473c(plVar1);
  pNVar7 = *(Node **)(param_1 + 0x48);
  lVar4 = *(long *)(pNVar7 + 8) + 8;
  do {
    pNVar6 = pNVar7;
    if (*(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8 == lVar4) break;
    pNVar6 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar7 == pNVar6);
  uVar8 = 0;
  while (FUN_0025473c(plVar1), (Node *)*plVar1 != pNVar6) {
    plVar5 = (long *)FUN_00254ce0(param_1 + 0x20,pNVar6 + 0x18,0);
    if (*plVar5 == *(long *)(param_1 + 0x20)) {
      FUN_00253870(param_1,pNVar6 + 0x18);
      uVar8 = 1;
      pNVar6 = (Node *)FUN_002547f8(plVar1,pNVar6);
    }
    else {
      pNVar6 = (Node *)QHashData::nextNode(pNVar6);
    }
  }
  return uVar8;
}

