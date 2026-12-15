// 功能：功能未能确认；可见对 nettle_sha512_update、memcpy 的调用。
// rea decompile_all
// name: FUN_001ecc54
// address: 0x1ecc54
// body: available
// range: 0x1ecc54-0x1ecd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ecc54(undefined8 *param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_88 [128];
  uint local_8;
  
  if ((ulong)*(uint *)(param_1 + 0x1a) != 0) {
    uVar4 = 0x80 - (ulong)*(uint *)(param_1 + 0x1a);
    uVar5 = param_2;
    if (uVar4 < param_2) {
      uVar5 = uVar4;
    }
    param_3 = param_3 + uVar5;
    param_2 = param_2 - uVar5;
    nettle_sha512_update(param_1,uVar5);
  }
  local_d8 = *param_1;
  uStack_d0 = param_1[1];
  local_c8 = param_1[2];
  uStack_c0 = param_1[3];
  local_b8 = param_1[4];
  uStack_b0 = param_1[5];
  local_a8 = param_1[6];
  uStack_a0 = param_1[7];
  memcpy(auStack_88,param_1 + 10,0x80);
  uVar5 = param_2 & 0x7f;
  local_8 = *(uint *)(param_1 + 0x1a);
  param_2 = param_2 - uVar5;
  if (param_2 != 0) {
    FUN_001f0300(&local_d8,param_3,param_2 >> 7 & 0xffffffff);
    uVar3 = 0;
    while (uVar3 < (uint)(param_2 >> 7)) {
      lVar1 = param_1[8];
      uVar3 = uVar3 + 1;
      param_1[8] = lVar1 + 1;
      lVar2 = param_1[9];
      if (lVar1 + 1 == 0) {
        lVar2 = lVar2 + 1;
      }
      param_1[9] = lVar2;
    }
    param_3 = param_3 + param_2;
  }
  uVar3 = local_8;
  *param_1 = local_d8;
  param_1[1] = uStack_d0;
  param_1[2] = local_c8;
  param_1[3] = uStack_c0;
  param_1[4] = local_b8;
  param_1[5] = uStack_b0;
  param_1[6] = local_a8;
  param_1[7] = uStack_a0;
  memcpy(param_1 + 10,auStack_88,(ulong)local_8);
  *(uint *)(param_1 + 0x1a) = uVar3;
  if (uVar5 != 0) {
    nettle_sha512_update(param_1,uVar5,param_3);
  }
  return;
}

