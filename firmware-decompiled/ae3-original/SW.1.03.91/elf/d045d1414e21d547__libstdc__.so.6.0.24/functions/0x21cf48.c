// 功能：功能未能确认；可见对 sentry::sentry、sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::wistream::sync
// address: 0x21cf48
// body: available
// range: 0x21cf48-0x21d01f inclusive
// range: 0x21d0b8-0x21d0c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::sync() */

undefined4 __thiscall std::wistream::sync(wistream *this)

{
  bool bVar1;
  int iVar2;
  int local_24;
  sentry asStack_20 [16];
  wstreambuf *local_10;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  sentry::sentry(asStack_20,this,true);
  bVar1 = sentry::operator_cast_to_bool(asStack_20);
  if (bVar1) {
    local_24 = 0;
                    /* try { // try from 0021cfa4 to 0021cfbf has its CatchHandler @ 0021d020 */
    local_10 = (wstreambuf *)wios::rdbuf((wios *)(this + *(long *)(*(long *)this + -0x18)));
    if (local_10 != (wstreambuf *)0x0) {
      iVar2 = wstreambuf::pubsync(local_10);
      if (iVar2 == -1) {
        FUN_0019c280(&local_24,1);
      }
      else {
        local_4 = 0;
      }
    }
    if (local_24 != 0) {
      wios::setstate((wios *)(this + *(long *)(*(long *)this + -0x18)),local_24);
    }
  }
  return local_4;
}

