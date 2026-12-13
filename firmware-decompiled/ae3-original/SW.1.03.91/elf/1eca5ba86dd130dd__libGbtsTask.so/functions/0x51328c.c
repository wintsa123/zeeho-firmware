// 功能：功能未能确认；可见对 CsrGetThreadIndex、CsrPanic 的调用。
// rea decompile_all
// name: CsrSchedTimerSet
// address: 0x51328c
// body: available
// range: 0x51328c-0x5134a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x51348c to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5134a0 to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 CsrSchedTimerSet(int param_1,undefined8 param_2,undefined2 param_3,undefined8 param_4)

{
  long lVar1;
  undefined2 uVar2;
  long lVar3;
  byte bVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  bVar4 = CsrGetThreadIndex();
  lVar3 = DAT_00718f50;
  if (0xe < bVar4) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CsrSchedTimerSet not called from scheduler thread");
  }
  lVar9 = (long)(int)(uint)bVar4;
  lVar1 = DAT_00718f50 + lVar9 * 0x428;
  puVar8 = *(undefined8 **)(lVar1 + 0x400);
  if (puVar8 == (undefined8 *)0x0) {
    if (99 < *(byte *)(lVar1 + 200)) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,6,"Timer limit exceeded");
    }
    *(byte *)(lVar1 + 200) = *(byte *)(lVar1 + 200) + 1;
    puVar8 = (undefined8 *)CsrPmemAlloc(0x38);
    bVar4 = *(byte *)(lVar1 + 200);
    *(uint *)(puVar8 + 5) = (uint)bVar4;
    *(undefined8 **)(lVar3 + (lVar9 * 0x85 + (ulong)bVar4 + 0x1a) * 8) = puVar8;
  }
  else {
    *(undefined8 *)(lVar1 + 0x400) = puVar8[1];
  }
  uVar5 = CsrTimeGet(0);
  *(uint *)(puVar8 + 4) = uVar5 + param_1;
  *(uint *)((long)puVar8 + 0x24) = (uint)(uVar5 + param_1 < uVar5);
  puVar8[2] = param_2;
  *(undefined2 *)((long)puVar8 + 0x2e) = param_3;
  puVar8[3] = param_4;
  uVar2 = *(undefined2 *)(lVar3 + lVar9 * 0x428 + 2);
  *(undefined1 *)(puVar8 + 6) = 1;
  *(undefined2 *)((long)puVar8 + 0x2c) = uVar2;
  if (uVar5 < *(uint *)(lVar1 + 0x40c)) {
    *(int *)(lVar1 + 0x408) = *(int *)(lVar1 + 0x408) + 1;
  }
  *(uint *)(lVar1 + 0x40c) = uVar5;
  lVar1 = lVar3 + lVar9 * 0x428;
  uVar5 = *(int *)(lVar1 + 0x408) + *(int *)((long)puVar8 + 0x24);
  *(uint *)((long)puVar8 + 0x24) = uVar5;
  if (*(undefined8 **)(lVar1 + 0x3f8) == (undefined8 *)0x0) {
    *puVar8 = 0;
    puVar8[1] = 0;
    *(undefined8 **)(lVar1 + 0x3f8) = puVar8;
    return *(undefined4 *)(puVar8 + 5);
  }
  puVar6 = *(undefined8 **)(lVar1 + 0x3f8);
  puVar7 = (undefined8 *)0x0;
  while (((*(uint *)(puVar6 + 4) <= *(uint *)(puVar8 + 4) ||
          (uVar5 != *(uint *)((long)puVar6 + 0x24))) && (*(uint *)((long)puVar6 + 0x24) <= uVar5)))
  {
    puVar7 = puVar6;
    if ((undefined8 *)puVar6[1] == (undefined8 *)0x0) {
      *puVar8 = puVar6;
      puVar8[1] = 0;
      puVar6 = (undefined8 *)0x0;
LAB_005133c8:
      puVar7[1] = puVar8;
LAB_005133cc:
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = puVar8;
      }
      return *(undefined4 *)(puVar8 + 5);
    }
    puVar6 = (undefined8 *)puVar6[1];
  }
  *puVar8 = puVar7;
  puVar8[1] = puVar6;
  if (puVar7 != (undefined8 *)0x0) goto LAB_005133c8;
  *(undefined8 **)(lVar3 + lVar9 * 0x428 + 0x3f8) = puVar8;
  goto LAB_005133cc;
}

