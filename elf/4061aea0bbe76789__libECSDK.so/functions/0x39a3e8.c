// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::readsome
// address: 0x39a3e8
// body: available
// range: 0x39a3e8-0x39a487 inclusive
// range: 0x39a4ac-0x39a503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::readsome(wchar_t*, long) */

undefined8 __thiscall std::wistream::readsome(wistream *this,wchar_t *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] != (sentry)0x0) {
    plVar1 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    lVar3 = plVar1[3] - plVar1[2] >> 2;
    if (plVar1[3] - plVar1[2] == 0) {
                    /* try { // try from 0039a4f0 to 0039a4f3 has its CatchHandler @ 0039a504 */
      lVar3 = (**(code **)(*plVar1 + 0x38))();
    }
    if (0 < lVar3) {
      if (param_2 < lVar3) {
        lVar3 = param_2;
      }
                    /* try { // try from 0039a470 to 0039a473 has its CatchHandler @ 0039a504 */
      uVar2 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) + 0x40))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8),param_1,lVar3);
      *(undefined8 *)(this + 8) = uVar2;
      return uVar2;
    }
    if (lVar3 == -1) {
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
    }
  }
  return *(undefined8 *)(this + 8);
}

