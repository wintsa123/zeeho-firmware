// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00442f50
// address: 0x442f50
// body: available
// range: 0x442f50-0x4430a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00442f50(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar1 = param_1[1];
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = (ulong)param_2[9] / uVar1;
  }
  lVar6 = param_2[9] - uVar3 * uVar1;
  plVar5 = *(long **)(*param_1 + lVar6 * 8);
  plVar7 = plVar5;
  while (param_2 != (long *)*plVar7) {
    plVar7 = (long *)*plVar7;
  }
  plVar4 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
    plVar4 = (long *)*plVar5;
  }
  bVar2 = param_2 == plVar4;
  lVar8 = lVar6;
  do {
    plVar5 = (long *)*param_2;
    if ((long *)param_2[5] != param_2 + 7) {
      operator_delete((long *)param_2[5]);
    }
    if ((long *)param_2[1] != param_2 + 3) {
      operator_delete((long *)param_2[1]);
    }
    operator_delete(param_2);
    param_1[3] = param_1[3] + -1;
    if (plVar5 == (long *)0x0) {
      if (!bVar2) goto LAB_0044302c;
LAB_00443048:
      FUN_00441c70(param_1,lVar8,plVar5,lVar6);
      if (param_3 == plVar5) {
LAB_00443068:
        if ((plVar5 != (long *)0x0) && (bVar2 || lVar8 != lVar6)) {
          *(long **)(*param_1 + lVar6 * 8) = plVar7;
        }
        *plVar7 = (long)plVar5;
        return plVar5;
      }
LAB_00443034:
      bVar2 = true;
      lVar8 = lVar6;
    }
    else {
      uVar3 = param_1[1];
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = (ulong)plVar5[9] / uVar3;
      }
      lVar6 = plVar5[9] - uVar1 * uVar3;
      if (param_3 == plVar5 || lVar8 != lVar6) {
        if ((bVar2) && (lVar8 != lVar6)) goto LAB_00443048;
LAB_0044302c:
        if (param_3 != plVar5) goto LAB_00443034;
        goto LAB_00443068;
      }
    }
    param_2 = plVar5;
  } while( true );
}

