// 功能：功能未能确认；可见对 sk_num、BIO_printf 的调用。
// rea decompile_all
// name: X509V3_extensions_print
// address: 0x2c9790
// body: available
// range: 0x2c9790-0x2c995f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_extensions_print
              (BIO *out,char *title,stack_st_X509_EXTENSION *exts,ulong flag,int indent)

{
  char *param2;
  int iVar1;
  int iVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *a;
  int iVar3;
  
  iVar1 = sk_num(&exts->stack);
  if (iVar1 < 1) {
    return 1;
  }
  iVar1 = indent;
  if (title != (char *)0x0) {
    iVar1 = indent + 4;
    BIO_printf(out,"%*s%s:\n",indent,"",title);
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = sk_num(&exts->stack);
    if (iVar2 <= iVar3) {
      return 1;
    }
    ex = sk_value(&exts->stack,iVar3);
    if ((iVar1 != 0) && (iVar2 = BIO_printf(out,"%*s",iVar1,""), iVar2 < 1)) break;
    a = X509_EXTENSION_get_object(ex);
    i2a_ASN1_OBJECT(out,a);
    iVar2 = X509_EXTENSION_get_critical(ex);
    param2 = "critical";
    if (iVar2 == 0) {
      param2 = "";
    }
    iVar2 = BIO_printf(out,": %s\n",param2);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = X509V3_EXT_print(out,ex,flag,iVar1 + 4);
    if (iVar2 == 0) {
      BIO_printf(out,"%*s",iVar1 + 4,"");
      ASN1_STRING_print(out,ex->value);
      iVar2 = BIO_write(out,"\n",1);
      iVar3 = iVar3 + 1;
      if (iVar2 < 1) {
        return 0;
      }
    }
    else {
      iVar2 = BIO_write(out,"\n",1);
      iVar3 = iVar3 + 1;
      if (iVar2 < 1) {
        return 0;
      }
    }
  }
  return 0;
}

