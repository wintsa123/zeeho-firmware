// 功能：ECSDKToolKitImpl：处理 ForwardToPhone。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone
// address: 0x1743c0
// body: available
// range: 0x1743c0-0x174853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x174850 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined *puVar7;
  char *__s1;
  long *plVar8;
  size_t sVar9;
  undefined8 uVar10;
  AEvent *this_00;
  code *pcVar11;
  long *local_e8;
  ulong *local_e0;
  ulong local_d8;
  ulong local_d0 [2];
  undefined4 local_c0;
  undefined4 uStack_bc;
  ulong *local_b8;
  size_t local_b0;
  ulong local_a8 [2];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_48 [64];
  undefined8 local_8;
  
  local_b8 = local_a8;
  local_e0 = local_d0;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  local_48[0x32] = '\0';
  local_48[0x33] = '\0';
  local_48[0x34] = '\0';
  local_48[0x35] = '\0';
  local_48[0x36] = '\0';
  local_48[0x37] = '\0';
  local_48[0x38] = '\0';
  local_48[0x39] = '\0';
  local_48[0x3a] = '\0';
  local_48[0x3b] = '\0';
  local_48[0x3c] = '\0';
  local_48[0x3d] = '\0';
  local_48[0x3e] = '\0';
  local_48[0x3f] = '\0';
  this_00 = *(AEvent **)param_1;
  local_e8 = (long *)0x0;
  local_d8 = 0;
  local_d0[0] = local_d0[0] & 0xffffffffffffff00;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_8 = 0;
                    /* try { // try from 00174438 to 0017443b has its CatchHandler @ 00174820 */
  FUN_001736f0((string *)&local_b8,"ECForwardInfo","");
                    /* try { // try from 00174448 to 0017444b has its CatchHandler @ 0017489c */
  cVar5 = AEvent::findVariant(this_00,(string *)&local_b8,(ECVariant *)&local_e8);
  if (local_b8 != local_a8) {
    operator_delete(local_b8);
  }
  if (cVar5 == '\0') {
                    /* try { // try from 00174484 to 00174623 has its CatchHandler @ 00174820 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleForwardToPhone find Variant error");
    uVar10 = 0xfffffffe;
    goto LAB_0017448c;
  }
  if (local_e8 == (long *)0x0) {
    puVar7 = &void::typeinfo;
  }
  else {
    puVar7 = (undefined *)(**(code **)(*local_e8 + 0x10))();
  }
  __s1 = *(char **)(puVar7 + 8);
  if (((__s1 != "N14ECSDKFrameWork13ECForwardInfoE") &&
      ((*__s1 == '*' || (iVar6 = strcmp(__s1,"N14ECSDKFrameWork13ECForwardInfoE"), iVar6 != 0)))) ||
     (plVar8 = local_e8, local_e8 == (long *)0xfffffffffffffff8)) {
                    /* try { // try from 0017481c to 0017481f has its CatchHandler @ 00174820 */
    uVar10 = FUN_001382ec();
                    /* catch() { ... } // from try @ 00174438 with catch @ 00174820
                       catch() { ... } // from try @ 00174484 with catch @ 00174820
                       catch() { ... } // from try @ 001746cc with catch @ 00174820
                       catch() { ... } // from try @ 0017481c with catch @ 00174820 */
    if (local_e0 != local_d0) {
      operator_delete(local_e0);
    }
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar10);
  }
  local_b8 = local_a8;
  FUN_001736f0((string *)&local_b8,local_e8[1],local_e8[1] + local_e8[2]);
  uVar2 = local_d0[0];
  puVar1 = local_e0;
  local_98 = (undefined4)plVar8[5];
  uStack_94 = *(undefined4 *)((long)plVar8 + 0x2c);
  if (local_b8 == local_a8) {
    sVar9 = local_b0;
    if (local_b0 != 0) {
      if (local_b0 == 1) {
        *(undefined1 *)local_e0 = (undefined1)local_a8[0];
        sVar9 = local_b0;
      }
      else {
        memcpy(local_e0,local_b8,local_b0);
        sVar9 = local_b0;
      }
    }
    *(undefined1 *)((long)local_e0 + sVar9) = 0;
    local_d8 = sVar9;
  }
  else {
    if (local_e0 != local_d0) {
      local_e0 = local_b8;
      local_d8 = local_b0;
      local_d0[0] = local_a8[0];
      if (puVar1 != (ulong *)0x0) {
        local_b8 = puVar1;
        local_a8[0] = uVar2;
        goto LAB_00174578;
      }
    }
    local_d0[0] = local_a8[0];
    local_d8 = local_b0;
    local_e0 = local_b8;
    local_b8 = local_a8;
  }
LAB_00174578:
  local_b0 = 0;
  *(undefined1 *)local_b8 = 0;
  local_c0 = local_98;
  uStack_bc = uStack_94;
  if (local_b8 != local_a8) {
    operator_delete(local_b8);
  }
  uVar4 = uStack_bc;
  uVar3 = local_c0;
  sVar9 = local_d8;
  if (0x3f < local_d8) {
    sVar9 = 0x3f;
  }
  memcpy(&local_90,local_e0,sVar9);
  local_50 = CONCAT44(uVar4,uVar3);
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:handleForwardToPhone ip:%s, local:%u, remote:%u",
        &local_90,uVar3,uVar4);
  plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar8 + 0x280))(plVar8,&local_90,local_48);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 00174724 to 00174727 has its CatchHandler @ 001748bc */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400)
                    );
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 001746f0 to 001746f3 has its CatchHandler @ 0017488c */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0) {
                    /* try { // try from 00174774 to 00174777 has its CatchHandler @ 00174884 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onForwardToPhone");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 001747c0 to 001747c3 has its CatchHandler @ 001748cc */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    uVar10 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_;
    local_b8 = local_a8;
    pcVar11 = *(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance._392_8_ + 0x28);
    sVar9 = strlen(local_48);
                    /* try { // try from 00174674 to 00174677 has its CatchHandler @ 00174884 */
    FUN_001736f0((string *)&local_b8,local_48,local_48 + sVar9);
    local_98 = (undefined4)local_8;
    uStack_94 = local_8._4_4_;
    if (pcVar11 != IECToolKitListener::onForwardToPhone) {
                    /* try { // try from 00174804 to 00174807 has its CatchHandler @ 00174854 */
      (*pcVar11)(uVar10,(string *)&local_b8);
    }
    if (local_b8 != local_a8) {
      operator_delete(local_b8);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
                    /* try { // try from 001746cc to 001746cf has its CatchHandler @ 00174820 */
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleForwardToPhone end");
  uVar10 = 0;
LAB_0017448c:
  if (local_e0 != local_d0) {
    operator_delete(local_e0);
  }
  if (local_e8 != (long *)0x0) {
    (**(code **)(*local_e8 + 8))();
  }
  return uVar10;
}

