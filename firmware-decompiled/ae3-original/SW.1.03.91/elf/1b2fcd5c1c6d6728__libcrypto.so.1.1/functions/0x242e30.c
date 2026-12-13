// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// rea decompile_all
// name: OPENSSL_asc2uni
// address: 0x242e30
// body: available
// range: 0x242e30-0x242f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uchar * OPENSSL_asc2uni(char *asc,int asclen,uchar **uni,int *unilen)

{
  int num;
  size_t sVar1;
  uchar *puVar2;
  long lVar3;
  
  if (asclen == -1) {
    sVar1 = strlen(asc);
    asclen = (int)sVar1;
  }
  num = (asclen + 1) * 2;
  puVar2 = CRYPTO_malloc(num,"crypto/pkcs12/p12_utl.c",0x19);
  lVar3 = 0;
  if (puVar2 == (uchar *)0x0) {
    ERR_put_error(0x23,0x79,0x41,"crypto/pkcs12/p12_utl.c",0x1a);
  }
  else {
    for (; (int)lVar3 < num + -2; lVar3 = lVar3 + 2) {
      puVar2[lVar3] = '\0';
      puVar2[lVar3 + 1] = asc[(int)lVar3 >> 1];
    }
    puVar2[(long)num + -2] = '\0';
    puVar2[(long)num + -1] = '\0';
    if (unilen != (int *)0x0) {
      *unilen = num;
    }
    if (uni != (uchar **)0x0) {
      *uni = puVar2;
    }
  }
  return puVar2;
}

