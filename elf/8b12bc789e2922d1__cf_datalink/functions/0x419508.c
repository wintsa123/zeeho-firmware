// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00419508
// address: 0x419508
// body: available
// range: 0x419508-0x41961b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00419508(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  lVar8 = *param_1;
  uVar5 = param_1[1];
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = (ulong)param_2[9] / uVar5;
  }
  lVar4 = param_2[9] - uVar1 * uVar5;
  plVar7 = *(long **)(lVar8 + lVar4 * 8);
  plVar3 = plVar7;
  while (param_2 != (long *)*plVar3) {
    plVar3 = (long *)*plVar3;
  }
  lVar2 = *param_2;
  if (plVar7 == plVar3) {
    if (lVar2 == 0) {
      plVar7 = plVar3;
    }
    else {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = *(ulong *)(lVar2 + 0x48) / uVar5;
      }
      lVar6 = *(ulong *)(lVar2 + 0x48) - uVar1 * uVar5;
      if (lVar4 == lVar6) goto LAB_0041957c;
      *(long **)(lVar8 + lVar6 * 8) = plVar3;
      plVar7 = *(long **)(lVar8 + lVar4 * 8);
    }
    if (plVar7 == param_1 + 2) {
      param_1[2] = lVar2;
    }
    *(undefined8 *)(lVar8 + lVar4 * 8) = 0;
    lVar2 = *param_2;
  }
  else if (lVar2 != 0) {
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = *(ulong *)(lVar2 + 0x48) / uVar5;
    }
    lVar6 = *(ulong *)(lVar2 + 0x48) - uVar1 * uVar5;
    if (lVar4 != lVar6) {
      *(long **)(lVar8 + lVar6 * 8) = plVar3;
      lVar2 = *param_2;
    }
  }
LAB_0041957c:
  *plVar3 = lVar2;
  lVar8 = *param_2;
  if ((long *)param_2[5] != param_2 + 7) {
    operator_delete((long *)param_2[5]);
  }
  if ((long *)param_2[1] != param_2 + 3) {
    operator_delete((long *)param_2[1]);
  }
  operator_delete(param_2);
  param_1[3] = param_1[3] + -1;
  return lVar8;
}

