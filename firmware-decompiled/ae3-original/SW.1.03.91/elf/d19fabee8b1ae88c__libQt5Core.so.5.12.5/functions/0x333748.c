// 功能：功能未能确认；检查 param_1 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00333748
// address: 0x333748
// body: available
// range: 0x333748-0x3338ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00333748(ulong param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (((uint)param_2 >> 8 & 1) != 0) {
    uVar1 = (uint)param_2 & 0xfffffeff;
    param_2 = (ulong)uVar1;
    if (uVar1 == 0x20) {
      bVar3 = param_1 != 0xffffffffffffffff;
      bVar4 = param_1 == 0;
    }
    else {
      if (uVar1 != 0x10) goto LAB_0033376c;
      bVar3 = (int)param_1 != -1;
      bVar4 = (int)param_1 == 0;
    }
    if (!bVar3 || bVar4) {
      return 0;
    }
  }
LAB_0033376c:
  while( true ) {
    iVar5 = (int)param_2;
    if (iVar5 == 0) {
      return 0;
    }
    if (((param_1 >> (param_2 & 0x3f) ^ param_1) & (-1L << (param_2 & 0x3f) ^ 0xffffffffffffffffU))
        != 0) break;
    param_2 = (ulong)(uint)(iVar5 >> 1);
  }
  uVar1 = iVar5 * 2;
  bVar4 = (param_1 & 1) != 0;
  if (bVar4) {
    param_1 = ~param_1;
  }
  if ((int)uVar1 < 0x40) {
    param_1 = param_1 & (-1L << ((ulong)uVar1 & 0x3f) ^ 0xffffffffffffffffU);
  }
  if ((int)param_1 == 0) {
    param_1 = param_1 >> 0x20;
    iVar8 = 0x20;
  }
  else {
    iVar8 = 0;
  }
  if ((param_1 & 0xffff) == 0) {
    iVar8 = iVar8 + 0x10;
    param_1 = param_1 >> 0x10;
  }
  if ((param_1 & 0xff) == 0) {
    iVar8 = iVar8 + 8;
    param_1 = param_1 >> 8;
  }
  if ((param_1 & 0xf) == 0) {
    iVar8 = iVar8 + 4;
    param_1 = param_1 >> 4;
  }
  if ((param_1 & 3) == 0) {
    iVar8 = iVar8 + 2;
    param_1 = param_1 >> 2;
  }
  if ((param_1 & 1) == 0) {
    iVar8 = iVar8 + 1;
    param_1 = param_1 >> 1;
  }
  param_1 = ~param_1;
  if ((int)param_1 == 0) {
    param_1 = (long)param_1 >> 0x20;
    iVar7 = 0x20;
  }
  else {
    iVar7 = 0;
  }
  if ((param_1 & 0xffff) == 0) {
    iVar7 = iVar7 + 0x10;
    param_1 = (long)param_1 >> 0x10;
  }
  if ((param_1 & 0xff) == 0) {
    iVar7 = iVar7 + 8;
    param_1 = (long)param_1 >> 8;
  }
  if ((param_1 & 0xf) == 0) {
    iVar7 = iVar7 + 4;
    param_1 = (long)param_1 >> 4;
  }
  if ((param_1 & 3) == 0) {
    iVar7 = iVar7 + 2;
    param_1 = (long)param_1 >> 2;
  }
  if ((param_1 & 1) == 0) {
    iVar7 = iVar7 + 1;
    param_1 = (long)param_1 >> 1;
  }
  if (param_1 != 0xffffffffffffffff) {
    return 0;
  }
  uVar6 = (iVar5 * -4 + 0x40) * 0x400;
  if (uVar1 == 0x40) {
    uVar6 = 0x400000;
  }
  uVar2 = (uVar1 - iVar8) * 0x10000 | (iVar7 + -1) * 0x400;
  if (bVar4) {
    uVar2 = ((uVar1 - iVar7) - iVar8) * 0x10000 | ((uVar1 - iVar7) + -1) * 0x400;
  }
  return uVar2 | uVar6;
}

