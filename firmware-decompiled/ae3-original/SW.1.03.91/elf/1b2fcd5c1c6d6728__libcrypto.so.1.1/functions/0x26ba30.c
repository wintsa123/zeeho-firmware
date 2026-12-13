// 功能：功能未能确认；可见对 BIO_printf、X509v3_get_ext_count 的调用。
// rea decompile_all
// name: TS_ext_print_bio
// address: 0x26ba30
// body: available
// range: 0x26ba30-0x26bb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_ext_print_bio(BIO *param_1,stack_st_X509_EXTENSION *param_2)

{
  char *param2;
  int iVar1;
  int iVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *a;
  ASN1_OCTET_STRING *v;
  int loc;
  
  BIO_printf(param_1,"Extensions:\n");
  iVar1 = X509v3_get_ext_count(param_2);
  loc = 0;
  while( true ) {
    if (iVar1 <= loc) {
      return 1;
    }
    ex = X509v3_get_ext(param_2,loc);
    a = X509_EXTENSION_get_object(ex);
    iVar2 = i2a_ASN1_OBJECT(param_1,a);
    if (iVar2 < 0) break;
    iVar2 = X509_EXTENSION_get_critical(ex);
    param2 = " critical";
    if (iVar2 == 0) {
      param2 = "";
    }
    BIO_printf(param_1,":%s\n",param2);
    iVar2 = X509V3_EXT_print(param_1,ex,0,4);
    if (iVar2 == 0) {
      BIO_printf(param_1,"%4s","");
      v = X509_EXTENSION_get_data(ex);
      ASN1_STRING_print(param_1,v);
    }
    loc = loc + 1;
    BIO_write(param_1,&DAT_002c779c,1);
  }
  return 0;
}

