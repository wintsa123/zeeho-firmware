// 功能：功能未能确认；可见对 ASN1_TYPE_unpack_sequence、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS5_v2_PBE_keyivgen
// address: 0x2242d0
// body: available
// range: 0x2242d0-0x22443f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_v2_PBE_keyivgen
              (EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,EVP_CIPHER *cipher,
              EVP_MD *md,int en_de)

{
  int iVar1;
  int iVar2;
  PBE2PARAM *a;
  char *name;
  EVP_CIPHER *cipher_00;
  int line;
  code *local_8;
  
  a = (PBE2PARAM *)ASN1_TYPE_unpack_sequence(PBE2PARAM_it,param,passlen);
  if (a == (PBE2PARAM *)0x0) {
    line = 0x96;
    iVar2 = 0x72;
  }
  else {
    iVar1 = OBJ_obj2nid(a->keyfunc->algorithm);
    iVar1 = EVP_PBE_find(2,iVar1,(int *)0x0,(int *)0x0,&local_8);
    if (iVar1 == 0) {
      ERR_put_error(6,0x76,0x7c,"crypto/evp/p5_crpt2.c",0x9e);
      iVar1 = 0;
      goto LAB_00224378;
    }
    iVar1 = OBJ_obj2nid(a->encryption->algorithm);
    name = OBJ_nid2sn(iVar1);
    cipher_00 = EVP_get_cipherbyname(name);
    if (cipher_00 == (EVP_CIPHER *)0x0) {
      line = 0xa9;
      iVar2 = 0x6b;
    }
    else {
      iVar2 = EVP_CipherInit_ex(ctx,cipher_00,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,en_de);
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_00224378;
      iVar1 = EVP_CIPHER_asn1_to_param(ctx,a->encryption->parameter);
      if (-1 < iVar1) {
        iVar1 = (*local_8)(ctx,pass,passlen,a->keyfunc->parameter,0,0,en_de);
        goto LAB_00224378;
      }
      line = 0xb1;
      iVar2 = 0x7a;
    }
  }
  iVar1 = 0;
  ERR_put_error(6,0x76,iVar2,"crypto/evp/p5_crpt2.c",line);
LAB_00224378:
  PBE2PARAM_free(a);
  return iVar1;
}

