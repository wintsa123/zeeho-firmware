// 功能：功能未能确认；可见对 PEM_def_callback、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_do_header
// address: 0x259590
// body: available
// range: 0x259590-0x2597af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_do_header(EVP_CIPHER_INFO *cipher,uchar *data,long *len,undefined1 *callback,void *u)

{
  int iVar1;
  EVP_MD *md;
  long lVar2;
  EVP_CIPHER *type;
  int local_4f0;
  int local_4ec;
  uchar auStack_4e8 [64];
  EVP_CIPHER_CTX EStack_4a8;
  uchar auStack_400 [1024];
  
  local_4f0 = 0;
  if (cipher->cipher == (EVP_CIPHER *)0x0) {
    return 1;
  }
  lVar2 = *len;
  if (callback == (undefined1 *)0x0) {
    iVar1 = PEM_def_callback((char *)auStack_400,0x400,0,u);
  }
  else {
    iVar1 = (*(code *)callback)();
  }
  if (iVar1 < 0) {
    ERR_put_error(9,0x6a,0x68,"pem_lib.c",0x1c3);
    return 0;
  }
  type = cipher->cipher;
  md = EVP_md5();
  iVar1 = EVP_BytesToKey(type,md,cipher->iv,auStack_400,iVar1,1,auStack_4e8,(uchar *)0x0);
  if (iVar1 != 0) {
    local_4ec = (int)lVar2;
    EVP_CIPHER_CTX_init(&EStack_4a8);
    iVar1 = EVP_DecryptInit_ex(&EStack_4a8,cipher->cipher,(ENGINE *)0x0,auStack_4e8,cipher->iv);
    if ((iVar1 == 0) ||
       (iVar1 = EVP_DecryptUpdate(&EStack_4a8,data,&local_4f0,data,local_4ec), iVar1 == 0)) {
      EVP_CIPHER_CTX_cleanup(&EStack_4a8);
      OPENSSL_cleanse(auStack_400,0x400);
      OPENSSL_cleanse(auStack_4e8,0x40);
    }
    else {
      iVar1 = EVP_DecryptFinal_ex(&EStack_4a8,data + local_4f0,&local_4ec);
      EVP_CIPHER_CTX_cleanup(&EStack_4a8);
      OPENSSL_cleanse(auStack_400,0x400);
      OPENSSL_cleanse(auStack_4e8,0x40);
      if (iVar1 != 0) {
        *len = (long)(local_4ec + local_4f0);
        return 1;
      }
    }
    ERR_put_error(9,0x6a,0x65,"pem_lib.c",0x1dc);
  }
  return 0;
}

