// 功能：功能未能确认；可见对 X509V3_EXT_get、BIO_printf 的调用。
// rea decompile_all
// name: FUN_002c951c
// address: 0x2c951c
// body: available
// range: 0x2c951c-0x2c951f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c951c(BIO *param_1,X509_EXTENSION *param_2,ulong param_3,uint param_4)

{
  int iVar1;
  X509V3_EXT_METHOD *method;
  ASN1_VALUE *val;
  char *ptr;
  _STACK *st;
  long len;
  uchar *puStack_8;
  
  method = X509V3_EXT_get(param_2);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    if ((param_3 & 0xf0000) == 0x10000) {
      BIO_printf(param_1,"%*s<Not Supported>",(ulong)param_4,"");
      return 1;
    }
LAB_002c9628:
    param_3 = param_3 & 0xf0000;
    if (param_3 < 0x10000) {
      if (param_3 == 0) {
        return 0;
      }
    }
    else {
      if (param_3 == 0x20000) {
        iVar1 = ASN1_parse_dump(param_1,param_2->value->data,(long)param_2->value->length,param_4,-1
                               );
        return iVar1;
      }
      if (param_3 == 0x30000) {
        iVar1 = BIO_dump_indent(param_1,(char *)param_2->value->data,param_2->value->length,param_4)
        ;
        return iVar1;
      }
    }
    return 1;
  }
  puStack_8 = param_2->value->data;
  len = (long)param_2->value->length;
  if (method->it == (ASN1_ITEM *)0x0) {
    val = (*method->d2i)((void *)0x0,&puStack_8,len);
  }
  else {
    val = ASN1_item_d2i((ASN1_VALUE **)0x0,&puStack_8,len,method->it);
  }
  if (val == (ASN1_VALUE *)0x0) {
    if ((param_3 & 0xf0000) == 0x10000) {
      BIO_printf(param_1,"%*s<Parse Error>",(ulong)param_4,"");
      return 1;
    }
    goto LAB_002c9628;
  }
  if (method->i2s == (X509V3_EXT_I2S)0x0) {
    if (method->i2v == (X509V3_EXT_I2V)0x0) {
      if ((method->i2r != (X509V3_EXT_I2R)0x0) &&
         (iVar1 = (*method->i2r)(method,val,param_1,param_4), iVar1 != 0)) {
        iVar1 = 1;
        sk_pop_free((_STACK *)0x0,X509V3_conf_free);
        goto LAB_002c95d8;
      }
    }
    else {
      st = &(*method->i2v)(method,val,(stack_st_CONF_VALUE *)0x0)->stack;
      if (st != (_STACK *)0x0) {
        X509V3_EXT_val_prn(param_1,(stack_st_CONF_VALUE *)st,param_4,method->ext_flags & 4);
        iVar1 = 1;
        sk_pop_free(st,X509V3_conf_free);
        goto LAB_002c95d8;
      }
    }
  }
  else {
    ptr = (*method->i2s)(method,val);
    if (ptr != (char *)0x0) {
      BIO_printf(param_1,"%*s%s",(ulong)param_4,"",ptr);
      iVar1 = 1;
      sk_pop_free((_STACK *)0x0,X509V3_conf_free);
      CRYPTO_free(ptr);
      goto LAB_002c95d8;
    }
  }
  iVar1 = 0;
  sk_pop_free((_STACK *)0x0,X509V3_conf_free);
LAB_002c95d8:
  if (method->it == (ASN1_ITEM *)0x0) {
    (*method->ext_free)(val);
    return iVar1;
  }
  ASN1_item_free(val,method->it);
  return iVar1;
}

