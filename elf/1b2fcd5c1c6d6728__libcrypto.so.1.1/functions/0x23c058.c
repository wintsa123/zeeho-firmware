// 功能：功能未能确认；可见对 ERR_put_error、PEM_def_callback 的调用。
// rea decompile_all
// name: PEM_do_header
// address: 0x23c058
// body: available
// range: 0x23c058-0x23c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_do_header(EVP_CIPHER_INFO *cipher,uchar *data,long *len,undefined1 *callback,void *u)

{
  int iVar1;
  EVP_MD *md;
  EVP_CIPHER_CTX *ctx;
  int line;
  EVP_CIPHER *type;
  int local_444;
  uchar auStack_440 [64];
  uchar auStack_400 [1024];
  
  local_444 = (int)*len;
  if (0x7fffffff < *len) {
    line = 0x1a6;
    iVar1 = 0x80;
LAB_0023c0a0:
    ERR_put_error(9,0x6a,iVar1,"crypto/pem/pem_lib.c",line);
    return 0;
  }
  if (cipher->cipher == (EVP_CIPHER *)0x0) {
    return 1;
  }
  if (callback == (undefined1 *)0x0) {
    iVar1 = PEM_def_callback((char *)auStack_400,0x400,0,u);
  }
  else {
    iVar1 = (*(code *)callback)();
  }
  if (iVar1 < 0) {
    line = 0x1b2;
    iVar1 = 0x68;
    goto LAB_0023c0a0;
  }
  type = cipher->cipher;
  md = EVP_md5();
  iVar1 = EVP_BytesToKey(type,md,cipher->iv,auStack_400,iVar1,1,auStack_440,(uchar *)0x0);
  if (iVar1 == 0) {
    return 0;
  }
  ctx = EVP_CIPHER_CTX_new();
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    return 0;
  }
  iVar1 = EVP_DecryptInit_ex(ctx,cipher->cipher,(ENGINE *)0x0,auStack_440,cipher->iv);
  if (iVar1 != 0) {
    iVar1 = EVP_DecryptUpdate(ctx,data,&local_444,data,local_444);
    if (iVar1 != 0) {
      *len = (long)local_444;
      iVar1 = EVP_DecryptFinal_ex(ctx,data + local_444,&local_444);
      if (iVar1 != 0) {
        *len = *len + (long)local_444;
        goto LAB_0023c1cc;
      }
    }
  }
  iVar1 = 0;
  ERR_put_error(9,0x6a,0x65,"crypto/pem/pem_lib.c",0x1cd);
LAB_0023c1cc:
  EVP_CIPHER_CTX_free(ctx);
  OPENSSL_cleanse(auStack_400,0x400);
  OPENSSL_cleanse(auStack_440,0x40);
  return iVar1;
}

