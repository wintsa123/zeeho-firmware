// 功能：功能未能确认；可见对 __assert_fail、_dl_signal_error 的调用。
// rea decompile_all
// name: _dl_add_to_slotinfo
// address: 0x110878
// body: available
// range: 0x110878-0x11097f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11095c to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11097c to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_add_to_slotinfo(ulong param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  
  uVar3 = *(ulong *)(param_1 + 0x440);
  puVar4 = DAT_0012cfe0;
  while( true ) {
    if (uVar3 < *puVar4) {
      puVar4[uVar3 * 2 + 2] = DAT_0012d010 + 1;
      puVar4[uVar3 * 2 + 3] = param_1;
      return;
    }
    uVar3 = uVar3 - *puVar4;
    if ((ulong *)puVar4[1] == (ulong *)0x0) break;
    puVar4 = (ulong *)puVar4[1];
  }
  if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("idx == 0","dl-tls.c",0x39b,"_dl_add_to_slotinfo");
  }
  puVar2 = malloc(0x3f0);
  lVar1 = DAT_0012d010;
  puVar4[1] = (ulong)puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    DAT_0012d010 = lVar1 + 1;
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,"dlopen",0,"cannot create TLS data structures");
  }
  *puVar2 = 0x3e;
  puVar2[1] = 0;
  memset(puVar2 + 2,0,0x3e0);
  puVar2[2] = lVar1 + 1;
  puVar2[3] = param_1;
  return;
}

