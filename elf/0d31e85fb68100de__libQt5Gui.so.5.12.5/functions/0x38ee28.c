// 功能：功能未能确认；可见对 QHashData::previousNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0038ee28
// address: 0x38ee28
// body: available
// range: 0x38ee28-0x38ef6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0038ee28(long *param_1)

{
  undefined4 uVar1;
  Node *pNVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  Node *pNVar6;
  undefined4 local_c;
  Node *local_8;
  
  if ((undefined8 *)*param_1 == &QHashData::shared_null) {
    FUN_0038ecf8();
    return param_1;
  }
  FUN_0038ecb0(&local_8);
  pNVar2 = local_8;
  do {
    lVar3 = *(long *)(local_8 + 8) + 8;
    do {
      pNVar6 = local_8;
      if (*(long *)(local_8 + 8) + 8 + (ulong)*(uint *)(local_8 + 0x20) * 8 == lVar3) break;
      pNVar6 = *(Node **)(lVar3 + -8);
      lVar3 = lVar3 + 8;
    } while (local_8 == pNVar6);
    if (pNVar6 == pNVar2) {
      FUN_0038eb48(&local_8);
      return param_1;
    }
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_0038ec70(param_1);
    lVar3 = *param_1;
    if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar3 + 0x14)) {
      QHashData::rehash((int)lVar3);
    }
    plVar4 = (long *)FUN_0038ed68(param_1,pNVar2 + 0x10,&local_c);
    uVar1 = local_c;
    plVar5 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      *(undefined4 *)(plVar5 + 1) = uVar1;
      plVar5[2] = *(long *)(pNVar2 + 0x10);
      FUN_001f36c8();
      FUN_0038a734(plVar5 + 3,pNVar2 + 0x18);
    }
    *plVar4 = (long)plVar5;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  } while( true );
}

