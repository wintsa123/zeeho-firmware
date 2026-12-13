// 功能：功能未能确认；可见对 X509_NAME_oneline、BIO_write 的调用。
// rea decompile_all
// name: X509_NAME_print
// address: 0x27ff5c
// body: available
// range: 0x27ff5c-0x2800b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_NAME_print(BIO *bp,X509_NAME *name,int obase)

{
  int iVar1;
  int iVar2;
  char *ptr;
  char *pcVar3;
  char *data;
  
  ptr = X509_NAME_oneline(name,(char *)0x0,0);
  if (ptr == (char *)0x0) {
LAB_00280058:
    iVar2 = 0;
  }
  else {
    if (*ptr != '\0') {
      pcVar3 = ptr + 1;
      data = pcVar3;
      while( true ) {
        if (((((*pcVar3 == '/') && (iVar2 = FUN_001bf340(pcVar3[1],2), iVar2 != 0)) &&
             ((pcVar3[2] == '=' ||
              ((iVar2 = FUN_001bf340(pcVar3[2],2), iVar2 != 0 && (pcVar3[3] == '=')))))) ||
            (*pcVar3 == '\0')) &&
           ((iVar2 = (int)pcVar3 - (int)data, iVar1 = BIO_write(bp,data,iVar2), iVar1 != iVar2 ||
            ((data = pcVar3 + 1, *pcVar3 != '\0' && (iVar2 = BIO_write(bp,", ",2), iVar2 != 2))))))
        {
          ERR_put_error(0xb,0x75,7,"crypto/x509/x_name.c",0x217);
          CRYPTO_free(ptr);
          goto LAB_00280058;
        }
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
      }
    }
    CRYPTO_free(ptr);
    iVar2 = 1;
  }
  return iVar2;
}

