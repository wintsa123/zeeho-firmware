// 功能：CallBackEventManager：处理 PhoneAppInfo。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo
// address: 0x15c678
// body: available
// range: 0x15c678-0x15cae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo
          (CallBackEventManager *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *this_00;
  long *local_c0;
  ulong *local_b8;
  size_t local_b0;
  ulong local_a8 [2];
  undefined1 *local_98;
  undefined8 local_90;
  undefined1 local_88 [16];
  ulong *local_78;
  size_t local_70;
  ulong local_68 [2];
  Value aVStack_58 [40];
  CharReaderBuilder aCStack_30 [48];
  
  local_b8 = local_a8;
  local_c0 = (long *)0x0;
  local_b0 = 0;
  local_a8[0] = local_a8[0] & 0xffffffffffffff00;
                    /* try { // try from 0015c6b4 to 0015c6b7 has its CatchHandler @ 0015cb88 */
  Json::Value::Value(aVStack_58,0);
  local_98 = local_88;
  local_90 = 0;
  local_88[0] = 0;
                    /* try { // try from 0015c6dc to 0015c6df has its CatchHandler @ 0015cb7c */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_30);
                    /* try { // try from 0015c6e4 to 0015c6e7 has its CatchHandler @ 0015cb70 */
  plVar5 = (long *)Json::CharReaderBuilder::newCharReader(aCStack_30);
  local_78 = local_68;
  this_00 = *(AEvent **)param_1;
                    /* try { // try from 0015c71c to 0015c71f has its CatchHandler @ 0015cae8 */
  FUN_001594c8((string *)&local_78,"PhoneAppInfo","");
                    /* try { // try from 0015c730 to 0015c733 has its CatchHandler @ 0015cc00 */
  cVar3 = AEvent::findVariant(this_00,(string *)&local_78,(ECVariant *)&local_c0);
  if (local_78 != local_68) {
    operator_delete(local_78);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 0015c76c to 0015c873 has its CatchHandler @ 0015cae8 */
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handlePhoneAppInfo_findABuffer failed");
joined_r0x0015c8c0:
    if (plVar5 == (long *)0x0) goto LAB_0015c784;
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_c0);
    uVar2 = local_a8[0];
    puVar1 = local_b8;
    if (local_78 == local_68) {
      sVar6 = local_70;
      if (local_70 != 0) {
        if (local_70 == 1) {
          *(undefined1 *)local_b8 = (undefined1)local_68[0];
          sVar6 = local_70;
        }
        else {
          memcpy(local_b8,local_78,local_70);
          sVar6 = local_70;
        }
      }
      *(undefined1 *)((long)local_b8 + sVar6) = 0;
      local_b0 = sVar6;
    }
    else {
      if (local_b8 != local_a8) {
        local_b8 = local_78;
        local_b0 = local_70;
        local_a8[0] = local_68[0];
        if (puVar1 != (ulong *)0x0) {
          local_78 = puVar1;
          local_68[0] = uVar2;
          goto LAB_0015c838;
        }
      }
      local_a8[0] = local_68[0];
      local_b0 = local_70;
      local_b8 = local_78;
      local_78 = local_68;
    }
LAB_0015c838:
    local_70 = 0;
    *(undefined1 *)local_78 = 0;
    if (local_78 != local_68) {
      operator_delete(local_78);
    }
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handlePhoneAppInfo_phoneAppInfo:%s",local_b8);
                    /* try { // try from 0015c898 to 0015c8ef has its CatchHandler @ 0015cb9c */
    cVar3 = (**(code **)(*plVar5 + 0x10))
                      (plVar5,local_b8,(undefined1 *)((long)local_b8 + (long)(int)local_b0),
                       aVStack_58,&local_98);
    if (cVar3 == '\0') {
      ecLog(0x10,4,"ERROR","[CallBackEventManager]:handlePhoneAppInfo parse phoneAppInfo error!");
      goto joined_r0x0015c8c0;
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0015ca24 to 0015ca27 has its CatchHandler @ 0015cbfc */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    Json::Value::operator[](aVStack_58,"ip");
    Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0015c8fc to 0015c8ff has its CatchHandler @ 0015cba4 */
    ECSDKFrameContext::setTransportIp
              ((string *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    if (local_78 != local_68) {
      operator_delete(local_78);
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0015c9ec to 0015c9ef has its CatchHandler @ 0015cbdc */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 0015c928 to 0015c92b has its CatchHandler @ 0015cb9c */
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x1d0));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0015c9b8 to 0015c9bb has its CatchHandler @ 0015cbec */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 0015ca70 to 0015ca73 has its CatchHandler @ 0015cbc8 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppInfo");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
    }
    else {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0015caa4 to 0015caa7 has its CatchHandler @ 0015cc20 */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      if (*(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._456_8_ + 0x30) != IECAPPManagerListener::onPhoneAppInfo) {
                    /* try { // try from 0015cae0 to 0015cae3 has its CatchHandler @ 0015cbc8 */
        (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._456_8_ + 0x30))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_,
                   &local_b8);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
    }
  }
  (**(code **)(*plVar5 + 8))(plVar5);
LAB_0015c784:
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_30);
  if (local_98 != local_88) {
    operator_delete(local_98);
  }
  Json::Value::~Value(aVStack_58);
  if (local_c0 != (long *)0x0) {
    (**(code **)(*local_c0 + 8))();
  }
  if (local_b8 != local_a8) {
    operator_delete(local_b8);
  }
  return;
}

