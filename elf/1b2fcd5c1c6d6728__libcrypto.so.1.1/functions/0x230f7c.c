// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: CRYPTO_ctr128_encrypt_ctr32
// address: 0x230f7c
// body: available
// range: 0x230f7c-0x2310e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_ctr128_encrypt_ctr32
               (byte *param_1,byte *param_2,ulong param_3,undefined8 param_4,long param_5,
               undefined8 *param_6,uint *param_7,code *param_8)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  
  for (uVar3 = *param_7; uVar3 != 0 && param_3 != 0; uVar3 = uVar3 + 1 & 0xf) {
    param_3 = param_3 - 1;
    *param_2 = *(byte *)((long)param_6 + (ulong)uVar3) ^ *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  uVar1 = (*(uint *)(param_5 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_5 + 0xc) & 0xff00ff) << 8;
  uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  for (; 0xf < param_3; param_3 = param_3 + uVar2 * -0x10) {
    uVar2 = param_3 >> 4;
    if (0x10000000 < uVar2) {
      uVar2 = 0x10000000;
    }
    uVar5 = (ulong)(uint)((int)uVar5 + (int)uVar2);
    if (uVar5 < uVar2) {
      uVar2 = uVar2 - uVar5;
      uVar5 = 0;
    }
    (*param_8)(param_1,param_2,uVar2,param_4,param_5);
    uVar4 = (uint)uVar5;
    uVar1 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)(param_5 + 0xc) = uVar1 >> 0x10 | uVar1 << 0x10;
    if (uVar4 == 0) {
      FUN_00230e08(param_5);
    }
    param_2 = param_2 + uVar2 * 0x10;
    param_1 = param_1 + uVar2 * 0x10;
  }
  if (param_3 != 0) {
    *param_6 = 0;
    param_6[1] = 0;
    uVar1 = (int)uVar5 + 1;
    (*param_8)(param_6,param_6,1,param_4,param_5);
    uVar4 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    *(uint *)(param_5 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
    if (uVar1 == 0) {
      FUN_00230e08(param_5);
    }
    uVar1 = uVar3 + (int)param_3;
    for (; uVar3 != uVar1; uVar3 = uVar3 + 1) {
      uVar5 = (ulong)uVar3;
      param_2[uVar5] = param_1[uVar5] ^ *(byte *)((long)param_6 + uVar5);
    }
  }
  *param_7 = uVar3;
  return;
}

