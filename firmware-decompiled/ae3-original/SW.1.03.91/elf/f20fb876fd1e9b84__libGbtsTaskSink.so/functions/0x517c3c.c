// 功能：功能未能确认；检查函数指针 DAT_0072e840 是否为空。
// rea decompile_all
// name: FUN_00517c3c
// address: 0x517c3c
// body: available
// range: 0x517c3c-0x517e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x517e3c to 0x23dba0 CsrEventSet (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x517e60 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x517e74 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00517c3c(uint param_1,undefined2 param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  short sVar9;
  
  bVar3 = CsrGetThreadIndex();
  lVar8 = DAT_0072e838;
  if (bVar3 < 0xf) {
    uVar7 = (ushort)((ushort)param_1 >> 0xb) & 0xf;
    bVar2 = (byte)uVar7;
    lVar4 = DAT_0072e838 + (long)(int)(uint)bVar3 * 0x428;
    sVar9 = *(short *)(lVar4 + 2);
  }
  else {
    uVar7 = (ushort)((ushort)param_1 >> 0xb) & 0xf;
    sVar9 = -1;
    lVar4 = 0;
    bVar2 = (byte)uVar7;
  }
  if (uVar7 == 0xf) {
    if (DAT_0072e840 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,6,"Invalid destination queue or no external send function registered");
    }
                    /* WARNING: Could not recover jumptable at 0x00517dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0072e840)(param_1 & 0xffff,param_2,param_3);
    return;
  }
  lVar5 = (long)(int)uVar7;
  lVar1 = DAT_0072e838 + lVar5 * 0x428;
  if (*(char *)(lVar1 + 0x41c) != '\0') {
    param_1 = param_1 & 0x7ff;
    if (param_1 < *(ushort *)(lVar1 + 0x41a)) {
      if ((sVar9 == -1) || (puVar6 = *(undefined8 **)(lVar4 + 0x10), puVar6 == (undefined8 *)0x0)) {
        puVar6 = (undefined8 *)CsrPmemAlloc(0x18);
      }
      else {
        *(undefined8 *)(lVar4 + 0x10) = *puVar6;
        *(char *)(lVar4 + 8) = *(char *)(lVar4 + 8) + -1;
      }
      *puVar6 = 0;
      *(undefined2 *)((long)puVar6 + 0x14) = param_2;
      *(short *)(puVar6 + 2) = sVar9;
      puVar6[1] = param_3;
      if ((uint)bVar3 == (uint)bVar2) {
        lVar4 = *(long *)(lVar8 + lVar5 * 0x428 + 0x18) + (ulong)param_1 * 0x38;
        if (*(undefined8 **)(lVar4 + 0x28) == (undefined8 *)0x0) {
          *(undefined8 **)(lVar4 + 0x20) = puVar6;
          *(undefined8 **)(lVar4 + 0x28) = puVar6;
        }
        else {
          **(undefined8 **)(lVar4 + 0x28) = puVar6;
          *(undefined8 **)(lVar4 + 0x28) = puVar6;
        }
        lVar8 = lVar8 + (long)(int)uVar7 * 0x428;
        *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
        return;
      }
      *(short *)((long)puVar6 + 0x12) = (short)param_1;
      lVar4 = lVar8 + lVar5 * 0x428;
      lVar1 = lVar8 + lVar5 * 0x428 + 0x20;
      CsrMutexLock(lVar1);
      if (*(undefined8 **)(lVar4 + 0x58) == (undefined8 *)0x0) {
        *(undefined8 **)(lVar4 + 0x50) = puVar6;
        *(undefined8 **)(lVar4 + 0x58) = puVar6;
      }
      else {
        **(undefined8 **)(lVar4 + 0x58) = puVar6;
        *(undefined8 **)(lVar4 + 0x58) = puVar6;
      }
      CsrMutexUnlock(lVar1);
      CsrEventSet(lVar8 + lVar5 * 0x428 + 0x60,0x40000);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  CsrPanic(0,6,"Invalid receiver task");
}

