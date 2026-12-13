// 功能：功能未能确认；可见对 ERR_put_error、X509_get0_pubkey 的调用。
// rea decompile_all
// name: FUN_00136b28
// address: 0x136b28
// body: available
// range: 0x136b28-0x136c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00136b28(long *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  EVP_PKEY *to;
  RSA *r;
  int line;
  undefined4 uVar4;
  long local_8;
  
  lVar3 = FUN_0012c874(param_2,&local_8);
  if (lVar3 == 0) {
    line = 0x85;
    iVar1 = 0xf7;
LAB_00136b60:
    uVar4 = 0;
    ERR_put_error(0x14,0xc1,iVar1,"ssl/ssl_rsa.c",line);
  }
  else {
    if (param_1[local_8 * 5 + 4] != 0) {
      to = (EVP_PKEY *)X509_get0_pubkey();
      if (to == (EVP_PKEY *)0x0) {
        line = 0x8d;
        iVar1 = 0x41;
        goto LAB_00136b60;
      }
      EVP_PKEY_copy_parameters(to,param_2);
      ERR_clear_error();
      iVar1 = EVP_PKEY_id(param_2);
      if (iVar1 == 6) {
        r = (RSA *)EVP_PKEY_get0_RSA(param_2);
        uVar2 = RSA_flags(r);
        if ((uVar2 & 1) != 0) goto LAB_00136c24;
      }
      iVar1 = X509_check_private_key((X509 *)param_1[local_8 * 5 + 4],param_2);
      if (iVar1 == 0) {
        X509_free((X509 *)param_1[local_8 * 5 + 4]);
        param_1[local_8 * 5 + 4] = 0;
        return 0;
      }
    }
LAB_00136c24:
    EVP_PKEY_free((EVP_PKEY *)param_1[local_8 * 5 + 5]);
    EVP_PKEY_up_ref(param_2);
    uVar4 = 1;
    param_1[local_8 * 5 + 5] = (long)param_2;
    *param_1 = (long)(param_1 + local_8 * 5 + 4);
  }
  return uVar4;
}

