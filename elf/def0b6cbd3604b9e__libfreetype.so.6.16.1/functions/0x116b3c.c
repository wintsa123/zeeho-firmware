// 功能：功能未能确认；可见对 FT_Outline_Decompose 的调用。
// rea decompile_all
// name: FT_Outline_Get_BBox
// address: 0x116b3c
// body: available
// range: 0x116b3c-0x116c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Outline_Get_BBox(short *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined1 auStack_30 [16];
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  if (param_2 == (long *)0x0) {
    return 6;
  }
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  if ((param_1[1] == 0) || (*param_1 < 1)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    plVar9 = *(long **)(param_1 + 4);
    lStack_8 = -0x7fffffff;
    lStack_18 = 0x7fffffff;
    local_10 = -0x7fffffff;
    local_20 = 0x7fffffff;
    lVar5 = -0x7fffffff;
    lVar7 = -0x7fffffff;
    lVar6 = 0x7fffffff;
    lVar8 = 0x7fffffff;
    for (uVar4 = 0; (int)uVar4 < (int)param_1[1]; uVar4 = (ulong)((int)uVar4 + 1U & 0xffff)) {
      lVar1 = *plVar9;
      lVar2 = plVar9[1];
      if (lVar1 < lVar8) {
        lVar8 = lVar1;
      }
      if (lVar7 < lVar1) {
        lVar7 = lVar1;
      }
      if (lVar2 < lVar6) {
        lVar6 = lVar2;
      }
      if (lVar5 < lVar2) {
        lVar5 = lVar2;
      }
      if ((*(byte *)(*(long *)(param_1 + 8) + uVar4) & 3) == 1) {
        if (lVar1 < local_20) {
          local_20 = lVar1;
        }
        if (local_10 < lVar1) {
          local_10 = lVar1;
        }
        if (lVar2 < lStack_18) {
          lStack_18 = lVar2;
        }
        if (lStack_8 < lVar2) {
          lStack_8 = lVar2;
        }
      }
      plVar9 = plVar9 + 2;
    }
    if ((((lVar8 < local_20) || (local_10 < lVar7)) || (lVar6 < lStack_18)) || (lStack_8 < lVar5)) {
      uVar3 = FT_Outline_Decompose(param_1,&PTR_LAB_00186538,auStack_30);
      if ((int)uVar3 == 0) {
        *param_2 = local_20;
        param_2[1] = lStack_18;
        param_2[2] = local_10;
        param_2[3] = lStack_8;
      }
      return uVar3;
    }
    *param_2 = local_20;
    param_2[1] = lStack_18;
    param_2[2] = local_10;
    param_2[3] = lStack_8;
  }
  return 0;
}

