// 功能：功能未能确认；可见对 BN_dup、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_002556f4
// address: 0x2556f4
// body: available
// range: 0x2556f4-0x2557b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002556f4(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  BIGNUM *pBVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_00254720();
  if (iVar1 == 0) {
LAB_00255714:
    uVar2 = 0;
  }
  else {
    puVar5 = *(undefined4 **)(param_2 + 0x28);
    puVar6 = *(undefined4 **)(param_1 + 0x28);
    *puVar6 = *puVar5;
    if (*(BIGNUM **)(puVar5 + 2) != (BIGNUM *)0x0) {
      pBVar3 = BN_dup(*(BIGNUM **)(puVar5 + 2));
      *(BIGNUM **)(puVar6 + 2) = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_00255714;
    }
    puVar6[7] = puVar5[7];
    *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar5 + 8);
    *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar5 + 10);
    if (*(long *)(puVar5 + 0x10) != 0) {
      CRYPTO_free(*(void **)(puVar6 + 0x10));
      lVar4 = CRYPTO_memdup(*(undefined8 *)(puVar5 + 0x10),*(undefined8 *)(puVar5 + 0x12),
                            "crypto/rsa/rsa_pmeth.c",0x5c);
      *(long *)(puVar6 + 0x10) = lVar4;
      if (lVar4 == 0) goto LAB_00255714;
      *(undefined8 *)(puVar6 + 0x12) = *(undefined8 *)(puVar5 + 0x12);
    }
    uVar2 = 1;
  }
  return uVar2;
}

