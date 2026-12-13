// 功能：功能未能确认；可见对 X509_EXTENSION_get_data、ASN1_STRING_get0_data 的调用。
// rea decompile_all
// name: X509V3_EXT_print
// address: 0x28ce18
// body: available
// range: 0x28ce18-0x28cfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_EXT_print(BIO *out,X509_EXTENSION *ext,ulong flag,int indent)

{
  int iVar1;
  ASN1_OCTET_STRING *x;
  X509V3_EXT_METHOD *method;
  ASN1_VALUE *val;
  char *param4;
  undefined8 uVar2;
  uint uVar3;
  stack_st_CONF_VALUE *val_00;
  uchar *local_8;
  
  x = X509_EXTENSION_get_data(ext);
  local_8 = (uchar *)ASN1_STRING_get0_data();
  iVar1 = ASN1_STRING_length(x);
  method = X509V3_EXT_get(ext);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    uVar2 = 0;
  }
  else {
    if (method->it == (ASN1_ITEM *)0x0) {
      val = (*method->d2i)((void *)0x0,&local_8,(long)iVar1);
    }
    else {
      val = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_8,(long)iVar1,method->it);
    }
    if (val != (ASN1_VALUE *)0x0) {
      if (method->i2s == (X509V3_EXT_I2S)0x0) {
        if (method->i2v == (X509V3_EXT_I2V)0x0) {
          if (method->i2r == (X509V3_EXT_I2R)0x0) {
            uVar3 = 0;
          }
          else {
            iVar1 = (*method->i2r)(method,val,out,indent);
            uVar3 = (uint)(iVar1 != 0);
          }
          val_00 = (stack_st_CONF_VALUE *)0x0;
        }
        else {
          val_00 = (*method->i2v)(method,val,(stack_st_CONF_VALUE *)0x0);
          if (val_00 == (stack_st_CONF_VALUE *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
            X509V3_EXT_val_prn(out,val_00,indent,method->ext_flags & 4);
          }
        }
        param4 = (char *)0x0;
      }
      else {
        param4 = (*method->i2s)(method,val);
        if (param4 != (char *)0x0) {
          BIO_printf(out,"%*s%s",indent,"",param4);
        }
        uVar3 = (uint)(param4 != (char *)0x0);
        val_00 = (stack_st_CONF_VALUE *)0x0;
      }
      OPENSSL_sk_pop_free(val_00,X509V3_conf_free);
      CRYPTO_free(param4);
      if (method->it == (ASN1_ITEM *)0x0) {
        (*method->ext_free)(val);
        return uVar3;
      }
      ASN1_item_free(val,method->it);
      return uVar3;
    }
    uVar2 = 1;
  }
  iVar1 = FUN_0028cc24(out,local_8,iVar1,flag,indent,uVar2);
  return iVar1;
}

