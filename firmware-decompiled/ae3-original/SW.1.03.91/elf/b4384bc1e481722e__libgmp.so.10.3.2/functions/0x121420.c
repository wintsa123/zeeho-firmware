// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: __gmpn_rshift
// address: 0x121420
// body: available
// range: 0x121420-0x121543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_rshift(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  
  uVar6 = -param_4;
  if ((param_3 & 1) == 0) {
    uVar8 = *param_2;
    uVar2 = param_2[1];
    if (((uint)param_3 >> 1 & 1) == 0) {
      lVar1 = uVar8 << (uVar6 & 0x3f);
      uVar7 = uVar2 >> (param_4 & 0x3f);
      uVar10 = param_2[2];
      uVar5 = param_2[3];
      *param_1 = uVar2 << (uVar6 & 0x3f) | uVar8 >> (param_4 & 0x3f);
      param_2 = param_2 + -2;
      puVar11 = param_1 + -5;
      goto LAB_00121518;
    }
    lVar1 = uVar8 << (uVar6 & 0x3f);
    uVar8 = uVar8 >> (param_4 & 0x3f);
    uVar10 = uVar2 << (uVar6 & 0x3f);
    uVar2 = uVar2 >> (param_4 & 0x3f);
    param_3 = param_3 - 2;
    if (param_3 == 0) {
      *param_1 = uVar10 | uVar8;
      param_1[1] = uVar2;
      return lVar1;
    }
    uVar4 = param_2[2];
    uVar3 = param_2[3];
    *param_1 = uVar10 | uVar8;
    param_1 = param_1 + -3;
  }
  else {
    uVar2 = *param_2;
    if (((uint)param_3 >> 1 & 1) != 0) {
      lVar1 = uVar2 << (uVar6 & 0x3f);
      uVar7 = uVar2 >> (param_4 & 0x3f);
      uVar10 = param_2[1];
      uVar5 = param_2[2];
      param_3 = param_3 + 1;
      param_2 = param_2 + -3;
      puVar11 = param_1 + -6;
      goto LAB_00121518;
    }
    lVar1 = uVar2 << (uVar6 & 0x3f);
    uVar2 = uVar2 >> (param_4 & 0x3f);
    param_3 = param_3 - 1;
    if (param_3 == 0) {
      *param_1 = uVar2;
      return lVar1;
    }
    uVar4 = param_2[1];
    uVar3 = param_2[2];
    param_2 = param_2 + -1;
    param_1 = param_1 + -4;
  }
  while( true ) {
    uVar7 = uVar3 >> (param_4 & 0x3f);
    uVar10 = param_2[4];
    uVar5 = param_2[5];
    param_1[4] = uVar4 << (uVar6 & 0x3f) | uVar2;
    param_1[5] = uVar3 << (uVar6 & 0x3f) | uVar4 >> (param_4 & 0x3f);
    puVar11 = param_1;
LAB_00121518:
    param_3 = param_3 - 4;
    uVar9 = uVar10 << (uVar6 & 0x3f);
    uVar10 = uVar10 >> (param_4 & 0x3f);
    uVar8 = uVar5 << (uVar6 & 0x3f);
    uVar2 = uVar5 >> (param_4 & 0x3f);
    if (param_3 == 0) break;
    uVar4 = param_2[6];
    uVar3 = param_2[7];
    param_1 = puVar11 + 4;
    param_2 = param_2 + 4;
    puVar11[6] = uVar9 | uVar7;
    puVar11[7] = uVar8 | uVar10;
  }
  puVar11[6] = uVar9 | uVar7;
  puVar11[7] = uVar8 | uVar10;
  puVar11[8] = uVar2;
  return lVar1;
}

