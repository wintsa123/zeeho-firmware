// 功能：功能未能确认；可见对 RSA_new、EVP_PKEY_new 的调用。
// rea decompile_all
// name: FUN_0023ed6c
// address: 0x23ed6c
// body: available
// range: 0x23ed6c-0x23ef83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * FUN_0023ed6c(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  RSA *key;
  EVP_PKEY *pkey;
  BIGNUM *a;
  ulong uVar4;
  undefined8 local_40;
  BIGNUM *local_38;
  BIGNUM *local_30;
  BIGNUM *local_28;
  BIGNUM *local_20;
  BIGNUM *local_18;
  BIGNUM *local_10;
  BIGNUM *local_8;
  
  local_40 = *param_1;
  local_38 = (BIGNUM *)0x0;
  local_30 = (BIGNUM *)0x0;
  local_28 = (BIGNUM *)0x0;
  local_20 = (BIGNUM *)0x0;
  local_18 = (BIGNUM *)0x0;
  local_10 = (BIGNUM *)0x0;
  local_8 = (BIGNUM *)0x0;
  key = RSA_new();
  pkey = EVP_PKEY_new();
  if ((key != (RSA *)0x0 && pkey != (EVP_PKEY *)0x0) && (a = BN_new(), a != (BIGNUM *)0x0)) {
    uVar4 = FUN_0023e91c(&local_40);
    iVar3 = BN_set_word(a,uVar4 & 0xffffffff);
    if (iVar3 == 0) goto LAB_0023ef10;
    uVar1 = param_2 + 7U >> 3;
    iVar3 = FUN_0023eb50(&local_40,uVar1,&local_38);
    if (iVar3 == 0) goto LAB_0023ef10;
    if (param_3 == 0) {
      uVar2 = param_2 + 0xfU >> 4;
      iVar3 = FUN_0023eb50(&local_40,uVar2,&local_28);
      if ((((iVar3 == 0) || (iVar3 = FUN_0023eb50(&local_40,uVar2,&local_20), iVar3 == 0)) ||
          (iVar3 = FUN_0023eb50(&local_40,uVar2,&local_18), iVar3 == 0)) ||
         (((iVar3 = FUN_0023eb50(&local_40,uVar2,&local_10), iVar3 == 0 ||
           (iVar3 = FUN_0023eb50(&local_40,uVar2,&local_8), iVar3 == 0)) ||
          ((iVar3 = FUN_0023eb50(&local_40,uVar1,&local_30), iVar3 == 0 ||
           (iVar3 = RSA_set0_factors(key,local_28,local_20), iVar3 == 0)))))) goto LAB_0023ef10;
      local_28 = (BIGNUM *)0x0;
      local_20 = (BIGNUM *)0x0;
      iVar3 = RSA_set0_crt_params(key,local_18,local_10,local_8);
      if (iVar3 == 0) goto LAB_0023ef10;
      local_18 = (BIGNUM *)0x0;
      local_10 = (BIGNUM *)0x0;
      local_8 = (BIGNUM *)0x0;
    }
    iVar3 = RSA_set0_key(key,local_38,a,local_30);
    if (iVar3 == 0) goto LAB_0023ef10;
    local_38 = (BIGNUM *)0x0;
    local_30 = (BIGNUM *)0x0;
    iVar3 = EVP_PKEY_set1_RSA(pkey,key);
    if (iVar3 != 0) {
      RSA_free(key);
      *param_1 = local_40;
      return pkey;
    }
  }
  a = (BIGNUM *)0x0;
LAB_0023ef10:
  ERR_put_error(9,0x81,0x41,"crypto/pem/pvkfmt.c",0x170);
  BN_free(a);
  BN_free(local_38);
  BN_free(local_28);
  BN_free(local_20);
  BN_free(local_18);
  BN_free(local_10);
  BN_free(local_8);
  BN_free(local_30);
  RSA_free(key);
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}

