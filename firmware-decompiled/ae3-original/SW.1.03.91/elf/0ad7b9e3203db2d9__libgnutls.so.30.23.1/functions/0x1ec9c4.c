// 功能：功能未能确认；可见对 nettle_sha1_update、memcpy 的调用。
// rea decompile_all
// name: FUN_001ec9c4
// address: 0x1ec9c4
// body: available
// range: 0x1ec9c4-0x1ecb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec9c4(undefined4 *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  uint local_4;
  
  if ((ulong)(uint)param_1[0x18] != 0) {
    uVar2 = 0x40 - (ulong)(uint)param_1[0x18];
    uVar3 = param_2;
    if (uVar2 < param_2) {
      uVar3 = uVar2;
    }
    param_3 = param_3 + uVar3;
    param_2 = param_2 - uVar3;
    nettle_sha1_update(param_1,uVar3);
  }
  local_60 = *param_1;
  local_5c = param_1[1];
  uVar3 = param_2 & 0x3f;
  param_2 = param_2 - uVar3;
  local_58 = param_1[2];
  local_54 = param_1[3];
  local_50 = param_1[4];
  local_44 = *(undefined8 *)(param_1 + 8);
  uStack_3c = *(undefined8 *)(param_1 + 10);
  local_34 = *(undefined8 *)(param_1 + 0xc);
  uStack_2c = *(undefined8 *)(param_1 + 0xe);
  local_24 = *(undefined8 *)(param_1 + 0x10);
  uStack_1c = *(undefined8 *)(param_1 + 0x12);
  local_14 = *(undefined8 *)(param_1 + 0x14);
  uStack_c = *(undefined8 *)(param_1 + 0x16);
  local_4 = param_1[0x18];
  if (param_2 != 0) {
    FUN_001ed140(&local_60,param_3,param_2 >> 6 & 0xffffffff);
    for (uVar1 = 0; uVar1 < (uint)(param_2 >> 6); uVar1 = uVar1 + 1) {
      *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
    }
    param_3 = param_3 + param_2;
  }
  uVar1 = local_4;
  *param_1 = local_60;
  param_1[1] = local_5c;
  param_1[2] = local_58;
  param_1[3] = local_54;
  param_1[4] = local_50;
  memcpy(param_1 + 8,&local_44,(ulong)local_4);
  param_1[0x18] = uVar1;
  if (uVar3 != 0) {
    nettle_sha1_update(param_1,uVar3,param_3);
  }
  return;
}

