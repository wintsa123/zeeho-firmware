// 功能：功能未能确认；可见对 COMP_zlib、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: FUN_001b978c
// address: 0x1b978c
// body: available
// range: 0x1b978c-0x1b9847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b978c(undefined8 param_1)

{
  long lVar1;
  int reason;
  int line;
  
  COMP_zlib();
  if (DAT_0030ee00 == 0) {
    line = 0x144;
    reason = 0x65;
  }
  else {
    lVar1 = CRYPTO_zalloc(0x118,"crypto/comp/c_zlib.c",0x148);
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 8) = 0x400;
      *(undefined8 *)(lVar1 + 0x50) = 0;
      *(undefined8 *)(lVar1 + 0x58) = 0;
      *(undefined4 *)(lVar1 + 0x88) = 0x400;
      *(undefined4 *)(lVar1 + 0xa0) = 0xffffffff;
      *(undefined8 *)(lVar1 + 0xe8) = 0;
      *(undefined8 *)(lVar1 + 0xf0) = 0;
      BIO_set_init(param_1,1);
      BIO_set_data(param_1,lVar1);
      return 1;
    }
    line = 0x14a;
    reason = 0x41;
  }
  ERR_put_error(0x29,100,reason,"crypto/comp/c_zlib.c",line);
  return 0;
}

