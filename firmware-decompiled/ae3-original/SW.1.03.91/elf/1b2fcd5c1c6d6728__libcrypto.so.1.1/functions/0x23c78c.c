// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_ASN1_write_bio
// address: 0x23c78c
// body: available
// range: 0x23c78c-0x23cac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_ASN1_write_bio(undefined1 *i2d,char *name,BIO *bp,void *x,EVP_CIPHER *enc,uchar *kstr,
                      int klen,undefined1 *cb,void *u)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  EVP_MD *md;
  int iVar4;
  uchar *out;
  EVP_CIPHER_CTX *ctx;
  uint uVar5;
  int local_460;
  int local_45c;
  uchar *local_458;
  uchar auStack_450 [16];
  uchar auStack_440 [64];
  uchar local_400 [1024];
  
  local_460 = 0;
  local_45c = 0;
  if (enc == (EVP_CIPHER *)0x0) {
    __s = (char *)0x0;
LAB_0023c860:
    iVar1 = (*(code *)i2d)(x,0);
    if (iVar1 < 0) {
      iVar4 = 0x150;
      iVar2 = 0xd;
      goto LAB_0023c7fc;
    }
    out = CRYPTO_malloc(iVar1 + 0x14,"crypto/pem/pem_lib.c",0x156);
    if (out == (uchar *)0x0) {
      iVar4 = 0x158;
      iVar2 = 0x41;
LAB_0023c8b8:
      ERR_put_error(9,0x69,iVar2,"crypto/pem/pem_lib.c",iVar4);
    }
    else {
      local_458 = out;
      local_460 = (*(code *)i2d)(x,&local_458);
      if (enc == (EVP_CIPHER *)0x0) {
        local_400[0] = '\0';
        ctx = (EVP_CIPHER_CTX *)0x0;
LAB_0023ca30:
        local_460 = PEM_write_bio(bp,name,(char *)local_400,out,(long)local_460);
        uVar5 = (uint)(0 < local_460);
        goto LAB_0023ca50;
      }
      if (kstr == (uchar *)0x0) {
        if (cb == (undefined1 *)0x0) {
          klen = PEM_def_callback((char *)local_400,0x400,1,u);
        }
        else {
          klen = (*(code *)cb)(local_400);
        }
        if (klen < 1) {
          iVar4 = 0x165;
          iVar2 = 0x6f;
          goto LAB_0023c8b8;
        }
        kstr = local_400;
      }
      iVar2 = EVP_CIPHER_iv_length(enc);
      iVar2 = RAND_bytes(auStack_450,iVar2);
      if (0 < iVar2) {
        md = EVP_md5();
        iVar2 = EVP_BytesToKey(enc,md,auStack_450,kstr,klen,1,auStack_440,(uchar *)0x0);
        if (iVar2 != 0) {
          if (kstr == local_400) {
            OPENSSL_cleanse(local_400,0x400);
          }
          local_400[0] = '\0';
          PEM_proc_type((char *)local_400,10);
          iVar2 = EVP_CIPHER_iv_length(enc);
          PEM_dek_info((char *)local_400,__s,iVar2,(char *)auStack_450);
          ctx = EVP_CIPHER_CTX_new();
          if (ctx == (EVP_CIPHER_CTX *)0x0) {
            uVar5 = 0;
            goto LAB_0023ca50;
          }
          iVar2 = EVP_EncryptInit_ex(ctx,enc,(ENGINE *)0x0,auStack_440,auStack_450);
          uVar5 = 0;
          if (iVar2 == 0) goto LAB_0023ca50;
          iVar2 = EVP_EncryptUpdate(ctx,out,&local_45c,out,local_460);
          uVar5 = 0;
          if (iVar2 == 0) goto LAB_0023ca50;
          iVar2 = EVP_EncryptFinal_ex(ctx,out + local_45c,&local_460);
          uVar5 = 0;
          if (iVar2 == 0) goto LAB_0023ca50;
          local_460 = local_460 + local_45c;
          goto LAB_0023ca30;
        }
      }
    }
  }
  else {
    iVar1 = EVP_CIPHER_nid(enc);
    __s = OBJ_nid2sn(iVar1);
    if (((__s != (char *)0x0) && (iVar1 = EVP_CIPHER_iv_length(enc), iVar1 != 0)) &&
       (iVar1 = EVP_CIPHER_iv_length(enc), iVar1 < 0x11)) {
      sVar3 = strlen(__s);
      iVar1 = EVP_CIPHER_iv_length(enc);
      if (sVar3 + 0x24 + (long)(iVar1 << 1) < 0x401) goto LAB_0023c860;
    }
    iVar4 = 0x14a;
    iVar2 = 0x71;
LAB_0023c7fc:
    out = (uchar *)0x0;
    iVar1 = 0;
    ERR_put_error(9,0x69,iVar2,"crypto/pem/pem_lib.c",iVar4);
  }
  uVar5 = 0;
  ctx = (EVP_CIPHER_CTX *)0x0;
LAB_0023ca50:
  OPENSSL_cleanse(auStack_440,0x40);
  OPENSSL_cleanse(auStack_450,0x10);
  EVP_CIPHER_CTX_free(ctx);
  OPENSSL_cleanse(local_400,0x400);
  CRYPTO_clear_free(out,(long)iVar1,"crypto/pem/pem_lib.c",0x194);
  return uVar5;
}

