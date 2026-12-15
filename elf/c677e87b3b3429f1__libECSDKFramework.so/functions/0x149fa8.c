// 功能：ECCallback：处理 PageIconReceived 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPageIconReceived
// address: 0x149fa8
// body: available
// range: 0x149fa8-0x14a2e7 inclusive
// range: 0x14a320-0x14a323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14a320 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPageIconReceived(CarbitECSDK::ECIconInfo const*, int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPageIconReceived(ECCallback *this,ECIconInfo *param_1,int param_2)

{
  ECMutex *this_00;
  int iVar1;
  size_t __n;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ECIconInfo *pEVar7;
  code *pcVar8;
  long *plVar9;
  long lVar10;
  size_t sVar11;
  void *pvVar12;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined8 local_20;
  undefined4 *local_18;
  long local_10;
  long local_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPageIconReceived start");
  local_38 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  if (0 < param_2) {
    pEVar7 = param_1 + (ulong)(param_2 - 1) * 0x18 + 0x18;
    do {
      while( true ) {
        local_20 = *(undefined4 **)param_1;
        iVar1 = *(int *)(param_1 + 0x10);
        local_18 = (undefined4 *)0x0;
        local_10 = 0;
        local_8 = 0;
        uVar5 = (ulong)iVar1;
        pvVar12 = *(void **)(param_1 + 8);
        if (uVar5 == 0) break;
                    /* try { // try from 0014a090 to 0014a093 has its CatchHandler @ 0014a334 */
        local_18 = operator_new(uVar5);
        lVar3 = (long)local_18 + uVar5;
        local_8 = lVar3;
        if (iVar1 == 0) break;
        memcpy(local_18,pvVar12,uVar5);
        local_10 = lVar3;
        if (local_30 == local_28) goto LAB_0014a0c0;
LAB_0014a028:
        if (local_30 == (undefined4 *)0x0) {
          local_30 = (undefined4 *)0x20;
          goto LAB_0014a0d4;
        }
        *(undefined8 *)(local_30 + 2) = 0;
        *(undefined8 *)(local_30 + 4) = 0;
        *(undefined8 *)(local_30 + 6) = 0;
        *local_30 = (undefined4)local_20;
        local_30[1] = local_20._4_4_;
        *(undefined4 **)(local_30 + 2) = local_18;
        *(long *)(local_30 + 4) = local_10;
        *(long *)(local_30 + 6) = local_8;
        local_30 = local_30 + 8;
LAB_0014a05c:
        param_1 = param_1 + 0x18;
        if (pEVar7 == param_1) goto LAB_0014a0ec;
      }
      local_10 = local_8;
      if (local_30 != local_28) goto LAB_0014a028;
LAB_0014a0c0:
                    /* try { // try from 0014a0cc to 0014a0cf has its CatchHandler @ 0014a374 */
      std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::
      _M_realloc_insert<ECSDKFrameWork::ECIconInfo>
                ((vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *)
                 &local_38,local_30,&local_20);
LAB_0014a0d4:
      if (local_18 == (undefined4 *)0x0) goto LAB_0014a05c;
      operator_delete(local_18);
      param_1 = param_1 + 0x18;
    } while (pEVar7 != param_1);
  }
LAB_0014a0ec:
                    /* try { // try from 0014a0ec to 0014a0fb has its CatchHandler @ 0014a324 */
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar3 + 0x1d0);
  ECMutex::shareLock(this_00);
                    /* try { // try from 0014a0fc to 0014a147 has its CatchHandler @ 0014a318 */
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar3 + 0x1c8) == 0) {
                    /* try { // try from 0014a2c0 to 0014a2c3 has its CatchHandler @ 0014a318 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPageIconReceived");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    plVar9 = *(long **)(lVar3 + 0x1c8);
    puVar6 = (undefined4 *)0x0;
    uVar5 = (long)local_30 - (long)local_38;
    pcVar8 = *(code **)(*plVar9 + 0x78);
    local_20 = (undefined4 *)0x0;
    local_18 = (undefined4 *)0x0;
    local_10 = 0;
    if ((long)uVar5 >> 5 != 0) {
      if (0x7ffffffffffffff < (ulong)((long)uVar5 >> 5)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0014a320 to 0014a323 has its CatchHandler @ 0014a318 */
        std::__throw_bad_alloc();
      }
      puVar6 = operator_new(uVar5);
    }
    puVar2 = local_30;
    local_10 = (long)puVar6 + uVar5;
    local_20 = puVar6;
    local_18 = puVar6;
    for (puVar4 = local_38; puVar2 != puVar4; puVar4 = puVar4 + 8) {
      if (puVar6 != (undefined4 *)0x0) {
        pvVar12 = (void *)0x0;
        lVar10 = *(long *)(puVar4 + 2);
        *puVar6 = *puVar4;
        lVar3 = *(long *)(puVar4 + 4);
        puVar6[1] = puVar4[1];
        uVar5 = lVar3 - lVar10;
        *(undefined8 *)(puVar6 + 2) = 0;
        *(undefined8 *)(puVar6 + 4) = 0;
        *(undefined8 *)(puVar6 + 6) = 0;
        if (uVar5 != 0) {
                    /* try { // try from 0014a290 to 0014a293 has its CatchHandler @ 0014a350 */
          pvVar12 = operator_new(uVar5);
        }
        *(void **)(puVar6 + 2) = pvVar12;
        *(void **)(puVar6 + 4) = pvVar12;
        *(ulong *)(puVar6 + 6) = (long)pvVar12 + uVar5;
        __n = *(long *)(puVar4 + 4) - (long)*(void **)(puVar4 + 2);
        sVar11 = 0;
        if (__n != 0) {
          pvVar12 = memmove(pvVar12,*(void **)(puVar4 + 2),__n);
          sVar11 = __n;
        }
        *(size_t *)(puVar6 + 4) = (long)pvVar12 + sVar11;
      }
      puVar6 = puVar6 + 8;
    }
    local_18 = puVar6;
    if (pcVar8 != IECAPPManagerListener::onPageIconReceived) {
                    /* try { // try from 0014a2dc to 0014a2df has its CatchHandler @ 0014a2e8 */
      (*pcVar8)(plVar9,&local_20);
    }
    puVar4 = local_18;
    puVar6 = local_20;
    if (local_20 != local_18) {
      do {
        if (*(void **)(puVar6 + 2) != (void *)0x0) {
          operator_delete(*(void **)(puVar6 + 2));
        }
        puVar6 = puVar6 + 8;
      } while (puVar6 != puVar4);
      puVar4 = local_20;
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
    ECMutex::shareUnlock(this_00);
  }
  puVar4 = local_30;
  puVar6 = local_38;
  if (local_38 != local_30) {
    do {
      if (*(void **)(puVar6 + 2) != (void *)0x0) {
        operator_delete(*(void **)(puVar6 + 2));
      }
      puVar6 = puVar6 + 8;
    } while (puVar4 != puVar6);
    puVar4 = local_38;
  }
  if (puVar4 != (undefined4 *)0x0) {
    operator_delete(puVar4);
  }
  return;
}

