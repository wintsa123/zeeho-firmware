// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_sqr 的调用。
// rea decompile_all
// name: __gmpn_pow_1
// address: 0x126a9c
// body: available
// range: 0x126a9c-0x126c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_pow_1(undefined8 *param_1,undefined8 *param_2,long param_3,ulong param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  if (param_4 < 2) {
    if (param_4 == 0) {
      *param_1 = 1;
      lVar5 = 1;
    }
    else {
      __gmpn_copyi();
      lVar5 = param_3;
    }
  }
  else {
    uVar2 = 0;
    uVar9 = 0x40;
    uVar4 = param_4;
    do {
      uVar2 = uVar2 ^ (uint)uVar4;
      uVar1 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar1;
      uVar4 = uVar4 >> 1;
    } while (uVar4 != 0);
    param_4 = param_4 << (uVar9 & 0x3f);
    if (param_3 == 1) {
      uVar10 = *param_2;
      puVar6 = param_1;
      if ((uVar1 & 1) != 0) {
        puVar6 = param_5;
        param_5 = param_1;
      }
      __gmpn_sqr(puVar6,param_2,1);
      lVar5 = 2 - (ulong)(puVar6[1] == 0);
      iVar8 = 0x3f - uVar1;
      while( true ) {
        puVar7 = puVar6;
        if ((param_4 & 0x7fffffffffffffff) >> 0x3e != 0) {
          lVar3 = __gmpn_mul_1(puVar7,puVar7,lVar5,uVar10);
          puVar7[lVar5] = lVar3;
          if (lVar3 != 0) {
            lVar5 = lVar5 + 1;
          }
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) break;
        __gmpn_sqr(param_5,puVar7,lVar5);
        lVar5 = lVar5 * 2 - (ulong)(param_5[lVar5 * 2 + -1] == 0);
        param_4 = param_4 << 1;
        puVar6 = param_5;
        param_5 = puVar7;
      }
    }
    else {
      puVar6 = param_1;
      if (((uVar2 ^ uVar1) & 1) == 0) {
        puVar6 = param_5;
        param_5 = param_1;
      }
      __gmpn_sqr(puVar6,param_2,param_3);
      lVar5 = param_3 * 2 - (ulong)(puVar6[param_3 * 2 + -1] == 0);
      iVar8 = 0x3f - uVar1;
      while( true ) {
        puVar7 = puVar6;
        if ((param_4 & 0x7fffffffffffffff) >> 0x3e != 0) {
          lVar3 = __gmpn_mul(param_5,puVar6,lVar5,param_2,param_3);
          lVar5 = (lVar5 + param_3) - (ulong)(lVar3 == 0);
          puVar7 = param_5;
          param_5 = puVar6;
        }
        puVar6 = param_5;
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) break;
        __gmpn_sqr(puVar6,puVar7,lVar5);
        lVar5 = lVar5 * 2 - (ulong)(puVar6[lVar5 * 2 + -1] == 0);
        param_4 = param_4 << 1;
        param_5 = puVar7;
      }
    }
  }
  return lVar5;
}

