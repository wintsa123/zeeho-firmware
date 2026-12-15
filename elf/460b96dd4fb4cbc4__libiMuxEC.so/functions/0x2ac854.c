// 功能：功能未能确认；可见对 CRYPTO_malloc、BN_dup 的调用。
// rea decompile_all
// name: FUN_002ac854
// address: 0x2ac854
// body: available
// range: 0x2ac854-0x2ac957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ac854(long param_1,long param_2)

{
  undefined4 *puVar1;
  BIGNUM *pBVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puVar1 = CRYPTO_malloc(0x50,"rsa_pmeth.c",0x67);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x800;
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[6] = 1;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    puVar1[0xc] = 0xfffffffe;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0xe) = 0;
    *(undefined8 *)(puVar1 + 0x12) = 0;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(undefined4 **)(param_1 + 0x40) = puVar1 + 4;
    *(undefined4 *)(param_1 + 0x48) = 2;
    puVar4 = *(undefined4 **)(param_2 + 0x28);
    pBVar2 = *(BIGNUM **)(puVar4 + 2);
    *puVar1 = *puVar4;
    if (pBVar2 != (BIGNUM *)0x0) {
      pBVar2 = BN_dup(pBVar2);
      *(BIGNUM **)(puVar1 + 2) = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) {
        return 0;
      }
    }
    pvVar3 = *(void **)(puVar4 + 0x10);
    puVar1[6] = puVar4[6];
    uVar5 = *(undefined8 *)(puVar4 + 8);
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(puVar4 + 10);
    *(undefined8 *)(puVar1 + 8) = uVar5;
    if (pvVar3 == (void *)0x0) {
      return 1;
    }
    if (*(void **)(puVar1 + 0x10) != (void *)0x0) {
      CRYPTO_free(*(void **)(puVar1 + 0x10));
      pvVar3 = *(void **)(puVar4 + 0x10);
    }
    pvVar3 = BUF_memdup(pvVar3,*(size_t *)(puVar4 + 0x12));
    *(void **)(puVar1 + 0x10) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(puVar4 + 0x12);
      return 1;
    }
  }
  return 0;
}

