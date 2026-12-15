// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// rea decompile_all
// name: FUN_002555c4
// address: 0x2555c4
// body: available
// range: 0x2555c4-0x2556f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002555c4(undefined8 *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  RSA *r;
  BIGNUM *a;
  long lVar2;
  stack_st_void *psVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)param_1[5];
  if (*(long *)(puVar5 + 2) == 0) {
    a = BN_new();
    *(BIGNUM **)(puVar5 + 2) = a;
    if (a == (BIGNUM *)0x0) {
      return 0;
    }
    iVar1 = BN_set_word(a,0x10001);
    if (iVar1 == 0) {
      return 0;
    }
  }
  r = RSA_new();
  if (r == (RSA *)0x0) {
    return 0;
  }
  if (param_1[7] == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = BN_GENCB_new();
    if (lVar2 == 0) goto LAB_00255644;
    FUN_00227100(lVar2,param_1);
  }
  iVar1 = RSA_generate_multi_prime_key(r,*puVar5,puVar5[4],*(undefined8 *)(puVar5 + 2),lVar2);
  BN_GENCB_free(lVar2);
  if (iVar1 < 1) {
    RSA_free(r);
    return iVar1;
  }
  if (*(int *)*param_1 == 0x390) {
    lVar2 = param_1[5];
    iVar4 = *(int *)(lVar2 + 0x30);
    if ((*(long *)(lVar2 + 0x20) == 0) && (*(long *)(lVar2 + 0x28) == 0)) {
      if (iVar4 == -2) goto LAB_002556b0;
    }
    else if (iVar4 == -2) {
      iVar4 = 0;
    }
    psVar3 = (stack_st_void *)FUN_0024f0a4(*(long *)(lVar2 + 0x20),*(long *)(lVar2 + 0x28),iVar4);
    (r->ex_data).sk = psVar3;
    if (psVar3 == (stack_st_void *)0x0) {
LAB_00255644:
      RSA_free(r);
      return 0;
    }
  }
LAB_002556b0:
  EVP_PKEY_assign(param_2,*(int *)*param_1,r);
  return iVar1;
}

