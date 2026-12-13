// 功能：功能未能确认；可见对 __gmp_init_primesieve、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: FUN_00129af0
// address: 0x129af0
// body: available
// range: 0x129af0-0x129caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00129af0(undefined8 param_1,long param_2,ulong param_3,ulong param_4,long param_5,int param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 auStack_320 [128];
  long local_228;
  undefined1 auStack_220 [544];
  
  local_228 = 0;
  __gmp_init_primesieve(auStack_220);
  uVar9 = param_5 + 3U >> 1;
  if ((ulong)(param_2 * 0x38) < 0x7f01) {
    puVar6 = auStack_320 + (0x80 - (param_2 * 0x38 + 0x1eU & 0xfffffffffffffff0));
  }
  else {
    puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_228);
  }
  puVar1 = puVar6 + param_2 * 8;
  puVar2 = puVar6 + param_2 * 0x10;
  if (param_2 != 0) {
    lVar5 = 0;
    do {
      *(undefined8 *)(puVar1 + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (param_2 != lVar5);
  }
  uVar7 = uVar9 - 1 >> 6;
  __gmpn_binvert(puVar6,param_1,uVar7 + 1,puVar2);
  uVar9 = uVar9 & 0x3f;
  if (uVar9 != 0) {
    lVar5 = uVar7 * 8;
    *(ulong *)(puVar6 + lVar5) = *(ulong *)(puVar6 + lVar5) & (-1L << uVar9 ^ 0xffffffffffffffffU);
  }
  if (param_6 != 0) {
    __gmp_nextprime(auStack_220);
  }
  if (param_4 == 0) {
    do {
      uVar9 = __gmp_nextprime(auStack_220);
      if (param_3 <= uVar9) goto LAB_00129bf8;
      iVar4 = FUN_00129910(puVar1,param_1,uVar9,puVar6,param_2,param_5,puVar2);
    } while (iVar4 == 0);
  }
  else {
    uVar9 = param_4 + 1;
    if (param_3 < param_4 + 1) {
      uVar9 = param_3;
    }
    do {
      uVar7 = __gmp_nextprime(auStack_220);
      if (uVar9 <= uVar7) goto LAB_00129bf8;
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = param_4 / uVar7;
      }
    } while ((param_4 != uVar3 * uVar7) ||
            (iVar4 = FUN_00129910(puVar1,param_1,uVar7,puVar6,param_2,param_5,puVar2), iVar4 == 0));
  }
  uVar8 = 1;
LAB_00129c44:
  if (local_228 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar8;
LAB_00129bf8:
  uVar8 = 0;
  goto LAB_00129c44;
}

