// 功能：功能未能确认；可见对 OPENSSL_sk_num、BIO_printf 的调用。
// rea decompile_all
// name: X509V3_EXT_val_prn
// address: 0x28ccd0
// body: available
// range: 0x28ccd0-0x28ce17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void X509V3_EXT_val_prn(BIO *out,stack_st_CONF_VALUE *val,int indent,int ml)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *param2;
  
  if (val == (stack_st_CONF_VALUE *)0x0) {
    return;
  }
  if ((ml == 0) || (iVar1 = OPENSSL_sk_num(val), iVar1 == 0)) {
    BIO_printf(out,"%*s",indent,"");
    iVar1 = OPENSSL_sk_num(val);
    if (iVar1 == 0) {
      BIO_puts(out,"<EMPTY>\n");
    }
  }
  iVar1 = 0;
  do {
    iVar2 = OPENSSL_sk_num(val);
    if (iVar2 <= iVar1) {
      return;
    }
    if (ml == 0) {
      if (0 < iVar1) {
        BIO_printf(out,", ");
      }
    }
    else {
      BIO_printf(out,"%*s",indent,"");
    }
    lVar3 = OPENSSL_sk_value(val,iVar1);
    param2 = *(char **)(lVar3 + 8);
    if (param2 == (char *)0x0) {
      param2 = *(char **)(lVar3 + 0x10);
LAB_0028cdb8:
      BIO_puts(out,param2);
    }
    else {
      if (*(char **)(lVar3 + 0x10) == (char *)0x0) goto LAB_0028cdb8;
      BIO_printf(out,"%s:%s",param2,*(char **)(lVar3 + 0x10));
    }
    if (ml != 0) {
      BIO_puts(out,"\n");
    }
    iVar1 = iVar1 + 1;
  } while( true );
}

