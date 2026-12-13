// 功能：功能未能确认；可见对 EVP_CIPHER_nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: PEM_X509_INFO_write_bio
// address: 0x2c70c8
// body: available
// range: 0x2c70c8-0x2c72df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_X509_INFO_write_bio
              (BIO *bp,X509_INFO *xi,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cd,void *u)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  uchar *data;
  undefined1 auStack_4a8 [168];
  char local_400 [1024];
  
  if (enc != (EVP_CIPHER *)0x0) {
    iVar1 = EVP_CIPHER_nid(enc);
    pcVar3 = OBJ_nid2sn(iVar1);
    if (pcVar3 == (char *)0x0) {
      uVar5 = 0;
      ERR_put_error(9,0x75,0x71,"pem_info.c",0x141);
      goto LAB_002c71dc;
    }
  }
  if (xi->x_pkey != (X509_PKEY *)0x0) {
    data = (uchar *)xi->enc_data;
    if ((data != (uchar *)0x0) && (iVar1 = xi->enc_len, 0 < iVar1)) {
      if (enc == (EVP_CIPHER *)0x0) {
        iVar2 = 0x14e;
        iVar1 = 0x7f;
      }
      else {
        iVar2 = EVP_CIPHER_nid((xi->enc_cipher).cipher);
        pcVar3 = OBJ_nid2sn(iVar2);
        if (pcVar3 != (char *)0x0) {
          sVar4 = strlen(pcVar3);
          if (0x400 < (long)(enc->iv_len << 1) + 0x24 + sVar4) {
            OpenSSLDie("pem_info.c",0x165,
                       "strlen(objstr) + 23 + 2 * enc->iv_len + 13 <= sizeof(buf)");
          }
          local_400[0] = '\0';
          PEM_proc_type(local_400,10);
          PEM_dek_info(local_400,pcVar3,enc->iv_len,(char *)(xi->enc_cipher).iv);
          iVar1 = PEM_write_bio(bp,"RSA PRIVATE KEY",local_400,data,(long)iVar1);
          goto joined_r0x002c7240;
        }
        iVar2 = 0x15f;
        iVar1 = 0x71;
      }
      uVar5 = 0;
      ERR_put_error(9,0x75,iVar1,"pem_info.c",iVar2);
      goto LAB_002c71dc;
    }
    iVar1 = PEM_write_bio_RSAPrivateKey(bp,(xi->x_pkey->dec_pkey->pkey).rsa,enc,kstr,klen,cd,u);
joined_r0x002c7240:
    if (iVar1 < 1) {
      uVar5 = 0;
      goto LAB_002c71dc;
    }
  }
  uVar5 = 1;
  if (xi->x509 != (X509 *)0x0) {
    iVar1 = PEM_write_bio_X509(bp,xi->x509);
    uVar5 = (uint)(0 < iVar1);
  }
LAB_002c71dc:
  OPENSSL_cleanse(auStack_4a8,0xa8);
  OPENSSL_cleanse(local_400,0x400);
  return uVar5;
}

