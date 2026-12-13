// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: AACGetLastFrameInfo
// address: 0x1059f8
// body: available
// range: 0x1059f8-0x105a3b inclusive
// range: 0x105a40-0x105a6b inclusive
// range: 0x105a70-0x105a87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AACGetLastFrameInfo(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x84);
  iVar3 = *(int *)(param_1 + 0x88);
  iVar4 = *(int *)(param_1 + 0x94);
  *param_2 = *(undefined4 *)(param_1 + 0x80);
  param_2[1] = iVar1;
  param_2[2] = iVar3;
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    param_2[3] = iVar3;
    param_2[4] = 0x10;
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    param_2[7] = *(undefined4 *)(param_1 + 0x98);
    param_2[8] = uVar2;
    param_2[5] = iVar1 * 0x400;
    param_2[6] = uVar5;
    return;
  }
  param_2[3] = iVar3 << 1;
  param_2[4] = 0x10;
  uVar6 = *(undefined4 *)(param_1 + 0x8c);
  uVar2 = *(undefined4 *)(param_1 + 0x98);
  uVar5 = *(undefined4 *)(param_1 + 0x9c);
  param_2[5] = iVar1 << 0xb;
  param_2[6] = uVar6;
  param_2[7] = uVar2;
  param_2[8] = uVar5;
  return;
}

