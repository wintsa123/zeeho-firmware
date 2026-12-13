// 功能：功能未能确认；可见对 BIO_printf、d2i_PUBKEY_bio 的调用。
// rea decompile_all
// name: FUN_004549a0
// address: 0x4549a0
// body: available
// range: 0x4549a0-0x454b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY *
FUN_004549a0(char *param_1,int param_2,int param_3,undefined8 param_4,ENGINE *param_5,char *param_6)

{
  rsa_st *key;
  char *format;
  EVP_PKEY *pkey;
  BIO *in;
  undefined8 local_10;
  char *pcStack_8;
  
  local_10 = param_4;
  pcStack_8 = param_1;
  if (param_1 == (char *)0x0) {
    if (param_3 != 0 && param_2 != 8) {
      FUN_004541d0(stdin);
      in = (BIO *)FUN_00453bd0(param_2);
      goto LAB_00454aa0;
    }
    format = "no keyfile specified\n";
LAB_004549d4:
    pkey = (EVP_PKEY *)0x0;
    BIO_printf(bio_err,format);
  }
  else {
    if (param_2 != 8) {
      in = (BIO *)FUN_004541d8(param_1,0x72,param_2);
LAB_00454aa0:
      if (in != (BIO *)0x0) {
        if (param_2 == 4) {
          pkey = d2i_PUBKEY_bio(in,(EVP_PKEY **)0x0);
          goto LAB_004549ec;
        }
        if (param_2 == 10) {
          key = d2i_RSAPublicKey_bio(in,(RSA **)0x0);
        }
        else {
          if (param_2 != 0x8009) {
            if (param_2 == 0x8005) {
              pkey = PEM_read_bio_PUBKEY(in,(EVP_PKEY **)0x0,password_callback,&local_10);
              goto LAB_004549ec;
            }
            if (param_2 == 0xb) {
              pkey = b2i_PublicKey_bio(in);
              goto LAB_004549ec;
            }
            goto LAB_00454b5c;
          }
          key = PEM_read_bio_RSAPublicKey(in,(RSA **)0x0,password_callback,&local_10);
        }
        if (key != (rsa_st *)0x0) {
          pkey = EVP_PKEY_new();
          if (pkey != (EVP_PKEY *)0x0) {
            EVP_PKEY_set1_RSA(pkey,key);
          }
          RSA_free(key);
          goto LAB_004549ec;
        }
      }
LAB_00454b5c:
      pkey = (EVP_PKEY *)0x0;
      goto LAB_004549ec;
    }
    if (param_5 == (ENGINE *)0x0) {
      format = "no engine specified\n";
      goto LAB_004549d4;
    }
    in = (BIO *)0x0;
    pkey = ENGINE_load_public_key(param_5,param_1,DAT_00494728,&local_10);
    if (pkey != (EVP_PKEY *)0x0) goto LAB_004549ec;
    BIO_printf(bio_err,"cannot load %s from engine\n",param_6);
    ERR_print_errors(bio_err);
  }
  in = (BIO *)0x0;
LAB_004549ec:
  BIO_free(in);
  if (pkey == (EVP_PKEY *)0x0) {
    BIO_printf(bio_err,"unable to load %s\n",param_6);
  }
  return pkey;
}

