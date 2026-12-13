// 功能：功能未能确认；可见对 ERR_put_error、X509V3_EXT_get_nid 的调用。
// rea decompile_all
// name: FUN_002668ac
// address: 0x2668ac
// body: available
// range: 0x2668ac-0x2668af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_EXTENSION *
FUN_002668ac(CONF *param_1,v3_ext_ctx *param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  X509V3_EXT_METHOD *method;
  _STACK *st;
  ASN1_VALUE *val;
  ASN1_STRING *data;
  X509_EXTENSION *pXVar2;
  char *pcVar3;
  X509V3_EXT_S2I pXVar4;
  int line;
  uchar *puStack_10;
  uchar *puStack_8;
  
  if (param_3 == 0) {
    ERR_put_error(0x22,0x97,0x82,"v3_conf.c",0x7d);
    return (X509_EXTENSION *)0x0;
  }
  method = X509V3_EXT_get_nid(param_3);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    line = 0x81;
    iVar1 = 0x81;
LAB_00266b54:
    ERR_put_error(0x22,0x97,iVar1,"v3_conf.c",line);
    return (X509_EXTENSION *)0x0;
  }
  if (method->v2i == (X509V3_EXT_V2I)0x0) {
    pXVar4 = method->s2i;
    if (pXVar4 == (X509V3_EXT_S2I)0x0) {
      pXVar4 = (X509V3_EXT_S2I)method->r2i;
      if (pXVar4 == (X509V3_EXT_S2I)0x0) {
        ERR_put_error(0x22,0x97,0x67,"v3_conf.c",0xa4);
        pcVar3 = OBJ_nid2sn(param_3);
        ERR_add_error_data(2,"name=",pcVar3);
        return (X509_EXTENSION *)0x0;
      }
      if ((param_2->db == (void *)0x0) || (param_2->db_meth == (X509V3_CONF_METHOD *)0x0)) {
        line = 0x9d;
        iVar1 = 0x88;
        goto LAB_00266b54;
      }
    }
    val = (*pXVar4)(method,param_2,param_5);
  }
  else {
    if (*param_5 == '@') {
      st = &NCONF_get_section(param_1,param_5 + 1)->stack;
    }
    else {
      st = &X509V3_parse_list(param_5)->stack;
    }
    if ((st == (_STACK *)0x0) || (iVar1 = sk_num(st), iVar1 < 1)) {
      ERR_put_error(0x22,0x97,0x69,"v3_conf.c",0x8c);
      pcVar3 = OBJ_nid2sn(param_3);
      ERR_add_error_data(4,"name=",pcVar3,",section=",param_5);
      if (*param_5 == '@') {
        return (X509_EXTENSION *)0x0;
      }
      sk_free(st);
      return (X509_EXTENSION *)0x0;
    }
    val = (*method->v2i)(method,param_2,(stack_st_CONF_VALUE *)st);
    if (*param_5 != '@') {
      sk_pop_free(st,X509V3_conf_free);
    }
  }
  if (val == (ASN1_VALUE *)0x0) {
    return (X509_EXTENSION *)0x0;
  }
  if (method->it == (ASN1_ITEM *)0x0) {
    iVar1 = (*method->i2d)(val,(uchar **)0x0);
    puStack_10 = CRYPTO_malloc(iVar1,"v3_conf.c",0xc3);
    if (puStack_10 != (uchar *)0x0) {
      puStack_8 = puStack_10;
      (*method->i2d)(val,&puStack_8);
LAB_00266990:
      data = ASN1_STRING_type_new(4);
      if (data != (ASN1_STRING *)0x0) {
        data->length = iVar1;
        data->data = puStack_10;
        pXVar2 = X509_EXTENSION_create_by_NID((X509_EXTENSION **)0x0,param_3,param_4,data);
        if (pXVar2 != (X509_EXTENSION *)0x0) {
          ASN1_STRING_free(data);
          goto LAB_002669d0;
        }
      }
    }
  }
  else {
    puStack_10 = (uchar *)0x0;
    iVar1 = ASN1_item_i2d(val,&puStack_10,method->it);
    if (-1 < iVar1) goto LAB_00266990;
  }
  pXVar2 = (X509_EXTENSION *)0x0;
  ERR_put_error(0x22,0x87,0x41,"v3_conf.c",0xd5);
LAB_002669d0:
  if (method->it == (ASN1_ITEM *)0x0) {
    (*method->ext_free)(val);
  }
  else {
    ASN1_item_free(val,method->it);
  }
  return pXVar2;
}

