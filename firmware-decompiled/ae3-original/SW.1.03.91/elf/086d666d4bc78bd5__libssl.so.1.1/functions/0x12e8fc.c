// 功能：功能未能确认；可见对 COMP_get_type、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: SSL_COMP_add_compression_method
// address: 0x12e8fc
// body: available
// range: 0x12e8fc-0x12ea4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_COMP_add_compression_method(int id,COMP_METHOD *cm)

{
  int iVar1;
  int *ptr;
  int line;
  
  if (cm == (COMP_METHOD *)0x0) {
    return 1;
  }
  iVar1 = COMP_get_type(cm);
  if (iVar1 == 0) {
    return 1;
  }
  if (id - 0xc1U < 0x3f) {
    CRYPTO_mem_ctrl(3);
    ptr = CRYPTO_malloc(0x18,"ssl/ssl_ciph.c",0x7bc);
    if (ptr == (int *)0x0) {
      CRYPTO_mem_ctrl(2);
      line = 0x7bf;
    }
    else {
      *ptr = id;
      *(COMP_METHOD **)(ptr + 4) = cm;
      FUN_0012c98c();
      if ((DAT_0017d4e8 != 0) && (iVar1 = OPENSSL_sk_find(DAT_0017d4e8,ptr), -1 < iVar1)) {
        CRYPTO_free(ptr);
        CRYPTO_mem_ctrl(2);
        line = 0x7ca;
        iVar1 = 0x135;
        goto LAB_0012e94c;
      }
      if ((DAT_0017d4e8 != 0) && (iVar1 = OPENSSL_sk_push(DAT_0017d4e8,ptr), iVar1 != 0)) {
        CRYPTO_mem_ctrl(2);
        return 0;
      }
      CRYPTO_free(ptr);
      CRYPTO_mem_ctrl(2);
      line = 2000;
    }
    iVar1 = 0x41;
  }
  else {
    line = 0x7b7;
    iVar1 = 0x133;
  }
LAB_0012e94c:
  ERR_put_error(0x14,0xa5,iVar1,"ssl/ssl_ciph.c",line);
  return 1;
}

