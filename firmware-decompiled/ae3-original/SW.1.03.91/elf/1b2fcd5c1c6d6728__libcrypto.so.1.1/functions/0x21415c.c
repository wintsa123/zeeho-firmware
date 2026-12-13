// 功能：功能未能确认；可见对 ERR_load_ERR_strings、ERR_load_BN_strings 的调用。
// rea decompile_all
// name: FUN_0021415c
// address: 0x21415c
// body: available
// range: 0x21415c-0x214267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0021415c(void)

{
  bool bVar1;
  int extraout_w0;
  int extraout_w0_00;
  int extraout_w0_01;
  int extraout_w0_02;
  int extraout_w0_03;
  int extraout_w0_04;
  int extraout_w0_05;
  int extraout_w0_06;
  int extraout_w0_07;
  int extraout_w0_08;
  int extraout_w0_09;
  int extraout_w0_10;
  int extraout_w0_11;
  int extraout_w0_12;
  int extraout_w0_13;
  int extraout_w0_14;
  int extraout_w0_15;
  int extraout_w0_16;
  int extraout_w0_17;
  int extraout_w0_18;
  int extraout_w0_19;
  int iVar2;
  int extraout_w0_20;
  int extraout_w0_21;
  int extraout_w0_22;
  int extraout_w0_23;
  
  ERR_load_ERR_strings();
  if (((((((extraout_w0 == 0) || (ERR_load_BN_strings(), extraout_w0_00 == 0)) ||
         (ERR_load_RSA_strings(), extraout_w0_01 == 0)) ||
        ((ERR_load_DH_strings(), extraout_w0_02 == 0 ||
         (ERR_load_EVP_strings(), extraout_w0_03 == 0)))) ||
       (ERR_load_BUF_strings(), extraout_w0_04 == 0)) ||
      (((((ERR_load_OBJ_strings(), extraout_w0_05 == 0 ||
          (ERR_load_PEM_strings(), extraout_w0_06 == 0)) ||
         ((ERR_load_DSA_strings(), extraout_w0_07 == 0 ||
          (((ERR_load_X509_strings(), extraout_w0_08 == 0 ||
            (ERR_load_ASN1_strings(), extraout_w0_09 == 0)) ||
           (ERR_load_CONF_strings(), extraout_w0_10 == 0)))))) ||
        ((ERR_load_CRYPTO_strings(), extraout_w0_11 == 0 ||
         (ERR_load_COMP_strings(), extraout_w0_12 == 0)))) ||
       (ERR_load_EC_strings(), extraout_w0_13 == 0)))) ||
     ((((ERR_load_BIO_strings(), extraout_w0_14 == 0 ||
        (ERR_load_PKCS7_strings(), extraout_w0_15 == 0)) ||
       ((ERR_load_X509V3_strings(), extraout_w0_16 == 0 ||
        (((ERR_load_PKCS12_strings(), extraout_w0_17 == 0 ||
          (ERR_load_RAND_strings(), extraout_w0_18 == 0)) ||
         (ERR_load_DSO_strings(), extraout_w0_19 == 0)))))) ||
      (((iVar2 = ERR_load_TS_strings(), iVar2 == 0 ||
        (ERR_load_ENGINE_strings(), extraout_w0_20 == 0)) ||
       ((ERR_load_OCSP_strings(), extraout_w0_21 == 0 ||
        (((ERR_load_UI_strings(), extraout_w0_22 == 0 ||
          (ERR_load_CMS_strings(), extraout_w0_23 == 0)) ||
         ((iVar2 = ERR_load_CT_strings(), iVar2 == 0 ||
          ((iVar2 = ERR_load_ASYNC_strings(), iVar2 == 0 ||
           (iVar2 = ERR_load_KDF_strings(), iVar2 == 0)))))))))))))) {
    bVar1 = false;
  }
  else {
    iVar2 = ERR_load_OSSL_STORE_strings();
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}

