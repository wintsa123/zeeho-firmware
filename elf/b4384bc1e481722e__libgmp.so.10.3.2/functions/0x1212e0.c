// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: __gmpn_lshift
// address: 0x1212e0
// body: available
// range: 0x1212e0-0x1213a3 inclusive
// range: 0x1213b0-0x121413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_lshift(long param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  param_1 = param_1 + param_3 * 8;
  param_2 = param_2 + param_3 * 8;
  uVar5 = -param_4;
  if ((param_3 & 1) == 0) {
    uVar2 = *(ulong *)(param_2 + -0x10);
    uVar8 = *(ulong *)(param_2 + -8);
    if (((uint)param_3 >> 1 & 1) == 0) {
      uVar1 = uVar8 >> (uVar5 & 0x3f);
      uVar6 = uVar2 << (param_4 & 0x3f);
      uVar7 = *(ulong *)(param_2 + -0x20);
      uVar10 = *(ulong *)(param_2 + -0x18);
      *(ulong *)(param_1 + -8) = uVar2 >> (uVar5 & 0x3f) | uVar8 << (param_4 & 0x3f);
      lVar11 = param_1 + 0x18;
      goto LAB_001213e8;
    }
    uVar1 = uVar8 >> (uVar5 & 0x3f);
    uVar8 = uVar8 << (param_4 & 0x3f);
    uVar7 = uVar2 >> (uVar5 & 0x3f);
    uVar2 = uVar2 << (param_4 & 0x3f);
    param_3 = param_3 - 2;
    if (param_3 == 0) {
      *(ulong *)(param_1 + -0x10) = uVar2;
      *(ulong *)(param_1 + -8) = uVar7 | uVar8;
      return uVar1;
    }
    uVar3 = *(ulong *)(param_2 + -0x20);
    uVar4 = *(ulong *)(param_2 + -0x18);
    *(ulong *)(param_1 + -8) = uVar7 | uVar8;
    param_2 = param_2 + -0x10;
    param_1 = param_1 + 8;
  }
  else {
    uVar2 = *(ulong *)(param_2 + -8);
    if (((uint)param_3 >> 1 & 1) != 0) {
      uVar1 = uVar2 >> (uVar5 & 0x3f);
      uVar6 = uVar2 << (param_4 & 0x3f);
      uVar7 = *(ulong *)(param_2 + -0x18);
      uVar10 = *(ulong *)(param_2 + -0x10);
      param_3 = param_3 + 1;
      param_2 = param_2 + 8;
      lVar11 = param_1 + 0x20;
      goto LAB_001213e8;
    }
    uVar1 = uVar2 >> (uVar5 & 0x3f);
    uVar2 = uVar2 << (param_4 & 0x3f);
    param_3 = param_3 - 1;
    if (param_3 == 0) {
      *(ulong *)(param_1 + -8) = uVar2;
      return uVar1;
    }
    uVar3 = *(ulong *)(param_2 + -0x18);
    uVar4 = *(ulong *)(param_2 + -0x10);
    param_2 = param_2 + -8;
    param_1 = param_1 + 0x10;
  }
  while( true ) {
    uVar6 = uVar3 << (param_4 & 0x3f);
    uVar7 = *(ulong *)(param_2 + -0x20);
    uVar10 = *(ulong *)(param_2 + -0x18);
    *(ulong *)(param_1 + -0x20) = uVar3 >> (uVar5 & 0x3f) | uVar4 << (param_4 & 0x3f);
    *(ulong *)(param_1 + -0x18) = uVar4 >> (uVar5 & 0x3f) | uVar2;
    lVar11 = param_1;
LAB_001213e8:
    param_3 = param_3 - 4;
    uVar9 = uVar10 >> (uVar5 & 0x3f);
    uVar10 = uVar10 << (param_4 & 0x3f);
    uVar8 = uVar7 >> (uVar5 & 0x3f);
    uVar2 = uVar7 << (param_4 & 0x3f);
    if (param_3 == 0) break;
    uVar3 = *(ulong *)(param_2 + -0x30);
    uVar4 = *(ulong *)(param_2 + -0x28);
    param_1 = lVar11 + -0x20;
    param_2 = param_2 + -0x20;
    *(ulong *)(lVar11 + -0x30) = uVar8 | uVar10;
    *(ulong *)(lVar11 + -0x28) = uVar9 | uVar6;
  }
  *(ulong *)(lVar11 + -0x30) = uVar8 | uVar10;
  *(ulong *)(lVar11 + -0x28) = uVar9 | uVar6;
  *(ulong *)(lVar11 + -0x38) = uVar2;
  return uVar1;
}

