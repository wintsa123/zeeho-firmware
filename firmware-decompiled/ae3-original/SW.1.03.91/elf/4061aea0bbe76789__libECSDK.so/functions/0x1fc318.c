// 功能：功能未能确认；可见对 StatisticsTool::StatisticsTool、StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::initialize
// address: 0x1fc318
// body: available
// range: 0x1fc318-0x1fcb4b inclusive
// range: 0x1fcbc8-0x1fcbcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fcb48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fcbc8 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::initialize(CarbitECSDK::ECAuthentication const&,
   CarbitECSDK::ECCarDescription const&, CarbitECSDK::ECOptions const&, CarbitECSDK::IECCallback*)
    */

int __thiscall
CarbitECSDK::ECSDKImp::initialize
          (ECSDKImp *this,ECAuthentication *param_1,ECCarDescription *param_2,ECOptions *param_3,
          IECCallback *param_4)

{
  ECContext *this_00;
  char cVar1;
  int iVar2;
  size_t sVar3;
  StatisticsManager *this_01;
  undefined8 in_stack_fffffffffffffd00;
  undefined4 uVar4;
  undefined8 in_stack_fffffffffffffd58;
  undefined4 uVar5;
  int local_20c;
  long *local_208;
  StatisticsTool aSStack_200 [40];
  undefined1 *local_1d8;
  void *local_1d0;
  undefined1 auStack_1c8 [24];
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [19];
  undefined1 local_5;
  
  uVar5 = (undefined4)((ulong)in_stack_fffffffffffffd58 >> 0x20);
  uVar4 = (undefined4)((ulong)in_stack_fffffffffffffd00 >> 0x20);
  local_1d8 = auStack_1c8;
  local_20c = 0;
  FUN_001f2c80((string *)&local_1d8,"initialize","");
                    /* try { // try from 001fc38c to 001fc38f has its CatchHandler @ 001fcbcc */
  StatisticsTool::StatisticsTool(aSStack_200,(string *)&local_1d8,&local_20c);
  if (local_1d8 != auStack_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 001fc3ac to 001fc3af has its CatchHandler @ 001fcb4c */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_200);
                    /* try { // try from 001fc3cc to 001fc3cf has its CatchHandler @ 001fcba8 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]initialize begin|%s",local_1d8);
  if (local_1d8 != auStack_1c8) {
    operator_delete(local_1d8);
  }
  sVar3 = strlen((char *)(param_1 + 0x400));
                    /* try { // try from 001fc420 to 001fc557 has its CatchHandler @ 001fcb4c */
  ecLog(1,2,&DAT_003e7610,
        "[ECSDKImp]initialize:authenization {uuid=%s, pwd len=%d, versionName=%s, versionCode=%d, autoAuthViaCar=%d,flavor=%d}"
        ,param_1,sVar3,param_1 + 0x800,*(undefined4 *)(param_1 + 0xc00),
        CONCAT44(uVar4,*(undefined4 *)(param_1 + 0xc04)),*(undefined4 *)(param_1 + 0xc08));
  ecLog(1,2,&DAT_003e7610,
        "[ECSDKImp]initialize:carDescription {mediaLevel=%d, mediaOS=%s, mediaModel=%s, carBrand=%s, carModel=%s, micType=%d, supportBTCall=%d, supportBTSetting=%d, screenType=%d, btName=%s, btAddress=%s, btPin=%s, dpi=%d, supportConnect=%d, supportFunction=0X%X, micSupportFeature=0X%X, productType=0X%X, wakeupWord=%s, steeringMode=%d}"
        ,*(undefined4 *)param_2,param_2 + 4,param_2 + 0x44,param_2 + 0x88,param_2 + 200,
        *(undefined4 *)(param_2 + 0x148),param_2[0x14c],param_2[0x14d],
        *(undefined4 *)(param_2 + 0x84),param_2 + 0x14e,param_2 + 0x18e,param_2 + 0x1ce,
        *(undefined4 *)(param_2 + 0x1f0),*(undefined4 *)(param_2 + 0x1f8),
        *(undefined4 *)(param_2 + 0x1fc),CONCAT44(uVar5,*(undefined4 *)(param_2 + 0x200)),
        *(undefined4 *)(param_2 + 0x204),param_2 + 0x208,param_2[0x308]);
  ecLog(1,2,&DAT_003e7610,
        "[ECSDKImp]initialize:options {workspace=%s, scanADB=%d, scanAOA=%d, scanIOSUsb=%d, isAppMirrorForAdb=%d, supportScreenMirroring=%d, supportThirdPartyApp=%d, supportLandscapeAdaptive=%d, supportScreenTouch=%d, supportOTAUpdate=%d, supportBackDesktop=%d, mirrorMode=%d, bluetoothPolicy=%d, socketTimeoutPeriod=%d,disablePageInRVMap=%d}, {SDK_VERSION_NAME=%s, SDK_VERSION_CODE=%d}, listener=%p"
        ,param_3,param_3[0x1000],param_3[0x1001],param_3[0x1002],param_3[0x1004],param_3[0x1005],
        param_3[0x1006],param_3[0x1007],param_3[0x1008],param_3[0x1009],param_3[0x100a],
        *(undefined4 *)(param_3 + 0x100c),*(undefined4 *)(param_3 + 0x1010),
        *(undefined4 *)(param_3 + 0x101c),*(undefined4 *)(param_3 + 0x1018),"1.1.5.2",0x94,param_4);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001fcb48 to 001fcb4b has its CatchHandler @ 001fcb4c */
    std::__throw_system_error(iVar2);
  }
  if (*(long *)(this + 0xa0) == 0) {
                    /* try { // try from 001fc584 to 001fc60f has its CatchHandler @ 001fcba4 */
    cVar1 = Util::isValidUUID((char *)param_1);
    if (cVar1 == '\0') {
      ecLog(1,4,"ERROR","[ECSDKImp]initialize: uuid is invalid");
    }
    else {
      if (param_4 != (IECCallback *)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        OTAManager::setOTAListener(Singleton<CarbitECSDK::OTAManager>::sInstance,param_4);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        local_20c = ECContext::init(Singleton<CarbitECSDK::ECContext>::sInstance,param_1,param_2,
                                    param_3);
        if (local_20c != 0) {
          ecLog(1,4,"ERROR","[ECSDKImp]initialize: ECContext failed to init, ret=%d",local_20c);
          goto LAB_001fc93c;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
                    /* try { // try from 001fc614 to 001fc617 has its CatchHandler @ 001fcc14 */
        setLogEncryptEnabled(local_5);
        if (local_28 != auStack_18) {
          operator_delete(local_28);
        }
        if (local_50 != auStack_40) {
          operator_delete(local_50);
        }
        if (local_70 != auStack_60) {
          operator_delete(local_70);
        }
        if (local_90 != auStack_80) {
          operator_delete(local_90);
        }
        if (local_b0 != auStack_a0) {
          operator_delete(local_b0);
        }
        if (local_d0 != auStack_c0) {
          operator_delete(local_d0);
        }
        if (local_f0 != auStack_e0) {
          operator_delete(local_f0);
        }
        if (local_110 != auStack_100) {
          operator_delete(local_110);
        }
        if (local_130 != auStack_120) {
          operator_delete(local_130);
        }
        if (local_150 != auStack_140) {
          operator_delete(local_150);
        }
        if (local_170 != auStack_160) {
          operator_delete(local_170);
        }
        if (local_190 != auStack_180) {
          operator_delete(local_190);
        }
        if (local_1b0 != auStack_1a0) {
          operator_delete(local_1b0);
        }
        if (local_1d0 != (void *)0x0) {
          operator_delete(local_1d0);
        }
                    /* try { // try from 001fc730 to 001fc8c7 has its CatchHandler @ 001fcba4 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
        iVar2 = (int)local_1d8;
        if (local_28 != auStack_18) {
          operator_delete(local_28);
        }
        if (local_50 != auStack_40) {
          operator_delete(local_50);
        }
        if (local_70 != auStack_60) {
          operator_delete(local_70);
        }
        if (local_90 != auStack_80) {
          operator_delete(local_90);
        }
        if (local_b0 != auStack_a0) {
          operator_delete(local_b0);
        }
        if (local_d0 != auStack_c0) {
          operator_delete(local_d0);
        }
        if (local_f0 != auStack_e0) {
          operator_delete(local_f0);
        }
        if (local_110 != auStack_100) {
          operator_delete(local_110);
        }
        if (local_130 != auStack_120) {
          operator_delete(local_130);
        }
        if (local_150 != auStack_140) {
          operator_delete(local_150);
        }
        if (local_170 != auStack_160) {
          operator_delete(local_170);
        }
        if (local_190 != auStack_180) {
          operator_delete(local_190);
        }
        if (local_1b0 != auStack_1a0) {
          operator_delete(local_1b0);
        }
        if (local_1d0 != (void *)0x0) {
          operator_delete(local_1d0);
        }
        if (-1 < iVar2) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::generatePairId(Singleton<CarbitECSDK::ECContext>::sInstance);
          *(IECCallback **)(this + 0xa0) = param_4;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance,true);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
          local_1d8 = auStack_1c8;
          FUN_001f2c80((string *)&local_1d8,&DAT_003eb0d8,&DAT_003eb0e1);
                    /* try { // try from 001fc8d4 to 001fc8d7 has its CatchHandler @ 001fcbf0 */
          ECContext::setPhoneIp(this_00,(string *)&local_1d8,true);
          if (local_1d8 != auStack_1c8) {
            operator_delete(local_1d8);
          }
                    /* try { // try from 001fc8fc to 001fc9e3 has its CatchHandler @ 001fcba4 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                     Singleton<CarbitECSDK::DeviceManager>::createInstance);
          local_20c = DeviceManager::start(Singleton<CarbitECSDK::DeviceManager>::sInstance);
          if (local_20c == 0) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            local_20c = EventManager::start(Singleton<CarbitECSDK::EventManager>::sInstance,param_4)
            ;
            if (local_20c == 0) {
              if ((*(uint *)(param_1 + 0xc04) & 1) != 0) {
                local_1d8 = (undefined1 *)0x0;
                local_208 = operator_new(0x10);
                *local_208 = (long)&PTR_LAB_004aa8c0;
                local_208[1] = (long)this;
                    /* try { // try from 001fca0c to 001fca0f has its CatchHandler @ 001fcb84 */
                std::thread::_M_start_thread((string *)&local_1d8,&local_208,pthread_create);
                if (local_208 != (long *)0x0) {
                  (**(code **)(*local_208 + 8))();
                }
                    /* try { // try from 001fca28 to 001fca2b has its CatchHandler @ 001fcb60 */
                std::thread::detach((thread *)&local_1d8);
                if (local_1d8 != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std::terminate();
                }
              }
                    /* try { // try from 001fca34 to 001fcb43 has its CatchHandler @ 001fcba4 */
              this_01 = (StatisticsManager *)StatisticsManager::getInstance();
              StatisticsManager::init(this_01);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
                         Singleton<CarbitECSDK::ECCustomManager>::createInstance);
              ECCustomManager::startWork(Singleton<CarbitECSDK::ECCustomManager>::sInstance);
              (*(code *)**(undefined8 **)(this + 0xc0))(*(undefined8 **)(this + 0xc0));
              this[0xb8] = (ECSDKImp)0x1;
              ecLog(1,2,&DAT_003e7610,"[ECSDKImp]initialize end");
            }
            else {
              ecLog(1,4,"ERROR","[ECSDKImp]initialize: failed to start EventManager, ret=%d",
                    local_20c);
            }
          }
          else {
            ecLog(1,4,"ERROR","[ECSDKImp]initialize: failed to start DeviceManager, ret=%d",
                  local_20c);
          }
          goto LAB_001fc93c;
        }
        ecLog(1,4,"ERROR","[ECSDKImp]initialize: channel is invalid");
        goto LAB_001fcad4;
      }
      ecLog(1,4,"ERROR","[ECSDKImp]initialize: listener is NULL");
    }
    local_20c = -2;
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]initialize: already initialized");
LAB_001fcad4:
    local_20c = -1;
  }
LAB_001fc93c:
  iVar2 = local_20c;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  StatisticsTool::~StatisticsTool(aSStack_200);
  return iVar2;
}

