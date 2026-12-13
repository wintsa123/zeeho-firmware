// 功能：功能未能确认；可见对 sp、RefBase::weakref_type::attemptIncStrong 的调用。
// rea decompile_all
// name: android::wp<android::Thread>::promote
// address: 0x112d90
// body: available
// range: 0x112d90-0x112e03 inclusive
// range: 0x112e18-0x112e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: sp<android::Thread> promote(wp<android::Thread> * this) */

sp<android::Thread> __thiscall android::wp<android::Thread>::promote(wp<android::Thread> *this)

{
  bool bVar1;
  Thread *in_x8;
  wp<android::Thread> *this_local;
  
                    /* Unresolved local var: sp<android::Thread> result@[DW_OP_breg19(x19): 0] */
  sp<android::Thread>::sp((sp<android::Thread> *)in_x8);
                    /* try { // try from 00112dc8 to 00112dcb has its CatchHandler @ 00112e04 */
  if ((this->m_ptr == (Thread *)0x0) ||
     (bVar1 = RefBase::weakref_type::attemptIncStrong(this->m_refs,in_x8), !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    sp<android::Thread>::set_pointer((sp<android::Thread> *)in_x8,this->m_ptr);
  }
  return (sp<android::Thread>)in_x8;
}

