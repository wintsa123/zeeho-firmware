// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_decrypt
// address: 0x24716c
// body: available
// range: 0x24716c-0x2473db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_decrypt(PKCS7 *p7,EVP_PKEY *pkey,X509 *cert,BIO *data,int flags)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  BIO *b;
  BIO_METHOD *type;
  BIO *b_00;
  BIO *in;
  long lVar4;
  void *data_00;
  
  if (p7 == (PKCS7 *)0x0) {
    iVar3 = 0x1e4;
    iVar1 = 0x8f;
LAB_00247194:
    ERR_put_error(0x21,0x72,iVar1,"crypto/pkcs7/pk7_smime.c",iVar3);
    return 0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 != 0x17) {
    iVar3 = 0x1e9;
    iVar1 = 0x71;
    goto LAB_00247194;
  }
  if ((cert != (X509 *)0x0) && (iVar1 = X509_check_private_key(cert,pkey), iVar1 == 0)) {
    ERR_put_error(0x21,0x72,0x7f,"crypto/pkcs7/pk7_smime.c",0x1ef);
    return 0;
  }
  b = PKCS7_dataDecode(p7,pkey,(BIO *)0x0,cert);
  if (b == (BIO *)0x0) {
    iVar3 = 500;
    iVar1 = 0x77;
    goto LAB_00247194;
  }
  uVar2 = flags & 1;
  if ((flags & 1U) == 0) {
    data_00 = CRYPTO_malloc(0x1000,"crypto/pkcs7/pk7_smime.c",0x20e);
    if (data_00 == (void *)0x0) {
      ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x20f);
    }
    else {
      do {
        iVar1 = BIO_read(b,data_00,0x1000);
        if (iVar1 < 1) {
          iVar1 = BIO_method_type(b);
          if (iVar1 == 0x20a) {
            lVar4 = BIO_ctrl(b,0x71,0,(void *)0x0);
            uVar2 = (uint)(lVar4 != 0);
          }
          else {
            uVar2 = 1;
          }
          break;
        }
        iVar3 = BIO_write(data,data_00,iVar1);
      } while (iVar3 == iVar1);
    }
    CRYPTO_free(data_00);
  }
  else {
    type = BIO_f_buffer();
    b_00 = BIO_new(type);
    if (b_00 != (BIO *)0x0) {
      in = BIO_push(b_00,b);
      if (in == (BIO *)0x0) {
        ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x201);
        BIO_free_all(b_00);
        BIO_free_all(b);
        return 0;
      }
      uVar2 = SMIME_text(in,data);
      if (((0 < (int)uVar2) && (iVar1 = BIO_method_type(b), iVar1 == 0x20a)) &&
         (lVar4 = BIO_ctrl(b,0x71,0,(void *)0x0), lVar4 == 0)) {
        uVar2 = 0;
      }
      goto LAB_0024731c;
    }
    ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x1fc);
    uVar2 = 0;
  }
  in = b;
LAB_0024731c:
  BIO_free_all(in);
  return uVar2;
}

