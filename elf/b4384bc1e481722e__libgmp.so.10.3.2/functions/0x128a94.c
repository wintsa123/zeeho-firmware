// 功能：功能未能确认；可见对 LZCOUNT、__gmp_assert_fail 的调用。
// rea decompile_all
// name: __gmpn_set_str_compute_powtab
// address: 0x128a94
// body: available
// range: 0x128a94-0x128c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_set_str_compute_powtab(long param_1,ulong *param_2,long param_3,int param_4)

{
  ulong *puVar1;
  ulong *extraout_x1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar10 = (ulong)*(int *)(__gmpn_bases + (long)param_4 * 0x28);
  lVar3 = LZCOUNT(param_3 + -1);
  uVar13 = *(ulong *)(__gmpn_bases + (long)param_4 * 0x28 + 0x18);
  uVar11 = 0x3e - lVar3;
  puVar1 = param_2 + param_3 + 0x40;
  *param_2 = uVar13;
  lVar2 = (0x3f - lVar3) * 0x28;
  uVar4 = 1;
  puVar8 = (ulong *)(param_1 + uVar11 * 0x28);
  uVar9 = 0;
  lVar3 = param_1 + lVar2;
  *(ulong **)(param_1 + lVar2) = param_2;
  *(undefined8 *)(lVar3 + 8) = 1;
  *(undefined8 *)(lVar3 + 0x10) = 0;
  *(ulong *)(lVar3 + 0x18) = uVar10;
  *(int *)(lVar3 + 0x20) = param_4;
  puVar7 = param_2 + 1;
  uVar12 = uVar10;
  for (; -1 < (long)uVar11; uVar11 = uVar11 - 1) {
    lVar3 = uVar4 * 2;
    if (puVar1 <= puVar7 + lVar3) {
      __gmp_assert_fail("set_str.c",0xb2,"powtab_mem_ptr < powtab_mem + ((un) + 64)");
      param_2 = extraout_x1;
    }
    uVar5 = uVar4 * 2;
    uVar6 = uVar5 - 1;
    __gmpn_sqr(puVar7,param_2,uVar4);
    uVar12 = uVar12 * 2;
    uVar4 = uVar6;
    if (puVar7[uVar6] != 0) {
      uVar4 = uVar5;
    }
    if (((uint)(param_3 + -1 >> (uVar11 & 0x3f)) >> 1 & 1) == 0) {
      __gmpn_divexact_1(puVar7,puVar7,uVar4,uVar13);
      uVar12 = uVar12 - uVar10;
      uVar4 = uVar4 - (puVar7[uVar4 - 1] == 0);
    }
    lVar2 = uVar4 + uVar9 * 2;
    for (param_2 = puVar7;
        (uVar9 = lVar2 - uVar4, *param_2 == 0 && (((-uVar13 & uVar13) - 1 & param_2[1]) == 0));
        param_2 = param_2 + 1) {
      uVar4 = uVar4 - 1;
    }
    *puVar8 = (ulong)param_2;
    puVar8[1] = uVar4;
    puVar8[2] = uVar9;
    puVar8[3] = uVar12;
    *(int *)(puVar8 + 4) = param_4;
    puVar8 = puVar8 + -5;
    puVar7 = puVar7 + lVar3;
  }
  return;
}

