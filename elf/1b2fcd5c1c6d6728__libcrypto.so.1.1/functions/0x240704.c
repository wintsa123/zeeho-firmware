// 功能：功能未能确认；可见对 ASN1_TYPE_unpack_sequence、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: PKCS12_PBE_keyivgen
// address: 0x240704
// body: available
// range: 0x240704-0x2408b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_PBE_keyivgen(EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,
                       EVP_CIPHER *cipher,EVP_MD *md_type,int en_de)

{
  int iVar1;
  int iVar2;
  PBEPARAM *a;
  ulong uVar3;
  uchar *puVar4;
  uchar auStack_50 [16];
  uchar auStack_40 [64];
  
  if (cipher != (EVP_CIPHER *)0x0) {
    a = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,param);
    if (a != (PBEPARAM *)0x0) {
      if (a->iter == (ASN1_INTEGER *)0x0) {
        uVar3 = 1;
      }
      else {
        uVar3 = ASN1_INTEGER_get(a->iter);
        uVar3 = uVar3 & 0xffffffff;
      }
      iVar2 = a->salt->length;
      puVar4 = a->salt->data;
      iVar1 = EVP_CIPHER_key_length(cipher);
      iVar1 = PKCS12_key_gen_utf8(pass,passlen,puVar4,iVar2,1,uVar3,iVar1,auStack_40,md_type);
      if (iVar1 == 0) {
        iVar1 = 0x37;
        iVar2 = 0x6b;
      }
      else {
        iVar1 = EVP_CIPHER_iv_length(cipher);
        iVar2 = PKCS12_key_gen_utf8(pass,passlen,puVar4,iVar2,2,uVar3,iVar1,auStack_50,md_type);
        if (iVar2 != 0) {
          PBEPARAM_free(a);
          iVar2 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_40,auStack_50,en_de);
          OPENSSL_cleanse(auStack_40,0x40);
          OPENSSL_cleanse(auStack_50,0x10);
          return iVar2;
        }
        iVar1 = 0x3d;
        iVar2 = 0x6a;
      }
      ERR_put_error(0x23,0x78,iVar2,"crypto/pkcs12/p12_crpt.c",iVar1);
      PBEPARAM_free(a);
      return 0;
    }
    ERR_put_error(0x23,0x78,0x65,"crypto/pkcs12/p12_crpt.c",0x2b);
  }
  return 0;
}

