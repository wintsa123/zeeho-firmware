// 功能：功能未能确认；可见对 PBKDF2PARAM_new、ASN1_STRING_type_new 的调用。
// rea decompile_all
// name: FUN_00258bac
// address: 0x258bac
// body: available
// range: 0x258bac-0x258baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ALGOR * FUN_00258bac(int param_1,void *param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  PBKDF2PARAM *a;
  ASN1_STRING *pAVar2;
  ASN1_TYPE *pAVar3;
  uchar *buf;
  X509_ALGOR *pXVar4;
  ASN1_OBJECT *pAVar5;
  
  a = PBKDF2PARAM_new();
  if ((a != (PBKDF2PARAM *)0x0) && (pAVar2 = ASN1_STRING_type_new(4), pAVar2 != (ASN1_STRING *)0x0))
  {
    pAVar3 = a->salt;
    if (param_3 == 0) {
      param_3 = 8;
    }
    pAVar3->type = 4;
    (pAVar3->value).asn1_string = pAVar2;
    buf = CRYPTO_malloc(param_3,"p5_pbev2.c",0xd9);
    pAVar2->data = buf;
    if (buf != (uchar *)0x0) {
      pAVar2->length = param_3;
      if (param_2 == (void *)0x0) {
        iVar1 = RAND_bytes(buf,param_3);
        if (iVar1 < 1) goto LAB_00258d04;
      }
      else {
        memcpy(buf,param_2,(long)param_3);
      }
      if (param_1 < 1) {
        param_1 = 0x800;
      }
      iVar1 = ASN1_INTEGER_set(a->iter,(long)param_1);
      if (iVar1 != 0) {
        if (0 < param_5) {
          pAVar2 = ASN1_STRING_type_new(2);
          a->keylength = pAVar2;
          if ((pAVar2 == (ASN1_STRING *)0x0) ||
             (iVar1 = ASN1_INTEGER_set(pAVar2,(long)param_5), iVar1 == 0)) goto LAB_00258d04;
        }
        if ((param_4 != 0xa3 && param_4 != 0) && param_4 < 0x80000000) {
          pXVar4 = X509_ALGOR_new();
          a->prf = pXVar4;
          if (pXVar4 == (X509_ALGOR *)0x0) goto LAB_00258d04;
          pAVar5 = OBJ_nid2obj(param_4);
          X509_ALGOR_set0(pXVar4,pAVar5,5,(void *)0x0);
        }
        pXVar4 = X509_ALGOR_new();
        if (pXVar4 != (X509_ALGOR *)0x0) {
          pAVar5 = OBJ_nid2obj(0x45);
          pXVar4->algorithm = pAVar5;
          pAVar3 = ASN1_TYPE_new();
          pXVar4->parameter = pAVar3;
          if ((pAVar3 != (ASN1_TYPE *)0x0) &&
             (pAVar2 = ASN1_item_pack(a,(ASN1_ITEM *)PBKDF2PARAM_it,&(pAVar3->value).octet_string),
             pAVar2 != (ASN1_STRING *)0x0)) {
            pXVar4->parameter->type = 0x10;
            PBKDF2PARAM_free(a);
            return pXVar4;
          }
          goto LAB_00258d08;
        }
      }
    }
  }
LAB_00258d04:
  pXVar4 = (X509_ALGOR *)0x0;
LAB_00258d08:
  ERR_put_error(0xd,0xdb,0x41,"p5_pbev2.c",0x110);
  PBKDF2PARAM_free(a);
  X509_ALGOR_free(pXVar4);
  return (X509_ALGOR *)0x0;
}

