// 功能：功能未能确认；可见对 nettle_sha256_update、memcpy 的调用。
// rea decompile_all
// name: FUN_001ecb2c
// address: 0x1ecb2c
// body: available
// range: 0x1ecb2c-0x1ecc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ecb2c(undefined8 *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  if ((ulong)*(uint *)(param_1 + 0xd) != 0) {
    uVar2 = 0x40 - (ulong)*(uint *)(param_1 + 0xd);
    uVar3 = param_2;
    if (uVar2 < param_2) {
      uVar3 = uVar2;
    }
    param_3 = param_3 + uVar3;
    param_2 = param_2 - uVar3;
    nettle_sha256_update(param_1,uVar3);
  }
  uVar3 = param_2 & 0x3f;
  local_70 = *param_1;
  uStack_68 = param_1[1];
  local_60 = param_1[2];
  uStack_58 = param_1[3];
  local_48 = param_1[5];
  uStack_40 = param_1[6];
  local_38 = param_1[7];
  uStack_30 = param_1[8];
  local_28 = param_1[9];
  uStack_20 = param_1[10];
  local_18 = param_1[0xb];
  uStack_10 = param_1[0xc];
  local_8 = *(uint *)(param_1 + 0xd);
  param_2 = param_2 - uVar3;
  if (param_2 != 0) {
    FUN_001ee400(&local_70,param_3,param_2 >> 6 & 0xffffffff);
    for (uVar1 = 0; uVar1 < (uint)(param_2 >> 6); uVar1 = uVar1 + 1) {
      param_1[4] = param_1[4] + 1;
    }
    param_3 = param_3 + param_2;
  }
  uVar1 = local_8;
  *param_1 = local_70;
  param_1[1] = uStack_68;
  param_1[2] = local_60;
  param_1[3] = uStack_58;
  memcpy(param_1 + 5,&local_48,(ulong)local_8);
  *(uint *)(param_1 + 0xd) = uVar1;
  if (uVar3 != 0) {
    nettle_sha256_update(param_1,uVar3,param_3);
  }
  return;
}

