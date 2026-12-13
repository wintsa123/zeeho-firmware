// 功能：功能未能确认；可见对 std::__throw_system_error、getInstance 的调用。
// rea decompile_all
// name: FUN_005ea858
// address: 0x5ea858
// body: available
// range: 0x5ea858-0x5ea953 inclusive
// range: 0x5ea978-0x5ea983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x100cd90 in non-writable block .got, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x100de40 in non-writable block .got, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x5ea950 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ea980 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005ea908) */

undefined8 FUN_005ea858(void)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)
                             App::AppSingleton<App::Dialogmessagemanager>::s_mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  lVar1 = tpidr_el0;
  puVar2 = PTR_0100cd90;
  local_8 = auStack_10;
  *(undefined1 ***)(puVar2 + lVar1) = &local_8;
  puVar2 = PTR_0100de40;
  *(code **)(puVar2 + lVar1) =
       std::
       call_once<App::AppSingleton<App::Dialogmessagemanager>::getInstance()::{lambda()#2}()#1}>(std::once_flag&,App::AppSingleton<App::Dialogmessagemanager>::getInstance()::{lambda()#2}()#1}&&)
       ::{lambda()#2}::_FUN;
                    /* try { // try from 005ea8d4 to 005ea8d7 has its CatchHandler @ 005ea984 */
  iVar4 = pthread_once(&App::AppSingleton<App::Dialogmessagemanager>::s_once_flag,__once_proxy);
  uVar3 = App::AppSingleton<App::Dialogmessagemanager>::s_instance;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ea950 to 005ea953 has its CatchHandler @ 005ea954 */
    std::__throw_system_error(iVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)App::AppSingleton<App::Dialogmessagemanager>::s_mutex);
  return uVar3;
}

