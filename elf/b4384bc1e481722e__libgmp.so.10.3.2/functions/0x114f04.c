// 功能：功能未能确认；可见对 __gmpz_oddfac_1、__gmpz_mul_2exp 的调用。
// rea decompile_all
// name: __gmpz_2fac_ui
// address: 0x114f04
// body: available
// range: 0x114f04-0x11506f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_2fac_ui(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong auStack_420 [128];
  
  if ((param_2 & 1) == 0) {
    uVar3 = param_2 >> 1;
    if (param_2 - 1 < 0x51) {
      param_2 = (ulong)(byte)__gmp_limbroots_table[uVar3 + 0x3f];
    }
    else {
      uVar2 = param_2 - (uVar3 & 0x5555555555555555);
      uVar2 = (uVar2 >> 2 & 0x3333333333333333) + (uVar2 & 0x3333333333333333);
      uVar2 = uVar2 + (uVar2 >> 4) & 0xf0f0f0f0f0f0f0f;
      uVar2 = uVar2 + (uVar2 >> 8);
      uVar2 = uVar2 + (uVar2 >> 0x10);
      param_2 = param_2 - (uVar2 + (uVar2 >> 0x20) & 0xff);
    }
    __gmpz_oddfac_1(param_1,uVar3,0);
    __gmpz_mul_2exp(param_1,param_1,param_2);
  }
  else if (param_2 < 0x22) {
    **(undefined8 **)(param_1 + 8) = *(undefined8 *)(__gmp_odd2fac_table + (param_2 >> 1) * 8);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else if (param_2 < 0x254) {
    lVar4 = 1;
    lVar1 = -((param_2 / 10) * 8 + 0x26 & 0xfffffffffffffff0);
    *(undefined8 *)((long)auStack_420 + lVar1 + 0x400) = 0x57e22099c030d941;
    uVar3 = param_2;
    while( true ) {
      uVar3 = uVar3 - 2;
      if (uVar3 < 0x22) break;
      if (param_2 < 0x6df5b0f768ce2d) {
        param_2 = param_2 * uVar3;
      }
      else {
        *(ulong *)((long)auStack_420 + lVar4 * 8 + lVar1 + 0x400) = param_2;
        param_2 = uVar3;
        lVar4 = lVar4 + 1;
      }
    }
    *(ulong *)((long)auStack_420 + lVar4 * 8 + lVar1 + 0x400) = param_2;
    __gmpz_prodlimbs(param_1);
  }
  else {
    __gmpz_oddfac_1(param_1,param_2,1);
  }
  return;
}

