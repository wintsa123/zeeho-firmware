// 功能：功能未能确认；可见对 LZCOUNT、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_powlo
// address: 0x143a5c
// body: available
// range: 0x143a5c-0x143cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_powlo(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auStack_100 [128];
  long local_8;
  
  uVar9 = param_4 * 0x40 - LZCOUNT(*(undefined8 *)(param_3 + param_4 * 8 + -8));
  local_8 = 0;
  uVar5 = 1;
  do {
    uVar2 = uVar5;
    uVar5 = uVar2 + 1;
  } while (*(ulong *)(&UNK_0014d388 + (uVar2 + 1) * 8) < uVar9);
  uVar1 = (int)uVar2 - 1;
  uVar5 = (param_5 << ((ulong)uVar1 & 0x3f)) * 8;
  if (uVar5 < 0x7f01) {
    puVar4 = auStack_100 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  __gmpn_copyi(puVar4,param_2,param_5);
  __gmpn_sqrlo(param_6,param_2,param_5);
  lVar11 = param_5 * 8;
  puVar6 = puVar4;
  for (lVar10 = (long)((1 << (ulong)(uVar1 & 0x1f)) + -1); lVar10 != 0; lVar10 = lVar10 + -1) {
    __gmpn_mullo_n(puVar6 + lVar11,puVar6,param_6,param_5);
    puVar6 = puVar6 + lVar11;
  }
  uVar3 = FUN_001439f4(param_3,uVar9,uVar2 & 0xffffffff);
  uVar5 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
  uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
  uVar12 = (ulong)(int)uVar2;
  uVar7 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
  uVar5 = uVar7 + (uVar9 - uVar12);
  __gmpn_copyi(param_1,puVar4 + ((uVar3 >> (uVar7 & 0x3f)) >> 1) * lVar11,param_5);
  do {
    if ((*(ulong *)(param_3 + (uVar5 - 1 >> 6) * 8) >> ((int)uVar5 - 1U & 0x3f) & 1) == 0) {
      __gmpn_sqrlo(param_6,param_1,param_5);
      __gmpn_copyi(param_1,param_6,param_5);
      uVar5 = uVar5 - 1;
    }
    else {
      uVar9 = FUN_001439f4(param_3,uVar5,uVar2 & 0xffffffff);
      if (uVar5 < uVar12) {
        lVar10 = 0;
      }
      else {
        lVar10 = uVar5 - uVar12;
        uVar5 = uVar2 & 0xffffffff;
      }
      uVar3 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      uVar3 = LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
      for (iVar8 = (int)uVar5 - (int)uVar3; 1 < iVar8; iVar8 = iVar8 + -2) {
        __gmpn_sqrlo(param_6,param_1,param_5);
        __gmpn_sqrlo(param_1,param_6,param_5);
      }
      if (iVar8 == 0) {
        __gmpn_copyi();
      }
      else {
        __gmpn_sqrlo(param_6,param_1,param_5);
      }
      __gmpn_mullo_n(param_1,param_6,puVar4 + ((uVar9 >> (uVar3 & 0x3f)) >> 1) * lVar11,param_5);
      uVar5 = uVar3 + lVar10;
    }
  } while (uVar5 != 0);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return;
}

