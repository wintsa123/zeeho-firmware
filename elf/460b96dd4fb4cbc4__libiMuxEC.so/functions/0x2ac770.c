// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// rea decompile_all
// name: FUN_002ac770
// address: 0x2ac770
// body: available
// range: 0x2ac770-0x2ac853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ac770(long param_1,EVP_PKEY *param_2)

{
  int iVar1;
  RSA *rsa;
  BIGNUM *a;
  BN_GENCB *cb;
  int *piVar2;
  BN_GENCB BStack_18;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (*(long *)(piVar2 + 2) == 0) {
    a = BN_new();
    *(BIGNUM **)(piVar2 + 2) = a;
    if (a == (BIGNUM *)0x0) {
      return 0;
    }
    iVar1 = BN_set_word(a,0x10001);
    if (iVar1 == 0) {
      return 0;
    }
  }
  rsa = RSA_new();
  if (rsa == (RSA *)0x0) {
    return 0;
  }
  cb = (BN_GENCB *)0x0;
  if (*(long *)(param_1 + 0x38) != 0) {
    cb = &BStack_18;
    evp_pkey_set_cb_translate(cb,param_1);
  }
  iVar1 = RSA_generate_key_ex(rsa,*piVar2,*(BIGNUM **)(piVar2 + 2),cb);
  if (iVar1 < 1) {
    RSA_free(rsa);
    return iVar1;
  }
  EVP_PKEY_assign(param_2,6,rsa);
  return iVar1;
}

