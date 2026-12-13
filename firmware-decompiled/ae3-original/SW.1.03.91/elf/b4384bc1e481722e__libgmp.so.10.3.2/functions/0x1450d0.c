// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: __gmpn_copyi
// address: 0x1450d0
// body: available
// range: 0x1450d0-0x145137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_copyi(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (3 < (long)param_3) {
    uVar2 = param_3;
    if (((uint)param_1 >> 3 & 1) != 0) {
      uVar4 = *param_2;
      param_2 = param_2 + 1;
      uVar2 = param_3 - 1;
      *param_1 = uVar4;
      param_1 = param_1 + 1;
    }
    uVar4 = *param_2;
    uVar7 = param_2[1];
    param_2 = param_2 + 2;
    param_3 = uVar2 - 6;
    uVar3 = param_3;
    if (5 < (long)uVar2) {
      do {
        uVar5 = *param_2;
        uVar6 = param_2[1];
        *param_1 = uVar4;
        param_1[1] = uVar7;
        uVar4 = param_2[2];
        uVar7 = param_2[3];
        param_2 = param_2 + 4;
        param_1[2] = uVar5;
        param_1[3] = uVar6;
        param_1 = param_1 + 4;
        param_3 = uVar3 - 4;
        bVar1 = 3 < (long)uVar3;
        uVar3 = param_3;
      } while (bVar1);
    }
    *param_1 = uVar4;
    param_1[1] = uVar7;
    param_1 = param_1 + 2;
  }
  if (((uint)param_3 >> 1 & 1) != 0) {
    uVar4 = *param_2;
    uVar7 = param_2[1];
    param_2 = param_2 + 2;
    *param_1 = uVar4;
    param_1[1] = uVar7;
    param_1 = param_1 + 2;
  }
  if ((param_3 & 1) != 0) {
    *param_1 = *param_2;
  }
  return;
}

