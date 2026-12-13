// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001105f8
// address: 0x1105f8
// body: available
// range: 0x1105f8-0x110753 inclusive
// range: 0x110758-0x110767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001105f8(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long local_10;
  long lStack_8;
  
  plVar1 = (long *)(param_1 + -0x50);
  _mcount();
  mutex_lock(param_1 + -0x88);
  getrawmonotonic64(&local_10);
  uVar8 = lStack_8 + local_10 * 1000000000;
  for (plVar6 = *(long **)(param_1 + -0x50); plVar1 != plVar6; plVar6 = (long *)plVar6[2]) {
    while (plVar6 = plVar6 + -2, (ulong)plVar6[4] < uVar8 && plVar6[4] != 0) {
      FUN_001104f0(plVar6,1);
      plVar6 = (long *)plVar6[2];
      if (plVar1 == plVar6) goto LAB_00110694;
    }
  }
LAB_00110694:
  if (param_1 == 0x98) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x110754);
    (*pcVar2)();
  }
  getrawmonotonic64(&local_10);
  uVar8 = lStack_8 + local_10 * 1000000000;
  if (plVar1 == *(long **)(param_1 + -0x50)) {
    hrtimer_cancel(param_1 + -0x40);
  }
  else {
    uVar7 = 0xffffffffffffffff;
    plVar6 = *(long **)(param_1 + -0x50);
    do {
      uVar4 = 0;
      uVar5 = (ulong)*(uint *)(plVar6 + 3);
      if (*(uint *)(plVar6 + 3) != 0) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar8 / uVar5;
        }
        uVar4 = uVar5 + uVar4 * uVar5;
        if (uVar4 != 0 && uVar4 < uVar7) {
          uVar7 = uVar4;
        }
      }
      plVar3 = (long *)*plVar6;
      plVar6[2] = uVar4;
      plVar6 = plVar3;
    } while (plVar1 != plVar3);
    hrtimer_cancel(param_1 + -0x40);
    if ((uVar7 != 0xffffffffffffffff) && (*(long *)(param_1 + -0x60) == 0)) {
      if (uVar7 < uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x110768);
        (*pcVar2)();
      }
      hrtimer_start_range_ns(param_1 + -0x40,uVar7 - uVar8,0,1);
    }
  }
  mutex_unlock(param_1 + -0x88);
  return;
}

