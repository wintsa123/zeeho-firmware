// 功能：功能未能确认；检查条件 param_1[0x30] == 0。
// rea decompile_all
// name: FUN_004318b0
// address: 0x4318b0
// body: available
// range: 0x4318b0-0x43191b inclusive
// range: 0x431920-0x4319ab inclusive
// range: 0x4319b0-0x4319c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004318b0(uint *param_1)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  
  if (param_1[0x30] == 0) {
    param_1[0x30] = 0xffffffff;
  }
  else if (param_1[0x30] != 0xffffffff) {
    return 0xffffffff;
  }
  if (((*param_1 >> 0xb & 1) != 0) && (iVar2 = FUN_00431688(param_1), iVar2 == -1)) {
    return 0xffffffff;
  }
  pbVar5 = *(byte **)(param_1 + 2);
  pbVar1 = *(byte **)(param_1 + 4);
  if (pbVar5 < pbVar1) {
    *(byte **)(param_1 + 2) = pbVar5 + 1;
    return (ulong)*pbVar5;
  }
  if ((*param_1 >> 8 & 1) == 0) {
    lVar3 = *(long *)(param_1 + 0x18);
  }
  else {
    pbVar5 = *(byte **)(param_1 + 0x12);
    pbVar6 = *(byte **)(param_1 + 0x16);
    uVar7 = *(undefined8 *)(param_1 + 6);
    *param_1 = *param_1 & 0xfffffeff;
    *(byte **)(param_1 + 4) = pbVar6;
    *(byte **)(param_1 + 6) = pbVar5;
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    *(byte **)(param_1 + 0x16) = pbVar1;
    if (pbVar5 < pbVar6) {
      *(byte **)(param_1 + 2) = pbVar5 + 1;
      return (ulong)*pbVar5;
    }
    lVar3 = *(long *)(param_1 + 0x18);
    *(byte **)(param_1 + 2) = pbVar5;
  }
  if (lVar3 == 0) {
    if (*(long *)(param_1 + 0x12) != 0) {
      FUN_00431718(param_1);
    }
  }
  else {
    iVar2 = FUN_00430ee8(param_1,*(undefined8 *)(param_1 + 4));
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00431918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*(long *)(param_1 + 0x36) + 0x28))(param_1);
  return uVar4;
}

