// 功能：功能未能确认；可见对 OBJ_obj2nid、EVP_PBE_find 的调用。
// rea decompile_all
// name: EVP_PBE_CipherInit
// address: 0x222444
// body: available
// range: 0x222444-0x2225fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_PBE_CipherInit(ASN1_OBJECT *pbe_obj,char *pass,int passlen,ASN1_TYPE *param,
                      EVP_CIPHER_CTX *ctx,int en_de)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  EVP_CIPHER *pEVar4;
  EVP_MD *pEVar5;
  int line;
  int local_60;
  int local_5c;
  code *local_58;
  char acStack_50 [80];
  
  iVar1 = OBJ_obj2nid(pbe_obj);
  iVar1 = EVP_PBE_find(0,iVar1,&local_60,&local_5c,&local_58);
  if (iVar1 == 0) {
    ERR_put_error(6,0x74,0x79,"crypto/evp/evp_pbe.c",0x5f);
    if (pbe_obj == (ASN1_OBJECT *)0x0) {
      OPENSSL_strlcpy(acStack_50,"NULL",0x50);
    }
    else {
      i2t_ASN1_OBJECT(acStack_50,0x50,pbe_obj);
    }
    ERR_add_error_data(2,&DAT_002b9b70,acStack_50);
    return 0;
  }
  if (pass == (char *)0x0) {
    passlen = 0;
  }
  else if (passlen == -1) {
    sVar2 = strlen(pass);
    passlen = (int)sVar2;
  }
  if (local_60 == -1) {
    pEVar4 = (EVP_CIPHER *)0x0;
  }
  else {
    pcVar3 = OBJ_nid2sn(local_60);
    pEVar4 = EVP_get_cipherbyname(pcVar3);
    if (pEVar4 == (EVP_CIPHER *)0x0) {
      line = 0x72;
      iVar1 = 0xa0;
      goto LAB_00222558;
    }
  }
  if (local_5c == -1) {
    pEVar5 = (EVP_MD *)0x0;
  }
  else {
    pcVar3 = OBJ_nid2sn(local_5c);
    pEVar5 = EVP_get_digestbyname(pcVar3);
    if (pEVar5 == (EVP_MD *)0x0) {
      ERR_put_error(6,0x74,0xa1,"crypto/evp/evp_pbe.c",0x7c);
      return 0;
    }
  }
  iVar1 = (*local_58)(ctx,pass,passlen,param,pEVar4,pEVar5,en_de);
  if (iVar1 != 0) {
    return 1;
  }
  line = 0x82;
  iVar1 = 0x78;
LAB_00222558:
  ERR_put_error(6,0x74,iVar1,"crypto/evp/evp_pbe.c",line);
  return 0;
}

