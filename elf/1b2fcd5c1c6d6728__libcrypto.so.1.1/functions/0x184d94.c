// 功能：功能未能确认；可见对 ERR_put_error、strcmp 的调用。
// rea decompile_all
// name: SMIME_text
// address: 0x184d94
// body: available
// range: 0x184d94-0x184ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_text(BIO *in,BIO *out)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_1000 [4096];
  
  lVar2 = FUN_00183d58();
  if (lVar2 == 0) {
    ERR_put_error(0xd,0xd5,0xcf,"crypto/asn1/asn_mime.c",0x215);
  }
  else {
    lVar3 = FUN_00184074();
    if ((lVar3 == 0) || (*(char **)(lVar3 + 8) == (char *)0x0)) {
      ERR_put_error(0xd,0xd5,0xce,"crypto/asn1/asn_mime.c",0x21a);
    }
    else {
      iVar1 = strcmp(*(char **)(lVar3 + 8),"text/plain");
      if (iVar1 == 0) {
        OPENSSL_sk_pop_free(lVar2,FUN_00183bdc);
        while( true ) {
          iVar1 = BIO_read(in,auStack_1000,0x1000);
          if (iVar1 < 1) break;
          BIO_write(out,auStack_1000,iVar1);
        }
        return (uint)(iVar1 == 0);
      }
      ERR_put_error(0xd,0xd5,0xcd,"crypto/asn1/asn_mime.c",0x21f);
      ERR_add_error_data(2,"type: ",*(undefined8 *)(lVar3 + 8));
    }
    OPENSSL_sk_pop_free(lVar2,FUN_00183bdc);
  }
  return 0;
}

