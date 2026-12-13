// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: ENGINE_load_private_key
// address: 0x236e20
// body: available
// range: 0x236e20-0x236f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * ENGINE_load_private_key(ENGINE *e,char *key_id,UI_METHOD *ui_method,void *callback_data)

{
  EVP_PKEY *pEVar1;
  int reason;
  int line;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x96,0x43,"eng_pkey.c",0x6a);
    pEVar1 = (EVP_PKEY *)0x0;
  }
  else {
    CRYPTO_lock(9,0x1e,"eng_pkey.c",0x6d);
    if (*(int *)(e + 0xb0) == 0) {
      CRYPTO_lock(10,0x1e,"eng_pkey.c",0x6f);
      line = 0x70;
      reason = 0x75;
LAB_00236edc:
      ERR_put_error(0x26,0x96,reason,"eng_pkey.c",line);
      return (EVP_PKEY *)0x0;
    }
    CRYPTO_lock(10,0x1e,"eng_pkey.c",0x73);
    if (*(code **)(e + 0x88) == (code *)0x0) {
      pEVar1 = (EVP_PKEY *)0x0;
      ERR_put_error(0x26,0x96,0x7d,"eng_pkey.c",0x76);
    }
    else {
      pEVar1 = (EVP_PKEY *)(**(code **)(e + 0x88))(e,key_id,ui_method,callback_data);
      if (pEVar1 == (EVP_PKEY *)0x0) {
        line = 0x7c;
        reason = 0x80;
        goto LAB_00236edc;
      }
    }
  }
  return pEVar1;
}

