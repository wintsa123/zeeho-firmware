// 功能：功能未能确认；函数体调用了 FUN_0027bd4c、FUN_0027bc84。
// rea decompile_all
// name: FUN_0027c288
// address: 0x27c288
// body: available
// range: 0x27c288-0x27c3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0027c288(long *param_1,long *param_2)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long local_8;
  
  puVar2 = (uint *)*param_1;
  if (puVar2 == &QArrayData::shared_null) {
    if ((undefined4 *)*param_2 == &QArrayData::shared_null) {
      return param_1;
    }
    FUN_0027bd4c(&local_8);
    lVar4 = *param_1;
    *param_1 = local_8;
    local_8 = lVar4;
    FUN_0027bc84(&local_8);
    return param_1;
  }
  uVar5 = puVar2[2] & 0x7fffffff;
  uVar1 = puVar2[1] + ((undefined4 *)*param_2)[1];
  if (*puVar2 < 2) {
    if (uVar1 <= uVar5) goto LAB_0027c324;
    lVar4 = 8;
  }
  else {
    lVar4 = (ulong)(uVar5 < uVar1) << 3;
  }
  if (uVar5 < uVar1) {
    uVar5 = uVar1;
  }
  else {
    uVar5 = puVar2[2] & 0x7fffffff;
  }
  FUN_0027bea0(param_1,puVar2[1],uVar5,lVar4);
LAB_0027c324:
  lVar4 = *param_1;
  if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
    lVar6 = *param_2;
    lVar4 = lVar4 + *(long *)(lVar4 + 0x10) + (ulong)uVar1 * 0x18;
    lVar3 = FUN_0027a5b0(lVar6);
    lVar7 = *(long *)(lVar6 + 0x10);
    while (lVar3 != lVar6 + lVar7) {
      lVar3 = lVar3 + -0x18;
      lVar4 = lVar4 + -0x18;
      if (lVar4 != 0) {
        FUN_0027bd08(lVar4,lVar3);
      }
    }
    *(uint *)(*param_1 + 4) = uVar1;
  }
  return param_1;
}

