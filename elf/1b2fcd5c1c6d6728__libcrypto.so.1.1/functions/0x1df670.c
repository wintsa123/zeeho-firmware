// 功能：功能未能确认；可见对 EC_POINT_point2buf、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EC_POINT_point2hex
// address: 0x1df670
// body: available
// range: 0x1df670-0x1df747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * EC_POINT_point2hex(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                         BN_CTX *param_4)

{
  byte bVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  void *local_8;
  
  local_8 = (void *)0x0;
  lVar2 = EC_POINT_point2buf(param_1,param_2,form,&local_8,param_4);
  if (lVar2 == 0) {
    pcVar3 = (char *)0x0;
  }
  else {
    lVar6 = (lVar2 + 1) * 2;
    pcVar3 = CRYPTO_malloc((int)lVar6,"crypto/ec/ec_print.c",0x58);
    if (pcVar3 != (char *)0x0) {
      lVar4 = 0;
      pcVar5 = pcVar3;
      do {
        bVar1 = *(byte *)((long)local_8 + lVar4);
        lVar4 = lVar4 + 1;
        *pcVar5 = "0123456789ABCDEF"[bVar1 >> 4];
        pcVar5[1] = "0123456789ABCDEF"[(ulong)bVar1 & 0xf];
        pcVar5 = pcVar5 + 2;
      } while (lVar2 != lVar4);
      pcVar3[lVar6 + -2] = '\0';
    }
    CRYPTO_free(local_8);
  }
  return pcVar3;
}

