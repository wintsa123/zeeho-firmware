// 功能：功能未能确认；可见对 xmalloc、xfree 的调用。
// rea decompile_all
// name: rl_completion_matches
// address: 0x12127c
// body: available
// range: 0x12127c-0x1213c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * rl_completion_matches(undefined8 param_1,code *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  
  plVar3 = (long *)xmalloc(0x58);
  uVar8 = 0;
  iVar9 = 10;
  plVar3[1] = 0;
  while( true ) {
    iVar7 = (int)uVar8;
    lVar4 = (*param_2)(param_1,uVar8);
    if (lVar4 == 0) {
      if (iVar7 == 0) {
        plVar6 = (long *)0x0;
        xfree(plVar3);
      }
      else {
        plVar6 = plVar3;
        if (iVar7 == 1) {
          *plVar3 = plVar3[1];
          plVar3[1] = 0;
        }
        else {
          FUN_0011f87c(plVar3,uVar8,param_1);
        }
      }
      return plVar6;
    }
    if (_rl_caught_signal != 0) {
      plVar6 = plVar3;
      if (param_2 == rl_filename_completion_function) {
        while (plVar6[1] != 0) {
          xfree();
          plVar6 = plVar6 + 1;
        }
      }
      xfree(plVar3);
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
      iVar7 = 0;
      plVar3 = (long *)0x0;
      iVar9 = 0;
    }
    uVar1 = iVar7 + 1;
    uVar8 = (ulong)uVar1;
    if (iVar9 <= (int)uVar1) {
      uVar2 = iVar9 + 0xb;
      iVar9 = iVar9 + 10;
      plVar3 = (long *)xrealloc(plVar3,-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                       (ulong)uVar2 << 3);
    }
    if (plVar3 == (long *)0x0) break;
    uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
    *(long *)((long)plVar3 + uVar5) = lVar4;
    *(undefined8 *)((long)plVar3 + uVar5 + 8) = 0;
  }
  return (long *)0x0;
}

