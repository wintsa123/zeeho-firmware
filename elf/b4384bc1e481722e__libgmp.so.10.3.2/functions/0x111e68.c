// 功能：功能未能确认；可见对 LZCOUNT、__gmpz_realloc 的调用。
// rea decompile_all
// name: FUN_00111e68
// address: 0x111e68
// body: available
// range: 0x111e68-0x11202b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111e68(int *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  
  if ((long)*param_1 < (long)(((0x40 - LZCOUNT(param_2)) * param_3 >> 6) + 3)) {
    puVar5 = (undefined8 *)__gmpz_realloc();
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 2);
  }
  uVar12 = 8;
  while( true ) {
    if (param_2 <= *(ulong *)(__gmp_limbroots_table + (ulong)(uVar12 - 1) * 8)) break;
    uVar12 = uVar12 - 1;
  }
  if (7 < uVar12) {
    uVar12 = 8;
  }
  uVar3 = (ulong)uVar12;
  if (param_3 < uVar12) {
    uVar3 = param_3;
  }
  lVar8 = (param_2 - param_3) + 1;
  iVar4 = (int)uVar3 + -1;
  uVar11 = uVar3 & 0xffffffff;
  uVar9 = (int)param_3 - (int)uVar3;
  uVar6 = (*(code *)(&PTR_LAB_001669a0)[iVar4])(lVar8);
  *puVar5 = uVar6;
  uVar12 = (uint)(byte)(&DAT_00149740)[iVar4];
  lVar10 = uVar3 + lVar8;
  lVar8 = 1;
  while (uVar9 != 0) {
    uVar2 = (uint)uVar11;
    if ((int)uVar9 < (int)(uint)uVar11) {
      uVar2 = uVar9;
    }
    uVar11 = (ulong)uVar2;
    uVar9 = uVar9 - uVar2;
    uVar6 = (*(code *)(&PTR_LAB_001669a0)[(int)(uVar2 - 1)])(lVar10);
    uVar12 = uVar12 + (byte)(&DAT_00149740)[(int)(uVar2 - 1)];
    lVar7 = __gmpn_mul_1(puVar5,puVar5,lVar8,uVar6);
    lVar1 = lVar8;
    if (lVar7 != 0) {
      lVar1 = lVar8 + 1;
    }
    puVar5[lVar8] = lVar7;
    lVar10 = lVar10 + (int)uVar2;
    lVar8 = lVar1;
  }
  __gmpn_pi1_bdiv_q_1(puVar5,puVar5,lVar8,*(undefined8 *)(__gmp_oddfac_table + param_3 * 8),
                      *(undefined8 *)(&DAT_00149540 + (param_3 - 2) * 8),
                      (byte)__gmp_limbroots_table[(param_3 >> 1) + 0x3f] - uVar12);
  do {
    lVar8 = lVar8 + -1;
  } while (puVar5[lVar8] == 0);
  param_1[1] = (int)lVar8 + 1;
  return;
}

