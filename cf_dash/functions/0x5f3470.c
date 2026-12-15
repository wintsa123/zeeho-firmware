// 功能：功能未能确认；可见对 lambda、pthread_once 的调用。
// rea decompile_all
// name: FUN_005f3470
// address: 0x5f3470
// body: available
// range: 0x5f3470-0x5f3583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x100cd90 in non-writable block .got, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x100de40 in non-writable block .got, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x5f3580 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f357c) */

void FUN_005f3470(long param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  int iVar7;
  char local_69;
  char *local_68;
  long *plStack_60;
  long local_58;
  code *pcStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  code *local_30;
  undefined1 *local_28;
  code **ppcStack_20;
  long *local_18;
  long **pplStack_10;
  char **local_8;
  
  lVar5 = tpidr_el0;
  puVar6 = PTR_0100cd90;
  *(code ****)(puVar6 + lVar5) = &ppcStack_20;
  lStack_40 = param_1 + 0x20;
  local_38 = param_1 + 0x28;
  local_68 = &local_69;
  ppcStack_20 = &pcStack_50;
  local_18 = &local_58;
  pplStack_10 = &plStack_60;
  local_8 = &local_68;
  puVar6 = PTR_0100de40;
  local_69 = '\0';
  *(code **)(puVar6 + lVar5) =
       std::
       call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)
       ::{lambda()#2}::_FUN;
  pcStack_50 = std::__future_base::_State_baseV2::_M_do_set;
  local_48 = 0;
  local_30 = FUN_005f32f0;
  local_28 = &LAB_005f4b68;
  plStack_60 = &lStack_40;
  local_58 = param_1;
                    /* try { // try from 005f3528 to 005f352b has its CatchHandler @ 005f3584 */
  iVar7 = pthread_once((pthread_once_t *)(param_1 + 0x18),__once_proxy);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (local_69 != '\0') {
    puVar1 = (uint *)(param_1 + 0x10);
    do {
      uVar2 = *puVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *puVar1 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)uVar2 < 0) {
                    /* try { // try from 005f3574 to 005f3583 has its CatchHandler @ 005f3584 */
      std::__atomic_futex_unsigned_base::_M_futex_notify_all(puVar1);
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&lStack_40,&lStack_40,3);
  }
  return;
}

