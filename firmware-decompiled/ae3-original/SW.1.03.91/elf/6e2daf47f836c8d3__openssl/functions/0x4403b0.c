// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_004403b0
// address: 0x4403b0
// body: available
// range: 0x4403b0-0x440523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004403b0(SSL *param_1,void *param_2,size_t param_3,long *param_4)

{
  undefined *__s1;
  int iVar1;
  size_t __n;
  void *ptr;
  long lVar2;
  SSL_SESSION *pSVar3;
  undefined8 local_8;
  
  __s1 = PTR_s_Client_identity_0048cf98;
  __n = strlen(PTR_s_Client_identity_0048cf98);
  if ((__n == param_3) && (iVar1 = memcmp(__s1,param_2,__n), iVar1 == 0)) {
    if (DAT_00493880 == 0) {
      ptr = (void *)OPENSSL_hexstr2buf(DAT_00493868,&local_8);
      if (ptr == (void *)0x0) {
        BIO_printf(bio_err,"Could not convert PSK key \'%s\' to buffer\n",DAT_00493868);
        return 0;
      }
      lVar2 = SSL_CIPHER_find(param_1,&DAT_00469220);
      if (lVar2 == 0) {
        BIO_printf(bio_err,"Error finding suitable ciphersuite\n");
      }
      else {
        pSVar3 = SSL_SESSION_new();
        if (((pSVar3 != (SSL_SESSION *)0x0) &&
            (iVar1 = SSL_SESSION_set1_master_key(pSVar3,ptr,local_8), iVar1 != 0)) &&
           (iVar1 = SSL_SESSION_set_cipher(pSVar3,lVar2), iVar1 != 0)) {
          iVar1 = SSL_version(param_1);
          iVar1 = SSL_SESSION_set_protocol_version(pSVar3,iVar1);
          if (iVar1 != 0) {
            CRYPTO_free(ptr);
            *param_4 = (long)pSVar3;
            return 1;
          }
        }
      }
      CRYPTO_free(ptr);
      return 0;
    }
    SSL_SESSION_up_ref();
    *param_4 = DAT_00493880;
  }
  else {
    *param_4 = 0;
  }
  return 1;
}

