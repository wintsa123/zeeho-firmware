// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0010a724
// address: 0x10a724
// body: available
// range: 0x10a724-0x10a84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a77c to 0x107f30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a724(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  
  if (param_2[5] == 0) {
    return;
  }
  lVar2 = FUN_00108990(param_1,*(undefined8 *)(param_2[4] + 0x10));
  puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + lVar2 * 8);
  while( true ) {
    puVar10 = (undefined8 *)*puVar3;
    if (puVar10 == (undefined8 *)0x0) {
      fprintf(_stderr,"fuse internal error: unable to unhash node: %llu\n",param_2[2]);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar10 == param_2) break;
    puVar3 = puVar10;
  }
  *puVar3 = *param_2;
  *param_2 = 0;
  FUN_0010a57c(param_1,param_2[4]);
  if ((undefined8 *)param_2[5] != param_2 + 0xf) {
    free((undefined8 *)param_2[5]);
  }
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = *(ulong *)(param_1 + 0x18);
  puVar10[4] = 0;
  puVar10[5] = 0;
  uVar4 = lVar2 - 1;
  *(ulong *)(param_1 + 0x10) = uVar4;
  if (uVar4 < uVar1 >> 2) {
    if (*(long *)(param_1 + 0x20) == 0) {
      FUN_00108e34((long *)(param_1 + 8));
    }
    iVar8 = 9;
    do {
      if (*(long *)(param_1 + 0x20) == 0) {
        return;
      }
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        return;
      }
      lVar2 = *(long *)(param_1 + 0x20) + -1;
      lVar9 = *(long *)(param_1 + 8);
      lVar6 = (lVar2 + (*(ulong *)(param_1 + 0x18) >> 1)) * 8;
      lVar7 = *(long *)(lVar9 + lVar6);
      *(long *)(param_1 + 0x20) = lVar2;
    } while (lVar7 == 0);
    plVar5 = (long *)(lVar9 + lVar2 * 8);
    while ((long *)*plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
    }
    *plVar5 = lVar7;
    *(undefined8 *)(lVar9 + lVar6) = 0;
  }
  return;
}

