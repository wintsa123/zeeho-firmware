// 功能：功能未能确认；可见对 longjmp 的调用。
// rea decompile_all
// name: FUN_00152b2c
// address: 0x152b2c
// body: available
// range: 0x152b2c-0x152bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x152b7c to 0x10c5c0 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00152b2c(__jmp_buf_tag *param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  ulong uVar6;
  
  iVar3 = (int)param_1[1].__saved_mask.__val[5];
  plVar5 = (long *)(param_1[1].__saved_mask.__val[10] +
                   (long)(*(int *)((long)param_1[1].__saved_mask.__val + 0x2c) -
                         (int)param_1[1].__saved_mask.__val[7]) * 8);
  while ((piVar4 = (int *)*plVar5, piVar4 != (int *)0x0 && (*piVar4 <= iVar3))) {
    if (*piVar4 == iVar3) {
      iVar3 = *(int *)((long)param_1[1].__saved_mask.__val + 0x44);
      piVar4[2] = piVar4[2] + (int)param_1[1].__saved_mask.__val[8];
      piVar4[1] = piVar4[1] + iVar3;
      return;
    }
    plVar5 = (long *)(piVar4 + 4);
  }
  uVar2 = param_1[1].__saved_mask.__val[0xd];
  if ((long)param_1[1].__saved_mask.__val[0xc] <= (long)uVar2) {
                    /* WARNING: Subroutine does not return */
    longjmp(param_1,1);
  }
  param_1[1].__saved_mask.__val[0xd] = uVar2 + 1;
  uVar6 = param_1[1].__saved_mask.__val[0xb];
  lVar1 = uVar6 + uVar2 * 0x18;
  *(int *)(uVar6 + uVar2 * 0x18) = iVar3;
  uVar2 = param_1[1].__saved_mask.__val[8];
  *(undefined4 *)(lVar1 + 4) = *(undefined4 *)((long)param_1[1].__saved_mask.__val + 0x44);
  *(int *)(lVar1 + 8) = (int)uVar2;
  *(int **)(lVar1 + 0x10) = piVar4;
  *plVar5 = lVar1;
  return;
}

