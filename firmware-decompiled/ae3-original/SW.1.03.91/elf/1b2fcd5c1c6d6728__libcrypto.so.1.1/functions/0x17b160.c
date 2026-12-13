// 功能：功能未能确认。
// rea decompile_all
// name: OPENSSL_cleanse
// address: 0x17b160
// body: available
// range: 0x17b160-0x17b193 inclusive
// range: 0x17b1a0-0x17b1b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void OPENSSL_cleanse(void *ptr,size_t len)

{
  undefined8 *puVar1;
  
  if (len != 0) {
    if (0xf < len) {
      for (; puVar1 = ptr, ((ulong)ptr & 7) != 0; ptr = (void *)((long)ptr + 1)) {
        *(undefined1 *)ptr = 0;
        len = len - 1;
      }
      do {
        ptr = puVar1 + 1;
        *puVar1 = 0;
        len = len - 8;
        puVar1 = ptr;
      } while ((len & 0xfffffffffffffff8) != 0);
      if (len == 0) {
        return;
      }
    }
    do {
      *(undefined1 *)ptr = 0;
      len = len - 1;
      ptr = (undefined8 *)((long)ptr + 1);
    } while (len != 0);
  }
  return;
}

