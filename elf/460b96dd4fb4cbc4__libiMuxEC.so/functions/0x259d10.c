// 功能：功能未能确认；可见对 EVP_CIPHER_nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: PEM_ASN1_write_bio
// address: 0x259d10
// body: available
// range: 0x259d10-0x25a12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_ASN1_write_bio(undefined1 *i2d,char *name,BIO *bp,void *x,EVP_CIPHER *enc,uchar *kstr,
                      int klen,undefined1 *cb,void *u)

{
  int iVar1;
  int iVar2;
  uchar *out;
  EVP_MD *md;
  size_t sVar3;
  uint uVar4;
  char *__s;
  int local_508;
  int local_504;
  uchar *local_500;
  uchar auStack_4f8 [16];
  uchar auStack_4e8 [64];
  EVP_CIPHER_CTX EStack_4a8;
  uchar local_400 [1024];
  
  if (enc == (EVP_CIPHER *)0x0) {
    __s = (char *)0x0;
  }
  else {
    iVar1 = EVP_CIPHER_nid(enc);
    __s = OBJ_nid2sn(iVar1);
    if ((__s == (char *)0x0) || (iVar1 = EVP_CIPHER_iv_length(enc), iVar1 == 0)) {
      ERR_put_error(9,0x69,0x71,"pem_lib.c",0x15a);
      goto LAB_00259e78;
    }
  }
  iVar1 = (*(code *)i2d)(x,0);
  if (iVar1 < 0) {
    ERR_put_error(9,0x69,0xd,"pem_lib.c",0x160);
LAB_00259e78:
    OPENSSL_cleanse(auStack_4e8,0x40);
    OPENSSL_cleanse(auStack_4f8,0x10);
    OPENSSL_cleanse(&EStack_4a8,0xa8);
    OPENSSL_cleanse(local_400,0x400);
    return 0;
  }
  out = CRYPTO_malloc(iVar1 + 0x14,"pem_lib.c",0x166);
  if (out == (uchar *)0x0) {
    ERR_put_error(9,0x69,0x41,"pem_lib.c",0x168);
    goto LAB_00259e78;
  }
  local_500 = out;
  local_508 = (*(code *)i2d)(x,&local_500);
  if (enc == (EVP_CIPHER *)0x0) {
    local_400[0] = '\0';
LAB_00259edc:
    local_508 = PEM_write_bio(bp,name,(char *)local_400,out,(long)local_508);
    uVar4 = (uint)(0 < local_508);
  }
  else {
    if (kstr == (uchar *)0x0) {
      if (cb == (undefined1 *)0x0) {
        klen = PEM_def_callback((char *)local_400,0x400,1,u);
      }
      else {
        klen = (*(code *)cb)();
      }
      if (klen < 1) {
        uVar4 = 0;
        ERR_put_error(9,0x69,0x6f,"pem_lib.c",0x175);
        goto LAB_00259dec;
      }
      RAND_add(out,local_508,0.0);
      iVar2 = enc->iv_len;
      kstr = local_400;
    }
    else {
      RAND_add(out,local_508,0.0);
      iVar2 = enc->iv_len;
    }
    if (0x10 < iVar2) {
      OpenSSLDie("pem_lib.c",0x17f,"enc->iv_len <= (int)sizeof(iv)");
      iVar2 = enc->iv_len;
    }
    iVar2 = RAND_bytes(auStack_4f8,iVar2);
    if (0 < iVar2) {
      md = EVP_md5();
      iVar2 = EVP_BytesToKey(enc,md,auStack_4f8,kstr,klen,1,auStack_4e8,(uchar *)0x0);
      if (iVar2 != 0) {
        if (kstr == local_400) {
          OPENSSL_cleanse(local_400,0x400);
        }
        sVar3 = strlen(__s);
        if (0x400 < (long)(enc->iv_len << 1) + 0x24 + sVar3) {
          OpenSSLDie("pem_lib.c",0x18d,"strlen(objstr) + 23 + 2 * enc->iv_len + 13 <= sizeof(buf)");
        }
        local_400[0] = '\0';
        PEM_proc_type((char *)local_400,10);
        PEM_dek_info((char *)local_400,__s,enc->iv_len,(char *)auStack_4f8);
        EVP_CIPHER_CTX_init(&EStack_4a8);
        iVar2 = EVP_EncryptInit_ex(&EStack_4a8,enc,(ENGINE *)0x0,auStack_4e8,auStack_4f8);
        if (((iVar2 == 0) ||
            (iVar2 = EVP_EncryptUpdate(&EStack_4a8,out,&local_504,out,local_508), iVar2 == 0)) ||
           (iVar2 = EVP_EncryptFinal_ex(&EStack_4a8,out + local_504,&local_508), iVar2 == 0)) {
          uVar4 = 0;
          EVP_CIPHER_CTX_cleanup(&EStack_4a8);
          goto LAB_00259dec;
        }
        EVP_CIPHER_CTX_cleanup(&EStack_4a8);
        local_508 = local_508 + local_504;
        goto LAB_00259edc;
      }
    }
    uVar4 = 0;
  }
LAB_00259dec:
  OPENSSL_cleanse(auStack_4e8,0x40);
  OPENSSL_cleanse(auStack_4f8,0x10);
  OPENSSL_cleanse(&EStack_4a8,0xa8);
  OPENSSL_cleanse(local_400,0x400);
  OPENSSL_cleanse(out,(long)iVar1);
  CRYPTO_free(out);
  return uVar4;
}

