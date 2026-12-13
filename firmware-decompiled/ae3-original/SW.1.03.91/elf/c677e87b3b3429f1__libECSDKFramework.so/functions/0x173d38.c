// 功能：ECSDKToolKitImpl：处理 QueryTime。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime
// address: 0x173d38
// body: available
// range: 0x173d38-0x1740db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime(std::shared_ptr<AEvent> const&) */

undefined4 ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime(shared_ptr *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  size_t sVar8;
  code *pcVar9;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 *local_1c0;
  size_t local_1b8;
  undefined8 local_1b0 [2];
  undefined8 *local_1a0;
  size_t local_198;
  undefined8 local_190 [2];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  char local_100 [256];
  
  local_1c0 = local_1b0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  FUN_001736f0(&local_1c0,"");
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  memset(local_100,0,0x100);
                    /* try { // try from 00173db0 to 00173eaf has its CatchHandler @ 0017412c */
  plVar7 = (long *)CarbitECSDK::ECSDK::getInstance();
  uVar5 = (**(code **)(*plVar7 + 0x208))
                    (plVar7,&local_1d0,&uStack_1c8,&local_180,0x80,local_100,0x100);
  ecLog(0x10,2,&DAT_00198d20,
        "[ECSDKToolKitImpl]:handleQueryTime gmtTime:%llu, localtime:%llu, timeZone:%s, time:%s, ret:%d"
        ,local_1d0,uStack_1c8,&local_180,local_100,uVar5);
  if (local_100[0] == '\0') goto LAB_00173e90;
  local_1a0 = local_190;
  sVar8 = strlen(local_100);
  FUN_001736f0(&local_1a0,local_100,local_100 + sVar8);
  uVar1 = local_1b0[0];
  puVar4 = local_1c0;
  if (local_1a0 == local_190) {
    local_1b8 = local_198;
    if (local_198 != 0) {
      if (local_198 == 1) {
        *(undefined1 *)local_1c0 = (undefined1)local_190[0];
        local_1b8 = local_198;
      }
      else {
        memcpy(local_1c0,local_1a0,local_198);
        local_1b8 = local_198;
      }
    }
    *(undefined1 *)((long)local_1c0 + local_1b8) = 0;
  }
  else {
    if (local_1c0 != local_1b0) {
      local_1c0 = local_1a0;
      local_1b8 = local_198;
      local_1b0[0] = local_190[0];
      if (puVar4 != (undefined8 *)0x0) {
        local_1a0 = puVar4;
        local_190[0] = uVar1;
        goto LAB_00173e74;
      }
    }
    local_1b0[0] = local_190[0];
    local_1b8 = local_198;
    local_1c0 = local_1a0;
    local_1a0 = local_190;
  }
LAB_00173e74:
  local_198 = 0;
  *(undefined1 *)local_1a0 = 0;
  if (local_1a0 != local_190) {
    operator_delete(local_1a0);
  }
LAB_00173e90:
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 00174048 to 0017404b has its CatchHandler @ 00174134 */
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
                    /* try { // try from 00173fd0 to 00173fd3 has its CatchHandler @ 0017415c */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0) {
                    /* try { // try from 00174028 to 0017402b has its CatchHandler @ 001740dc */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onQueryTime");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 00173f9c to 00173f9f has its CatchHandler @ 00174148 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    uVar3 = uStack_1c8;
    uVar2 = local_1d0;
    uVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_;
    local_1a0 = local_190;
    pcVar9 = *(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance._392_8_ + 0x10);
    sVar8 = strlen((char *)&local_180);
                    /* try { // try from 00173f08 to 00173f0b has its CatchHandler @ 001740dc */
    FUN_001736f0(&local_1a0,&local_180,(char *)((long)&local_180 + sVar8));
    if (pcVar9 != IECToolKitListener::onQueryTime) {
                    /* try { // try from 001740b0 to 001740b3 has its CatchHandler @ 00174108 */
      (*pcVar9)(uVar1,uVar2,uVar3,&local_1a0,&local_1c0);
    }
    if (local_1a0 != local_190) {
      operator_delete(local_1a0);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
                    /* try { // try from 00173f54 to 00173f57 has its CatchHandler @ 0017412c */
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleQueryTime end");
  if (local_1c0 != local_1b0) {
    operator_delete(local_1c0);
  }
  return uVar5;
}

