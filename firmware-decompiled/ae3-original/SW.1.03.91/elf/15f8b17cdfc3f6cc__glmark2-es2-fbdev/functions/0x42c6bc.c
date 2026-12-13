// 功能：功能未能确认；可见对 glBindBuffer、glBufferSubData 的调用。
// rea decompile_all
// name: FUN_0042c6bc
// address: 0x42c6bc
// body: available
// range: 0x42c6bc-0x42c7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c6bc(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x50) + param_3 * 8);
  glBindBuffer(0x8892,*(undefined4 *)(*(long *)(param_1 + 0x68) + param_3 * 4));
  if (*(int *)(param_1 + 0xa0) == 0) {
    lVar3 = (*DAT_0046cc08)(0x8892,0x88b9);
  }
  else {
    lVar3 = 0;
  }
  plVar6 = (long *)*param_2;
  param_4 = param_4 * 4;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xa0);
    if ((long *)param_2[1] == plVar6) break;
    lVar4 = param_4 * *plVar6;
    lVar5 = param_4 + plVar6[1] * param_4;
    lVar1 = lVar7 + lVar4;
    if (iVar2 == 0) {
      FUN_0042d140(lVar1,lVar7 + lVar5,lVar3 + lVar4);
    }
    else if (iVar2 == 1) {
      glBufferSubData(0x8892,lVar4,lVar5 - lVar4,lVar1);
    }
    plVar6 = plVar6 + 2;
  }
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0042c798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0046cc00)(0x8892);
    return;
  }
  return;
}

