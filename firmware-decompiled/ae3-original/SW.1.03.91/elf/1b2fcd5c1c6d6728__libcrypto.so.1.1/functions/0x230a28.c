// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: CRYPTO_cfb128_encrypt
// address: 0x230a28
// body: available
// range: 0x230a28-0x230c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cfb128_encrypt
               (byte *param_1,byte *param_2,ulong param_3,undefined8 param_4,long param_5,
               uint *param_6,int param_7,code *param_8)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  uVar6 = *param_6;
  if (param_7 == 0) {
    for (; uVar6 != 0 && param_3 != 0; uVar6 = uVar6 + 1 & 0xf) {
      bVar2 = *param_1;
      param_3 = param_3 - 1;
      *param_2 = bVar2 ^ *(byte *)(param_5 + (ulong)uVar6);
      *(byte *)(param_5 + (ulong)uVar6) = bVar2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = param_3;
    while( true ) {
      if (uVar3 < 0x10) break;
      (*param_8)(param_5,param_5,param_4);
      for (; uVar6 < 0x10; uVar6 = uVar6 + 8) {
        uVar4 = (ulong)uVar6;
        uVar5 = *(ulong *)(param_1 + uVar4 + (param_3 - uVar3));
        *(ulong *)(param_2 + uVar4 + (param_3 - uVar3)) = *(ulong *)(param_5 + uVar4) ^ uVar5;
        *(ulong *)(param_5 + uVar4) = uVar5;
      }
      uVar3 = uVar3 - 0x10;
      uVar6 = 0;
    }
    lVar7 = param_3 + (param_3 >> 4) * -0x10;
    lVar8 = (param_3 >> 4) * 0x10;
    if (lVar7 != 0) {
      uVar1 = uVar6 + (int)lVar7;
      (*param_8)(param_5,param_5,param_4);
      for (; uVar6 != uVar1; uVar6 = uVar6 + 1) {
        uVar3 = (ulong)uVar6;
        bVar2 = param_1[lVar8 + uVar3];
        param_2[lVar8 + uVar3] = bVar2 ^ *(byte *)(param_5 + uVar3);
        *(byte *)(param_5 + uVar3) = bVar2;
      }
    }
  }
  else {
    for (; uVar6 != 0 && param_3 != 0; uVar6 = uVar6 + 1 & 0xf) {
      param_3 = param_3 - 1;
      bVar2 = *(byte *)(param_5 + (ulong)uVar6) ^ *param_1;
      *(byte *)(param_5 + (ulong)uVar6) = bVar2;
      *param_2 = bVar2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = param_3;
    while( true ) {
      if (uVar3 < 0x10) break;
      (*param_8)(param_5,param_5,param_4);
      for (; uVar6 < 0x10; uVar6 = uVar6 + 8) {
        uVar4 = (ulong)uVar6;
        uVar5 = *(ulong *)(param_1 + uVar4 + (param_3 - uVar3)) ^ *(ulong *)(param_5 + uVar4);
        *(ulong *)(param_5 + uVar4) = uVar5;
        *(ulong *)(param_2 + uVar4 + (param_3 - uVar3)) = uVar5;
      }
      uVar3 = uVar3 - 0x10;
      uVar6 = 0;
    }
    lVar8 = (param_3 >> 4) * 0x10;
    lVar7 = param_3 + (param_3 >> 4) * -0x10;
    if (lVar7 != 0) {
      uVar1 = uVar6 + (int)lVar7;
      (*param_8)(param_5,param_5,param_4);
      for (; uVar6 != uVar1; uVar6 = uVar6 + 1) {
        uVar3 = (ulong)uVar6;
        bVar2 = param_1[lVar8 + uVar3] ^ *(byte *)(param_5 + uVar3);
        *(byte *)(param_5 + uVar3) = bVar2;
        param_2[lVar8 + uVar3] = bVar2;
      }
    }
  }
  *param_6 = uVar6;
  return;
}

