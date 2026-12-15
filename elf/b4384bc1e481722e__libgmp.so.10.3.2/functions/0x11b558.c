// 功能：功能未能确认；可见对 __gmpz_realloc、__gmp_primesieve 的调用。
// rea decompile_all
// name: __gmpz_primorial_ui
// address: 0x11b558
// body: available
// range: 0x11b558-0x11b6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_primorial_ui(int *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auStack_c0 [128];
  long local_8;
  
  if (param_2 < 5) {
    **(undefined8 **)(param_1 + 2) = *(undefined8 *)(&DAT_00149a40 + param_2 * 8);
    param_1[1] = 1;
  }
  else {
    if ((long)*param_1 < (long)((param_2 >> 7) + (param_2 >> 6) + 1)) {
      lVar4 = __gmpz_realloc();
    }
    else {
      lVar4 = *(long *)(param_1 + 2);
    }
    lVar5 = __gmp_primesieve(lVar4,param_2);
    uVar7 = 8;
    while (uVar9 = (ulong)((int)uVar7 - 1), *(ulong *)(__gmp_limbroots_table + uVar9 * 8) < param_2)
    {
      uVar7 = uVar9;
    }
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = (lVar5 + 1U) / uVar7;
    }
    local_8 = 0;
    uVar7 = (uVar9 + 1) * 8;
    if (uVar7 < 0x7f01) {
      puVar6 = auStack_c0 + (0x80 - (uVar7 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    uVar7 = 0;
    lVar11 = 0;
    lVar5 = 0;
    uVar8 = 1;
    uVar9 = 6;
    do {
      uVar7 = uVar7 + 1;
      uVar10 = uVar9;
      if ((uVar8 & *(ulong *)(lVar4 + lVar11 * 8)) == 0) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar9;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = param_2;
        uVar10 = uVar7 * 3 + (uVar7 & 1) + 1;
        if (SUB168(auVar1 * auVar2,8) == 0) {
          uVar10 = uVar9 * uVar10;
        }
        else {
          *(ulong *)(puVar6 + lVar5 * 8) = uVar9;
          lVar5 = lVar5 + 1;
        }
      }
      lVar3 = (long)uVar8 >> 0x3f;
      uVar8 = -lVar3 | uVar8 << 1;
      lVar11 = lVar11 + -lVar3;
      uVar9 = uVar10;
    } while (uVar7 <= (param_2 - 5 | 1) / 3);
    if (lVar5 == 0) {
      **(ulong **)(param_1 + 2) = uVar10;
      param_1[1] = 1;
    }
    else {
      *(ulong *)(puVar6 + lVar5 * 8) = uVar10;
      __gmpz_prodlimbs(param_1,puVar6,lVar5 + 1);
    }
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

