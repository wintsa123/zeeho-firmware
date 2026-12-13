// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: __gmpn_sec_tabselect
// address: 0x145200
// body: available
// range: 0x145200-0x1452e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
__gmpn_sec_tabselect(ulong *param_1,ulong *param_2,ulong param_3,long param_4,long param_5)

{
  bool bVar1;
  bool bVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  uVar6 = param_3;
  while (uVar6 = uVar6 - 4, -1 < (long)uVar6) {
    lVar10 = 0;
    lVar11 = 0;
    uVar5 = 0;
    uVar7 = 0;
    uVar8 = 0;
    uVar9 = 0;
    puVar3 = param_2;
    lVar4 = param_4;
    do {
      bVar1 = lVar10 == param_5;
      bVar2 = lVar11 == param_5;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 1;
      uVar5 = uVar5 ^ (uVar5 ^ *puVar3) & -(ulong)bVar1;
      uVar7 = uVar7 ^ (uVar7 ^ puVar3[1]) & -(ulong)bVar2;
      uVar8 = uVar8 ^ (uVar8 ^ puVar3[2]) & -(ulong)bVar1;
      uVar9 = uVar9 ^ (uVar9 ^ puVar3[3]) & -(ulong)bVar2;
      puVar3 = puVar3 + param_3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    *param_1 = uVar5;
    param_1[1] = uVar7;
    param_1[2] = uVar8;
    param_1[3] = uVar9;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  if (((uint)param_3 >> 1 & 1) != 0) {
    lVar10 = 0;
    lVar11 = 0;
    uVar6 = 0;
    uVar5 = 0;
    puVar3 = param_2;
    lVar4 = param_4;
    do {
      bVar1 = lVar10 == param_5;
      bVar2 = lVar11 == param_5;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 1;
      uVar6 = uVar6 ^ (uVar6 ^ *puVar3) & -(ulong)bVar1;
      uVar5 = uVar5 ^ (uVar5 ^ puVar3[1]) & -(ulong)bVar2;
      puVar3 = puVar3 + param_3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    *param_1 = uVar6;
    param_1[1] = uVar5;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
  }
  if ((param_3 & 1) != 0) {
    lVar4 = 0;
    uVar6 = 0;
    puVar3 = param_2;
    do {
      bVar1 = lVar4 == param_5;
      lVar4 = lVar4 + 1;
      uVar6 = uVar6 ^ (uVar6 ^ *puVar3) & -(ulong)bVar1;
      puVar3 = puVar3 + param_3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    *param_1 = uVar6;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  auVar12._8_8_ = param_2;
  auVar12._0_8_ = param_1;
  return auVar12;
}

