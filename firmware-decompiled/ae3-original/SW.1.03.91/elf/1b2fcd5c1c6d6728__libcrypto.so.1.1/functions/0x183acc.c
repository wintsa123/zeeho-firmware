// 功能：功能未能确认；可见对 CRYPTO_strdup、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00183acc
// address: 0x183acc
// body: available
// range: 0x183acc-0x183bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00183acc(char *param_1,char *param_2)

{
  char cVar1;
  char *ptr;
  char *pcVar2;
  undefined8 *ptr_00;
  long lVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    ptr = (char *)0x0;
  }
  else {
    ptr = CRYPTO_strdup(param_1,"crypto/asn1/asn_mime.c",0x31d);
    if (ptr == (char *)0x0) {
      return (undefined8 *)0x0;
    }
    for (pcVar2 = ptr; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      cVar1 = FUN_001bf368();
      *pcVar2 = cVar1;
    }
  }
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = CRYPTO_strdup(param_2,"crypto/asn1/asn_mime.c",0x323);
    if (pcVar2 == (char *)0x0) {
      ptr_00 = (undefined8 *)0x0;
      goto LAB_00183b60;
    }
    for (pcVar4 = pcVar2; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      cVar1 = FUN_001bf368();
      *pcVar4 = cVar1;
    }
  }
  ptr_00 = CRYPTO_malloc(0x18,"crypto/asn1/asn_mime.c",0x328);
  if (ptr_00 != (undefined8 *)0x0) {
    *ptr_00 = ptr;
    ptr_00[1] = pcVar2;
    lVar3 = OPENSSL_sk_new(&LAB_001837dc);
    ptr_00[2] = lVar3;
    if (lVar3 != 0) {
      return ptr_00;
    }
  }
LAB_00183b60:
  CRYPTO_free(ptr);
  CRYPTO_free(pcVar2);
  CRYPTO_free(ptr_00);
  return (undefined8 *)0x0;
}

