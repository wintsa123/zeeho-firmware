// 功能：功能未能确认；可见对 CRYPTO_free_ex_data、X509_CERT_AUX_free 的调用。
// rea decompile_all
// name: FUN_0024eda8
// address: 0x24eda8
// body: available
// range: 0x24eda8-0x24eea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024eda8(int param_1,undefined8 *param_2)

{
  char *pcVar1;
  long *obj;
  
  obj = (long *)*param_2;
  if (param_1 == 3) {
    CRYPTO_free_ex_data(10,obj,(CRYPTO_EX_DATA *)(obj + 5));
    X509_CERT_AUX_free((X509_CERT_AUX *)obj[0x16]);
    ASN1_OCTET_STRING_free((ASN1_OCTET_STRING *)obj[0xd]);
    AUTHORITY_KEYID_free((AUTHORITY_KEYID *)obj[0xe]);
    CRL_DIST_POINTS_free((CRL_DIST_POINTS *)obj[0x10]);
    policy_cache_free(obj[0xf]);
    GENERAL_NAMES_free((GENERAL_NAMES *)obj[0x11]);
    NAME_CONSTRAINTS_free((NAME_CONSTRAINTS *)obj[0x12]);
    if ((void *)obj[4] != (void *)0x0) {
      CRYPTO_free((void *)obj[4]);
      return 1;
    }
  }
  else {
    if (param_1 == 5) {
      if ((void *)obj[4] != (void *)0x0) {
        CRYPTO_free((void *)obj[4]);
      }
      pcVar1 = X509_NAME_oneline(*(X509_NAME **)(*obj + 0x28),(char *)0x0,0);
      obj[4] = (long)pcVar1;
      return 1;
    }
    if (param_1 == 1) {
      *(undefined4 *)(obj + 3) = 0;
      obj[4] = 0;
      obj[7] = -1;
      obj[9] = 0;
      obj[0x10] = 0;
      obj[0x16] = 0;
      obj[0xe] = 0;
      obj[0xd] = 0;
      CRYPTO_new_ex_data(10,obj,(CRYPTO_EX_DATA *)(obj + 5));
      return 1;
    }
  }
  return 1;
}

