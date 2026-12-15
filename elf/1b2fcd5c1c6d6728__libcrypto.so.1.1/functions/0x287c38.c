// 功能：功能未能确认；可见对 OBJ_txt2obj、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00287c38
// address: 0x287c38
// body: available
// range: 0x287c38-0x287dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_EXTENSION *
FUN_00287c38(char *param_1,char *param_2,int param_3,int param_4,X509V3_CTX *param_5)

{
  char *pcVar1;
  int iVar2;
  ASN1_OBJECT *obj;
  ASN1_TYPE *a;
  uchar *ptr;
  ASN1_OCTET_STRING *data;
  X509_EXTENSION *pXVar3;
  long local_10;
  uchar *local_8;
  
  local_10 = 0;
  obj = OBJ_txt2obj(param_1,0);
  if (obj == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x22,0x74,0x73,"crypto/x509v3/v3_conf.c",0xea);
    pcVar1 = ", name=";
    param_2 = param_1;
LAB_00287ca0:
    pXVar3 = (X509_EXTENSION *)0x0;
    data = (ASN1_OCTET_STRING *)0x0;
    ERR_add_error_data(2,pcVar1 + 2,param_2);
  }
  else {
    if (param_4 != 1) {
      if (param_4 == 2) {
        local_8 = (uchar *)0x0;
        a = ASN1_generate_v3(param_2,param_5);
        if (a != (ASN1_TYPE *)0x0) {
          iVar2 = i2d_ASN1_TYPE(a,&local_8);
          local_10 = (long)iVar2;
          ASN1_TYPE_free(a);
          ptr = local_8;
          goto LAB_00287cd0;
        }
      }
LAB_00287cd4:
      ERR_put_error(0x22,0x74,0x74,"crypto/x509v3/v3_conf.c",0xf6);
      pcVar1 = ", value=";
      goto LAB_00287ca0;
    }
    ptr = (uchar *)OPENSSL_hexstr2buf(param_2,&local_10);
LAB_00287cd0:
    if (ptr == (uchar *)0x0) goto LAB_00287cd4;
    data = ASN1_OCTET_STRING_new();
    if (data == (ASN1_OCTET_STRING *)0x0) {
      pXVar3 = (X509_EXTENSION *)0x0;
      ERR_put_error(0x22,0x74,0x41,"crypto/x509v3/v3_conf.c",0xfc);
      goto LAB_00287d64;
    }
    data->length = (int)local_10;
    data->data = ptr;
    pXVar3 = X509_EXTENSION_create_by_OBJ((X509_EXTENSION **)0x0,obj,param_3,data);
  }
  ptr = (uchar *)0x0;
LAB_00287d64:
  ASN1_OBJECT_free(obj);
  ASN1_OCTET_STRING_free(data);
  CRYPTO_free(ptr);
  return pXVar3;
}

