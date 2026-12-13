// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_sqr 的调用。
// rea decompile_all
// name: __gmpn_fib2_ui
// address: 0x122168
// body: available
// range: 0x122168-0x12234f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_fib2_ui(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong auStack_470 [128];
  long local_8;
  
  uVar8 = 1;
  for (uVar5 = param_3; 0x5d < uVar5; uVar5 = uVar5 >> 1) {
    uVar8 = uVar8 << 1;
  }
  *param_2 = *(undefined8 *)(__gmp_fib_table + (long)(int)uVar5 * 8);
  *param_1 = *(long *)(__gmp_fib_table + (uVar5 + 1) * 8);
  if (uVar8 == 1) {
    lVar6 = 1;
  }
  else {
    local_8 = 0;
    uVar5 = ((param_3 >> 5) * 0x17 >> 6) + 4;
    if (uVar5 < 0xfe1) {
      puVar4 = (ulong *)((long)auStack_470 + (0x400 - (uVar5 * 8 + 0x1e & 0x7ffffffffffffff0)));
    }
    else {
      puVar4 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    lVar6 = 1;
    do {
      __gmpn_sqr(puVar4,param_1,lVar6);
      __gmpn_sqr(param_1,param_2,lVar6);
      lVar7 = lVar6 * 2 - (ulong)(puVar4[lVar6 * 2 + -1] == 0);
      uVar1 = __gmpn_add_n(param_2,puVar4,param_1,lVar7);
      param_2[lVar7] = uVar1;
      lVar2 = __gmpn_lshift(puVar4,puVar4,lVar7,2);
      uVar5 = uVar8 & param_3;
      uVar8 = uVar8 >> 1;
      *puVar4 = *puVar4 | (ulong)(uVar5 == 0) << 1;
      lVar3 = __gmpn_sub_n(param_1,puVar4,param_1,lVar7);
      lVar6 = lVar7;
      if (lVar2 - lVar3 != 0) {
        lVar6 = lVar7 + 1;
      }
      *param_1 = *param_1 + (ulong)(uVar5 != 0) * -2;
      param_1[lVar7] = lVar2 - lVar3;
      if ((param_3 & uVar8) == 0) {
        __gmpn_sub_n(param_1,param_1,param_2,lVar6);
        lVar6 = lVar6 - (ulong)(param_1[lVar6 + -1] == 0);
      }
      else {
        __gmpn_sub_n(param_2,param_1,param_2,lVar6);
      }
    } while (uVar8 != 1);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return lVar6;
}

