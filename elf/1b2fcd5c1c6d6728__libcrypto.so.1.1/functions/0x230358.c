// 功能：功能未能确认；函数体调用了 FUN_0022fe20。
// rea decompile_all
// name: CRYPTO_ccm128_decrypt
// address: 0x230358
// body: available
// range: 0x230358-0x230563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_ccm128_decrypt(byte *param_1,long param_2,long param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong local_10 [2];
  
  bVar6 = *param_1;
  pcVar5 = *(code **)(param_1 + 0x28);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar6 >> 6 & 1) == 0) {
    (*pcVar5)(param_1,param_1 + 0x10,uVar9);
  }
  *param_1 = (byte)(bVar6 & 7);
  uVar8 = 0;
  uVar11 = (ulong)(0xf - (bVar6 & 7));
  for (uVar10 = uVar11; (int)uVar10 != 0xf; uVar10 = uVar10 + 1) {
    bVar7 = param_1[uVar10];
    param_1[uVar10] = 0;
    uVar8 = (bVar7 | uVar8) << 8;
  }
  bVar7 = param_1[0xf];
  param_1[0xf] = 1;
  if ((bVar7 | uVar8) == param_4) {
    lVar13 = 0;
    while( true ) {
      lVar3 = param_3 + lVar13;
      lVar4 = param_2 + lVar13;
      if (lVar13 == (param_4 >> 4) << 4) break;
      (*pcVar5)(param_1,local_10,uVar9);
      FUN_0022fe20(param_1);
      uVar10 = local_10[0] ^ *(ulong *)(param_2 + lVar13);
      *(ulong *)(param_3 + lVar13) = uVar10;
      lVar13 = lVar13 + 0x10;
      *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ uVar10;
      uVar10 = *(ulong *)(lVar4 + 8) ^ local_10[1];
      *(ulong *)(lVar3 + 8) = uVar10;
      *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ uVar10;
      (*pcVar5)(param_1 + 0x10,param_1 + 0x10,uVar9);
    }
    lVar13 = (bVar7 | uVar8) + (param_4 >> 4) * -0x10;
    if (lVar13 != 0) {
      (*pcVar5)(param_1,local_10,uVar9);
      lVar12 = 0;
      do {
        bVar7 = *(byte *)((long)local_10 + lVar12) ^ *(byte *)(lVar4 + lVar12);
        *(byte *)(lVar3 + lVar12) = bVar7;
        lVar2 = lVar12 + 1;
        param_1[lVar12 + 0x10] = bVar7 ^ param_1[lVar12 + 0x10];
        lVar12 = lVar2;
      } while (lVar13 != lVar2);
      (*pcVar5)(param_1 + 0x10,param_1 + 0x10,uVar9);
    }
    do {
      param_1[uVar11] = 0;
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar1;
    } while (uVar1 != 0x10);
    (*pcVar5)(param_1,local_10,uVar9);
    *param_1 = bVar6;
    *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ local_10[0];
    *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ local_10[1];
    uVar9 = 0;
  }
  else {
    uVar9 = 0xffffffff;
  }
  return uVar9;
}

