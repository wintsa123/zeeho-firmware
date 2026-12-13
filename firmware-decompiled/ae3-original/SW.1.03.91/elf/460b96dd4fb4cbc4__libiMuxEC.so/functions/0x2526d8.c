// 功能：功能未能确认；可见对 ASN1_TYPE_new、ASN1_TYPE_free 的调用。
// rea decompile_all
// name: asn1_ex_c2i
// address: 0x2526d8
// body: available
// range: 0x2526d8-0x252a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_ex_c2i(ASN1_VALUE **pval,uchar *cont,int len,int utype,char *free_cont,ASN1_ITEM *it)

{
  int iVar1;
  ASN1_INTEGER *pAVar2;
  code *pcVar3;
  _union_257 *a;
  ASN1_TYPE *a_00;
  ASN1_VALUE **ppAVar4;
  ASN1_OBJECT *pAVar5;
  char **local_8;
  
  local_8 = (char **)cont;
  if ((it->funcs != (void *)0x0) &&
     (pcVar3 = *(code **)((long)it->funcs + 0x28), pcVar3 != (code *)0x0)) {
    iVar1 = (*pcVar3)();
    return iVar1;
  }
  a_00 = (ASN1_TYPE *)0x0;
  a = (_union_257 *)pval;
  ppAVar4 = (ASN1_VALUE **)0x0;
  if (it->utype == -4) {
    a_00 = (ASN1_TYPE *)*pval;
    if (a_00 == (ASN1_TYPE *)0x0) {
      a_00 = ASN1_TYPE_new();
      if (a_00 == (ASN1_TYPE *)0x0) {
        ASN1_TYPE_free((ASN1_TYPE *)0x0);
        return 0;
      }
      *pval = (ASN1_VALUE *)a_00;
    }
    if (a_00->type != utype) {
      ASN1_TYPE_set(a_00,utype,(void *)0x0);
    }
    a = &a_00->value;
    ppAVar4 = pval;
  }
  if (utype == 3) {
    pAVar5 = (ASN1_OBJECT *)c2i_ASN1_BIT_STRING(&a->bit_string,(uchar **)&local_8,(long)len);
joined_r0x002528b0:
    if (pAVar5 != (ASN1_OBJECT *)0x0) {
      return 1;
    }
LAB_00252850:
    ASN1_TYPE_free(a_00);
    if (ppAVar4 != (ASN1_VALUE **)0x0) {
      *ppAVar4 = (ASN1_VALUE *)0x0;
    }
    return 0;
  }
  if (utype < 4) {
    if (utype == 1) {
      if (len == 1) {
        a->boolean = (uint)*(byte *)local_8;
        return 1;
      }
      ERR_put_error(0xd,0xcc,0x6a,"tasn_dec.c",0x390);
      goto LAB_00252850;
    }
    if (utype == 2) {
LAB_00252788:
      pAVar2 = c2i_ASN1_INTEGER(&a->integer,(uchar **)&local_8,(long)len);
      if (pAVar2 != (ASN1_INTEGER *)0x0) {
        *(uint *)((long)&((ASN1_OBJECT *)a->asn1_string)->sn + 4) =
             *(uint *)((long)&((ASN1_OBJECT *)a->asn1_string)->sn + 4) & 0x100 | utype;
        goto LAB_002527b0;
      }
      goto LAB_00252850;
    }
  }
  else {
    if (utype == 6) {
      pAVar5 = c2i_ASN1_OBJECT(&a->object,(uchar **)&local_8,(long)len);
      goto joined_r0x002528b0;
    }
    if (utype == 10) goto LAB_00252788;
    if (utype == 5) {
      if (len != 0) {
        ERR_put_error(0xd,0xcc,0x90,"tasn_dec.c",0x388);
        goto LAB_00252850;
      }
      a->ptr = (char *)0x1;
      goto LAB_002527b0;
    }
  }
  if (utype == 0x1e) {
    if ((len & 1U) != 0) {
      ERR_put_error(0xd,0xcc,0xd6,"tasn_dec.c",0x3ba);
      goto LAB_00252850;
    }
  }
  else if ((utype == 0x1c) && ((len & 3U) != 0)) {
    ERR_put_error(0xd,0xcc,0xd7,"tasn_dec.c",0x3bf);
    goto LAB_00252850;
  }
  pAVar5 = (ASN1_OBJECT *)a->asn1_string;
  if (pAVar5 == (ASN1_OBJECT *)0x0) {
    pAVar5 = (ASN1_OBJECT *)ASN1_STRING_type_new(utype);
    if (pAVar5 == (ASN1_OBJECT *)0x0) {
      ERR_put_error(0xd,0xcc,0x41,"tasn_dec.c",0x3c6);
      goto LAB_00252850;
    }
    a->asn1_string = (ASN1_STRING *)pAVar5;
  }
  else {
    *(int *)((long)&pAVar5->sn + 4) = utype;
  }
  if (*free_cont == '\0') {
    iVar1 = ASN1_STRING_set((ASN1_STRING *)pAVar5,local_8,len);
    if (iVar1 == 0) {
      ERR_put_error(0xd,0xcc,0x41,"tasn_dec.c",0x3d7);
      ASN1_STRING_free((ASN1_STRING *)pAVar5);
      a->ptr = (char *)0x0;
      goto LAB_00252850;
    }
  }
  else {
    if (pAVar5->ln != (char **)0x0) {
      CRYPTO_free(pAVar5->ln);
    }
    *(int *)&pAVar5->sn = len;
    pAVar5->ln = local_8;
    *free_cont = '\0';
  }
LAB_002527b0:
  if (a_00 == (ASN1_TYPE *)0x0 || utype != 5) {
    return 1;
  }
  (a_00->value).ptr = (char *)0x0;
  return 1;
}

