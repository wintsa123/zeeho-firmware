// 功能：ECSDKOTAManagerImpl：处理 StartOTAUpdate。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate
// address: 0x171e70
// body: available
// range: 0x171e70-0x172147 inclusive
// range: 0x172180-0x172187 inclusive
// range: 0x172198-0x17219f inclusive
// range: 0x172248-0x17224b inclusive
// range: 0x172278-0x17227f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x172144 to 0x136a70 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172248 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate(std::shared_ptr<AEvent> const&) */

ulong __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate
          (ECSDKOTAManagerImpl *this,shared_ptr *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  char *__s1;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  AEvent *this_00;
  ulong uVar10;
  long *plVar11;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_20[0] = auStack_10;
  this_00 = *(AEvent **)param_1;
  local_28 = (long *)0x0;
                    /* try { // try from 00171ea4 to 00171ea7 has its CatchHandler @ 001721c8 */
  FUN_001716e0((string *)local_20,"softwareIds","");
                    /* try { // try from 00171eb4 to 00171eb7 has its CatchHandler @ 001721e4 */
  cVar1 = AEvent::findVariant(this_00,(string *)local_20,(ECVariant *)&local_28);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 00171ef4 to 00171ef7 has its CatchHandler @ 001721e0 */
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleStartOTAUpdate find INT32 error");
    uVar10 = 0xfffffffe;
    goto LAB_00171efc;
  }
  if (local_28 == (long *)0x0) {
    puVar6 = &void::typeinfo;
LAB_001720ac:
    __s1 = *(char **)(puVar6 + 8);
    if ((__s1 != "St6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS5_EE") &&
       ((*__s1 == '*' ||
        (iVar2 = strcmp(__s1,
                        "St6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS5_EE"),
        iVar2 != 0)))) goto LAB_0017211c;
  }
  else if (*(code **)(*local_28 + 0x10) !=
           ECVariant::
           Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::type) {
                    /* try { // try from 00172110 to 00172113 has its CatchHandler @ 00172188 */
    puVar6 = (undefined *)(**(code **)(*local_28 + 0x10))(local_28);
    goto LAB_001720ac;
  }
  plVar8 = local_28;
  if (local_28 == (long *)0xfffffffffffffff8) {
LAB_0017211c:
    puVar7 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar7 = &PTR__ECBadVarCast_001cd7e0;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00172144 to 00172147 has its CatchHandler @ 00172148 */
    __cxa_throw(puVar7,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
  }
  plVar5 = (long *)local_28[1];
  plVar11 = (long *)local_28[2];
  uVar10 = (long)plVar11 - (long)plVar5 >> 5;
  if (uVar10 == 0) {
    plVar3 = (long *)0x0;
  }
  else {
    if (0x7ffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00172248 to 0017224b has its CatchHandler @ 0017226c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00171f74 to 00171f77 has its CatchHandler @ 00172274 */
    plVar3 = operator_new((long)plVar11 - (long)plVar5);
    plVar5 = (long *)plVar8[1];
    plVar11 = (long *)plVar8[2];
  }
  plVar8 = plVar3;
  if (plVar11 == plVar5) {
LAB_001720e4:
    ecLog(0x10,3,&DAT_001973f8,
          "[ECSDKOTAManagerImpl]:handleStartOTAUpdate idList is none, so update ALL");
    uVar10 = 0xffffffff;
    pvVar4 = (void *)0x0;
  }
  else {
    do {
      if (plVar8 != (long *)0x0) {
        *plVar8 = (long)(plVar8 + 2);
                    /* try { // try from 00171fac to 00171faf has its CatchHandler @ 00172218 */
        FUN_001716e0(plVar8,*plVar5,*plVar5 + plVar5[1]);
      }
      plVar5 = plVar5 + 4;
      plVar8 = plVar8 + 4;
    } while (plVar11 != plVar5);
    uVar10 = (long)plVar8 - (long)plVar3 >> 5;
    if (plVar3 == plVar8) goto LAB_001720e4;
    if (0xfffffffffffffff < uVar10) {
                    /* try { // try from 00172278 to 0017227b has its CatchHandler @ 00172190 */
      __cxa_throw_bad_array_new_length();
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:handleStopOTAUpdate");
      plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x001722b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (**(code **)(*plVar8 + 0x248))();
      return uVar10;
    }
                    /* try { // try from 00171fe0 to 001720ff has its CatchHandler @ 00172190 */
    pvVar4 = operator_new__(uVar10 << 3);
    if (uVar10 != 0) {
      uVar9 = 0;
      do {
        *(long *)((long)pvVar4 + uVar9 * 8) = plVar3[uVar9 * 4];
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:handleStartOTAUpdate id:%s");
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar10);
    }
  }
  plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
  uVar10 = (**(code **)(*plVar5 + 0x240))(plVar5,pvVar4,uVar10 & 0xffffffff);
  uVar10 = uVar10 & 0xffffffff;
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  if (plVar3 != plVar8) {
    plVar5 = plVar3;
    do {
      if ((long *)*plVar5 != plVar5 + 2) {
        operator_delete((long *)*plVar5);
      }
      plVar5 = plVar5 + 4;
    } while (plVar8 != plVar5);
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
LAB_00171efc:
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return uVar10;
}

