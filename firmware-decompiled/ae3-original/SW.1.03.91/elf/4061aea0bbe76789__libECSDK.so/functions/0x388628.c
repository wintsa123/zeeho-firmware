// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wostream::operator<<
// address: 0x388628
// body: available
// range: 0x388628-0x3886f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wostream * __thiscall std::wostream::operator<<(wostream *this,wstreambuf *param_1)

{
  long lVar1;
  wostream *pwVar2;
  bool bStack_11;
  sentry local_10 [16];
  
  sentry::sentry(local_10,this);
  if (local_10[0] == (sentry)0x0) {
    if (param_1 == (wstreambuf *)0x0) {
      pwVar2 = this + *(long *)(*(long *)this + -0x18);
      goto LAB_003886d0;
    }
  }
  else {
    pwVar2 = this + *(long *)(*(long *)this + -0x18);
    if (param_1 == (wstreambuf *)0x0) {
LAB_003886d0:
      wios::clear((wios *)pwVar2,*(uint *)(pwVar2 + 0x20) | 1);
      sentry::~sentry(local_10);
      return this;
    }
                    /* try { // try from 00388674 to 00388677 has its CatchHandler @ 0038870c */
    lVar1 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (param_1,*(wstreambuf **)(pwVar2 + 0xe8),&bStack_11);
    if (lVar1 == 0) {
                    /* try { // try from 00388694 to 003886db has its CatchHandler @ 003886f8 */
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 4);
    }
  }
  sentry::~sentry(local_10);
  return this;
}

