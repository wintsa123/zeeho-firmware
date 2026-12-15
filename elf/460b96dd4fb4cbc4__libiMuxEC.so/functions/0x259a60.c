// 功能：功能未能确认；可见对 EVP_EncodeInit、strlen 的调用。
// rea decompile_all
// name: PEM_write_bio
// address: 0x259a60
// body: available
// range: 0x259a60-0x259d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_write_bio(BIO *bp,char *name,char *hdr,uchar *data,long len)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uchar *out;
  int local_8c;
  int local_64;
  EVP_ENCODE_CTX EStack_60;
  
  EVP_EncodeInit(&EStack_60);
  sVar5 = strlen(name);
  iVar2 = BIO_write(bp,"-----BEGIN ",0xb);
  if (iVar2 == 0xb) {
    iVar2 = (int)sVar5;
    iVar3 = BIO_write(bp,name,iVar2);
    if ((iVar3 == iVar2) && (iVar3 = BIO_write(bp,"-----\n",6), iVar3 == 6)) {
      sVar5 = strlen(hdr);
      iVar3 = (int)sVar5;
      if ((iVar3 < 1) ||
         ((iVar4 = BIO_write(bp,hdr,iVar3), iVar4 == iVar3 &&
          (iVar3 = BIO_write(bp,"\n",1), iVar3 == 1)))) {
        out = CRYPTO_malloc(0x2000,"pem_lib.c",0x269);
        if (out == (uchar *)0x0) {
          iVar2 = 0x41;
          goto LAB_00259ac4;
        }
        if (len < 1) {
          local_8c = 0;
        }
        else {
          iVar3 = 0;
          local_8c = 0;
          do {
            lVar1 = len;
            if (0x1400 < len) {
              lVar1 = 0x1400;
            }
            EVP_EncodeUpdate(&EStack_60,out,&local_64,data + iVar3,(int)lVar1);
            len = len - lVar1;
            iVar3 = iVar3 + (int)lVar1;
            if ((local_64 != 0) && (iVar4 = BIO_write(bp,out,local_64), iVar4 != local_64))
            goto LAB_00259c24;
            local_8c = local_8c + local_64;
          } while (0 < len);
        }
        EVP_EncodeFinal(&EStack_60,out,&local_64);
        if ((0 < local_64) && (iVar3 = BIO_write(bp,out,local_64), iVar3 != local_64)) {
LAB_00259c24:
          OPENSSL_cleanse(out,0x2000);
          CRYPTO_free(out);
          iVar2 = 7;
          goto LAB_00259ac4;
        }
        OPENSSL_cleanse(out,0x2000);
        CRYPTO_free(out);
        iVar3 = BIO_write(bp,"-----END ",9);
        if ((iVar3 == 9) &&
           ((iVar3 = BIO_write(bp,name,iVar2), iVar3 == iVar2 &&
            (iVar2 = BIO_write(bp,"-----\n",6), iVar2 == 6)))) {
          return local_8c + local_64;
        }
      }
    }
  }
  iVar2 = 7;
LAB_00259ac4:
  ERR_put_error(9,0x72,iVar2,"pem_lib.c",0x289);
  return 0;
}

