// 功能：功能未能确认；函数体调用了 FUN_0022fe4c。
// rea decompile_all
// name: CRYPTO_ccm128_encrypt_ccm64
// address: 0x230564
// body: available
// range: 0x230564-0x23074f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_ccm128_encrypt_ccm64(byte *param_1,long param_2,long param_3,ulong param_4,code *param_5)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_10 [2];
  
  bVar4 = *param_1;
  pcVar2 = *(code **)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar4 >> 6 & 1) == 0) {
    (*pcVar2)(param_1,param_1 + 0x10,uVar3);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  }
  *param_1 = (byte)(bVar4 & 7);
  uVar6 = 0;
  uVar8 = (ulong)(0xf - (bVar4 & 7));
  for (uVar9 = uVar8; (int)uVar9 != 0xf; uVar9 = uVar9 + 1) {
    bVar5 = param_1[uVar9];
    param_1[uVar9] = 0;
    uVar6 = (bVar5 | uVar6) << 8;
  }
  uVar6 = param_1[0xf] | uVar6;
  param_1[0xf] = 1;
  if (uVar6 != param_4) {
    return 0xffffffff;
  }
  uVar9 = *(long *)(param_1 + 0x20) + ((param_4 + 0xf | 8) >> 3);
  *(ulong *)(param_1 + 0x20) = uVar9;
  if (0x2000000000000000 < uVar9) {
    return 0xfffffffe;
  }
  uVar9 = param_4 >> 4;
  if (uVar9 == 0) {
    if (param_4 == 0) goto LAB_002306dc;
  }
  else {
    (*param_5)(param_2,param_3,uVar9,uVar3,param_1,param_1 + 0x10);
    uVar7 = param_4 & 0xfffffffffffffff0;
    uVar6 = param_4 - uVar7;
    if (uVar6 == 0) goto LAB_002306dc;
    param_2 = param_2 + uVar7;
    param_3 = param_3 + uVar7;
    FUN_0022fe4c(param_1,uVar9);
  }
  uVar9 = 0;
  do {
    uVar7 = uVar9 + 1;
    param_1[uVar9 + 0x10] = param_1[uVar9 + 0x10] ^ *(byte *)(param_2 + uVar9);
    uVar9 = uVar7;
  } while (uVar7 != uVar6);
  (*pcVar2)(param_1 + 0x10,param_1 + 0x10,uVar3);
  (*pcVar2)(param_1,local_10,uVar3);
  uVar9 = 0;
  do {
    *(byte *)(param_3 + uVar9) = *(byte *)((long)local_10 + uVar9) ^ *(byte *)(param_2 + uVar9);
    uVar9 = uVar9 + 1;
  } while (uVar7 != uVar9);
LAB_002306dc:
  do {
    param_1[uVar8] = 0;
    uVar1 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar1;
  } while (uVar1 != 0x10);
  (*pcVar2)(param_1,local_10,uVar3);
  *param_1 = bVar4;
  *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ local_10[0];
  *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ local_10[1];
  return 0;
}

