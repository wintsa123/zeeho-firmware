// 功能：功能未能确认；可见对 QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_0027fd60
// address: 0x27fd60
// body: available
// range: 0x27fd60-0x27fe9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0027fd60(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  long *local_18 [2];
  long *local_8;
  
  local_8 = (long *)*param_1;
  if (local_8 != param_2) {
    local_18[0] = param_2;
    cVar4 = FUN_0019a450(local_8 + 2);
    if (cVar4 != '\0') {
      iVar7 = 0;
      uVar1 = *(uint *)(*param_1 + 0x20);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = *(uint *)(local_18[0] + 1) / uVar1;
      }
      uVar1 = *(uint *)(local_18[0] + 1) - uVar2 * uVar1;
      uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      local_8 = *(long **)(*(long *)(*param_1 + 8) + uVar6);
      while (local_8 != local_18[0]) {
        iVar7 = iVar7 + 1;
        FUN_0027f960(&local_8);
      }
      FUN_0027faf4(param_1);
      local_18[0] = *(long **)(*(long *)(*param_1 + 8) + uVar6);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        FUN_0027f960(local_18);
      }
    }
    local_8 = local_18[0];
    FUN_0027fd34();
    plVar3 = local_18[0];
    uVar1 = *(uint *)(*param_1 + 0x20);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(local_18[0] + 1) / uVar1;
    }
    for (plVar5 = (long *)(*(long *)(*param_1 + 8) +
                          (ulong)(*(uint *)(local_18[0] + 1) - uVar2 * uVar1) * 8);
        local_18[0] != (long *)*plVar5; plVar5 = (long *)*plVar5) {
    }
    *plVar5 = *local_18[0];
    FUN_00198570(local_18[0] + 2);
    QHashData::freeNode((QHashData *)*param_1,plVar3);
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
  }
  return local_8;
}

