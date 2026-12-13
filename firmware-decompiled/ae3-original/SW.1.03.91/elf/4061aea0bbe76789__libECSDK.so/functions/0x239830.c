// 功能：功能未能确认；可见对 std::__throw_system_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::getConfig
// address: 0x239830
// body: available
// range: 0x239830-0x239b2b inclusive
// range: 0x239b50-0x239b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x239b28 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x239b60 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::getConfig() */

void CarbitECSDK::ECContext::getConfig(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  size_t __n;
  int iVar7;
  pthread_mutex_t *in_x0;
  void *__dest;
  undefined4 *in_x8;
  ulong uVar8;
  
  iVar7 = pthread_mutex_lock(in_x0);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  __dest = (void *)0x0;
  uVar8 = *(long *)((long)in_x0 + 0x28b8) - *(long *)((long)in_x0 + 0x28b0);
  *in_x8 = *(undefined4 *)((long)in_x0 + 0x28a8);
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  if ((long)uVar8 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00239b28 to 00239b2b has its CatchHandler @ 00239b2c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 002398a8 to 002398ab has its CatchHandler @ 00239b2c */
    __dest = operator_new(uVar8);
  }
  *(void **)(in_x8 + 2) = __dest;
  *(void **)(in_x8 + 4) = __dest;
  *(ulong *)(in_x8 + 6) = (long)__dest + uVar8;
  __n = *(long *)((long)in_x0 + 0x28b8) - (long)*(void **)((long)in_x0 + 0x28b0);
  if (__n != 0) {
    __dest = memmove(__dest,*(void **)((long)in_x0 + 0x28b0),__n);
  }
  iVar7 = in_x0[0x105].__data.__lock;
  *(size_t *)(in_x8 + 4) = (long)__dest + __n;
  in_x8[8] = iVar7;
  *(undefined4 **)(in_x8 + 10) = in_x8 + 0xe;
                    /* try { // try from 0023990c to 0023990f has its CatchHandler @ 00239b64 */
  FUN_002389e0(in_x8 + 10,*(long *)((long)in_x0 + 0x28d0),
               *(long *)((long)in_x0 + 0x28d0) + *(long *)((long)in_x0 + 0x28d8));
  *(undefined4 **)(in_x8 + 0x12) = in_x8 + 0x16;
                    /* try { // try from 00239930 to 00239933 has its CatchHandler @ 00239c34 */
  FUN_002389e0(in_x8 + 0x12,in_x0[0x106].__align,
               in_x0[0x106].__align + *(long *)((long)in_x0 + 0x28f8));
  *(undefined4 **)(in_x8 + 0x1a) = in_x8 + 0x1e;
                    /* try { // try from 00239954 to 00239957 has its CatchHandler @ 00239c2c */
  FUN_002389e0(in_x8 + 0x1a,*(long *)((long)in_x0 + 0x2910),
               *(long *)((long)in_x0 + 0x2910) + in_x0[0x107].__align);
  *(undefined4 **)(in_x8 + 0x22) = in_x8 + 0x26;
                    /* try { // try from 00239978 to 0023997b has its CatchHandler @ 00239cdc */
  FUN_002389e0(in_x8 + 0x22,*(long *)((long)in_x0 + 0x2930),
               *(long *)((long)in_x0 + 0x2930) + *(long *)((long)in_x0 + 0x2938));
  *(undefined4 **)(in_x8 + 0x2a) = in_x8 + 0x2e;
                    /* try { // try from 0023999c to 0023999f has its CatchHandler @ 00239cd4 */
  FUN_002389e0(in_x8 + 0x2a,*(long *)((long)in_x0 + 0x2950),
               *(long *)((long)in_x0 + 0x2950) + *(long *)((long)in_x0 + 0x2958));
  *(undefined4 **)(in_x8 + 0x32) = in_x8 + 0x36;
                    /* try { // try from 002399c0 to 002399c3 has its CatchHandler @ 00239ccc */
  FUN_002389e0(in_x8 + 0x32,*(long *)((long)in_x0 + 0x2970),
               *(long *)((long)in_x0 + 0x2970) + *(long *)((long)in_x0 + 0x2978));
  *(undefined4 **)(in_x8 + 0x3a) = in_x8 + 0x3e;
                    /* try { // try from 002399e0 to 002399e3 has its CatchHandler @ 00239c3c */
  FUN_002389e0(in_x8 + 0x3a,in_x0[0x10a].__align,
               in_x0[0x10a].__align + *(long *)((long)in_x0 + 0x2998));
  *(undefined4 **)(in_x8 + 0x42) = in_x8 + 0x46;
                    /* try { // try from 00239a00 to 00239a03 has its CatchHandler @ 00239c24 */
  FUN_002389e0(in_x8 + 0x42,*(long *)((long)in_x0 + 0x29b0),
               *(long *)((long)in_x0 + 0x29b0) + in_x0[0x10b].__align);
  *(undefined4 **)(in_x8 + 0x4a) = in_x8 + 0x4e;
                    /* try { // try from 00239a24 to 00239a27 has its CatchHandler @ 00239b78 */
  FUN_002389e0(in_x8 + 0x4a,*(long *)((long)in_x0 + 0x29d0),
               *(long *)((long)in_x0 + 0x29d0) + *(long *)((long)in_x0 + 0x29d8));
  *(undefined4 **)(in_x8 + 0x52) = in_x8 + 0x56;
                    /* try { // try from 00239a48 to 00239a4b has its CatchHandler @ 00239cc4 */
  FUN_002389e0(in_x8 + 0x52,*(long *)((long)in_x0 + 0x29f0),
               *(long *)((long)in_x0 + 0x29f0) + *(long *)((long)in_x0 + 0x29f8));
  *(undefined4 **)(in_x8 + 0x5a) = in_x8 + 0x5e;
                    /* try { // try from 00239a6c to 00239a6f has its CatchHandler @ 00239c88 */
  FUN_002389e0(in_x8 + 0x5a,*(long *)((long)in_x0 + 0x2a10),
               *(long *)((long)in_x0 + 0x2a10) + *(long *)((long)in_x0 + 0x2a18));
  *(undefined4 **)(in_x8 + 0x62) = in_x8 + 0x66;
                    /* try { // try from 00239a90 to 00239a93 has its CatchHandler @ 00239c44 */
  FUN_002389e0(in_x8 + 0x62,in_x0[0x10e].__align,
               in_x0[0x10e].__align + *(long *)((long)in_x0 + 0x2a38));
  *(undefined1 *)(in_x8 + 0x6a) = *(undefined1 *)((long)in_x0 + 0x2a50);
  *(undefined4 **)(in_x8 + 0x6c) = in_x8 + 0x70;
                    /* try { // try from 00239ab8 to 00239abb has its CatchHandler @ 00239c90 */
  FUN_002389e0(in_x8 + 0x6c,in_x0[0x10f].__align,
               in_x0[0x10f].__align + *(long *)((long)in_x0 + 0x2a60));
  uVar1 = *(undefined1 *)((long)in_x0 + 0x2a79);
  uVar2 = *(undefined1 *)((long)in_x0 + 0x2a7a);
  uVar3 = *(undefined1 *)((long)in_x0 + 0x2a7b);
  uVar4 = *(undefined1 *)((long)in_x0 + 0x2a7c);
  uVar5 = *(undefined1 *)((long)in_x0 + 0x2a7d);
  uVar6 = *(undefined1 *)((long)in_x0 + 0x2a7e);
  *(undefined1 *)(in_x8 + 0x74) = *(undefined1 *)((long)in_x0 + 0x2a78);
  *(undefined1 *)((long)in_x8 + 0x1d1) = uVar1;
  *(undefined1 *)((long)in_x8 + 0x1d2) = uVar2;
  *(undefined1 *)((long)in_x8 + 0x1d3) = uVar3;
  *(undefined1 *)(in_x8 + 0x75) = uVar4;
  *(undefined1 *)((long)in_x8 + 0x1d5) = uVar5;
  *(undefined1 *)((long)in_x8 + 0x1d6) = uVar6;
  pthread_mutex_unlock(in_x0);
  return;
}

