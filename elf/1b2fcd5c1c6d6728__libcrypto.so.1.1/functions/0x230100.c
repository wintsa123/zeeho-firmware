// 功能：功能未能确认；函数体调用了 FUN_0022fe20。
// rea decompile_all
// name: CRYPTO_ccm128_encrypt
// address: 0x230100
// body: available
// range: 0x230100-0x230357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_ccm128_encrypt(byte *param_1,long param_2,ulong *param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  ulong local_10 [2];
  
  bVar5 = *param_1;
  pcVar4 = *(code **)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar5 >> 6 & 1) == 0) {
    (*pcVar4)(param_1,param_1 + 0x10,uVar8);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  }
  *param_1 = (byte)(bVar5 & 7);
  uVar7 = 0;
  uVar9 = (ulong)(0xf - (bVar5 & 7));
  for (uVar10 = uVar9; (int)uVar10 != 0xf; uVar10 = uVar10 + 1) {
    bVar6 = param_1[uVar10];
    param_1[uVar10] = 0;
    uVar7 = (bVar6 | uVar7) << 8;
  }
  bVar6 = param_1[0xf];
  param_1[0xf] = 1;
  if ((bVar6 | uVar7) == param_4) {
    uVar10 = *(long *)(param_1 + 0x20) + ((param_4 + 0xf | 8) >> 3);
    *(ulong *)(param_1 + 0x20) = uVar10;
    if (uVar10 < 0x2000000000000001) {
      param_4 = param_4 >> 4;
      puVar13 = (ulong *)(param_2 + 8);
      puVar3 = puVar13 + param_4 * 2;
      puVar12 = param_3;
      for (; puVar13 != puVar3; puVar13 = puVar13 + 2) {
        *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ puVar13[-1];
        *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ *puVar13;
        (*pcVar4)(param_1 + 0x10,param_1 + 0x10,uVar8);
        (*pcVar4)(param_1,local_10,uVar8);
        FUN_0022fe20(param_1);
        *puVar12 = local_10[0] ^ puVar13[-1];
        puVar12[1] = local_10[1] ^ *puVar13;
        puVar12 = puVar12 + 2;
      }
      param_2 = param_2 + param_4 * 0x10;
      lVar11 = (bVar6 | uVar7) + param_4 * -0x10;
      if (lVar11 != 0) {
        lVar14 = 0;
        do {
          lVar2 = lVar14 + 1;
          param_1[lVar14 + 0x10] = param_1[lVar14 + 0x10] ^ *(byte *)(param_2 + lVar14);
          lVar14 = lVar2;
        } while (lVar2 != lVar11);
        (*pcVar4)(param_1 + 0x10,param_1 + 0x10,uVar8);
        (*pcVar4)(param_1,local_10,uVar8);
        lVar11 = 0;
        do {
          *(byte *)((long)param_3 + lVar11 + param_4 * 0x10) =
               *(byte *)((long)local_10 + lVar11) ^ *(byte *)(param_2 + lVar11);
          lVar11 = lVar11 + 1;
        } while (lVar11 != lVar2);
      }
      do {
        param_1[uVar9] = 0;
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
      } while (uVar1 != 0x10);
      (*pcVar4)(param_1,local_10,uVar8);
      *param_1 = bVar5;
      *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ local_10[0];
      *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ local_10[1];
      uVar8 = 0;
    }
    else {
      uVar8 = 0xfffffffe;
    }
  }
  else {
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

