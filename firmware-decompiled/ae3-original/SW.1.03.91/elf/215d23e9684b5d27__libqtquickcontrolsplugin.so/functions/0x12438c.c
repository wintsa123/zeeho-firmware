// 功能：功能未能确认；函数体调用了 FUN_00124d9c。
// rea decompile_all
// name: FUN_0012438c
// address: 0x12438c
// body: available
// range: 0x12438c-0x1244c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012438c(double param_1,long param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  double *pdVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double local_18 [3];
  
  local_18[0] = param_1;
  auVar5 = FUN_00124d9c();
  local_18[1] = auVar5._0_8_;
  pdVar3 = (double *)(param_2 + 0x10);
  if ((*(byte *)(param_2 + 0x40) & 1) != 0) {
    pdVar3 = (double *)(param_2 + 8);
  }
  local_18[2] = *pdVar3;
  dVar7 = *(double *)(param_2 + 0x20) - *(double *)(param_2 + 0x18);
  if (dVar7 == 0.0) {
    dVar7 = 0.0;
  }
  else {
    dVar7 = (local_18[2] - local_18[1]) / dVar7;
  }
  dVar7 = dVar7 * *(double *)(param_2 + 0x28);
  if (dVar7 != 0.0) {
    iVar2 = (int)((local_18[0] - local_18[1]) / dVar7);
    if (iVar2 < 0) {
      return auVar5;
    }
    dVar6 = local_18[1] + dVar7 * (double)iVar2;
    dVar7 = local_18[1] + dVar7 * (double)(iVar2 + 1);
    if (local_18[2] <= local_18[1]) {
      if (dVar6 < local_18[2]) {
        dVar6 = local_18[2];
      }
      dVar4 = local_18[2];
      if (local_18[2] <= dVar7) {
        dVar4 = dVar7;
      }
    }
    else {
      if (local_18[2] <= dVar6) {
        dVar6 = local_18[2];
      }
      dVar4 = dVar7;
      if (local_18[2] <= dVar7) {
        dVar4 = local_18[2];
      }
    }
    dVar7 = dVar6 - local_18[0];
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    local_18[0] = dVar4 - local_18[0];
    if (local_18[0] < 0.0) {
      local_18[0] = -local_18[0];
    }
    if (dVar7 <= local_18[0]) {
      dVar4 = dVar6;
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar4;
    return auVar5;
  }
  if (local_18[2] <= local_18[1]) {
    if (local_18[1] < local_18[0]) {
      pdVar3 = local_18 + 1;
    }
    else {
      pdVar3 = local_18;
      local_18[1] = local_18[0];
    }
    if (local_18[2] < local_18[1]) goto LAB_00124408;
  }
  else if (local_18[0] <= local_18[2]) {
    pdVar3 = local_18;
    if (local_18[0] <= local_18[1]) {
      pdVar3 = local_18 + 1;
    }
    goto LAB_00124408;
  }
  pdVar3 = local_18 + 2;
LAB_00124408:
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *pdVar3;
  return auVar1;
}

