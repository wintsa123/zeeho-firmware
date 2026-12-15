// 功能：功能未能确认；可见对 OBJ_txt2obj、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002666b0
// address: 0x2666b0
// body: available
// range: 0x2666b0-0x26688f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_EXTENSION *
FUN_002666b0(char *param_1,char *param_2,int param_3,int param_4,X509V3_CTX *param_5)

{
  int iVar1;
  ASN1_OBJECT *a;
  ASN1_TYPE *a_00;
  ASN1_STRING *data;
  X509_EXTENSION *pXVar2;
  uchar *ptr;
  long local_10;
  uchar *local_8;
  
  a = OBJ_txt2obj(param_1,0);
  if (a == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x22,0x74,0x73,"v3_conf.c",0x113);
    pXVar2 = (X509_EXTENSION *)0x0;
    ERR_add_error_data(2,"name=",param_1);
    ASN1_OBJECT_free((ASN1_OBJECT *)0x0);
    ASN1_STRING_free((ASN1_STRING *)0x0);
  }
  else {
    if (param_4 == 1) {
      ptr = string_to_hex(param_2,&local_10);
    }
    else {
      if (param_4 != 2) goto LAB_002667d8;
      local_8 = (uchar *)0x0;
      a_00 = ASN1_generate_v3(param_2,param_5);
      if (a_00 == (ASN1_TYPE *)0x0) goto LAB_002667d8;
      iVar1 = i2d_ASN1_TYPE(a_00,&local_8);
      local_10 = (long)iVar1;
      ASN1_TYPE_free(a_00);
      ptr = local_8;
    }
    if (ptr == (uchar *)0x0) {
LAB_002667d8:
      ERR_put_error(0x22,0x74,0x74,"v3_conf.c",0x11f);
      ERR_add_error_data(2,"value=",param_2);
      ASN1_OBJECT_free(a);
      ASN1_STRING_free((ASN1_STRING *)0x0);
      return (X509_EXTENSION *)0x0;
    }
    data = ASN1_STRING_type_new(4);
    if (data == (ASN1_STRING *)0x0) {
      ERR_put_error(0x22,0x74,0x41,"v3_conf.c",0x125);
      ASN1_OBJECT_free(a);
      ASN1_STRING_free((ASN1_STRING *)0x0);
      CRYPTO_free(ptr);
      return (X509_EXTENSION *)0x0;
    }
    data->length = (int)local_10;
    data->data = ptr;
    pXVar2 = X509_EXTENSION_create_by_OBJ((X509_EXTENSION **)0x0,a,param_3,data);
    ASN1_OBJECT_free(a);
    ASN1_STRING_free(data);
  }
  return pXVar2;
}

