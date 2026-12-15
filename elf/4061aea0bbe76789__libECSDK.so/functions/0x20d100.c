// 功能：功能未能确认；可见对 ecLog、snprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::PXC::start
// address: 0x20d100
// body: available
// range: 0x20d100-0x20d417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::PXC::start() */

int __thiscall CarbitECSDK::PXC::start(PXC *this)

{
  DeviceManager *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  C2PService *this_01;
  P2CService *this_02;
  size_t sVar4;
  char local_58 [24];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(1,2,&DAT_003e7610,"[PXC]start: begin");
  if (*(long **)this != (long *)0x0) {
    (**(code **)(**(long **)this + 8))();
    *(undefined8 *)this = 0;
  }
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
    *(undefined8 *)(this + 8) = 0;
  }
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_58[0x10] = '\0';
  local_58[0x11] = '\0';
  local_58[0x12] = '\0';
  local_58[0x13] = '\0';
  snprintf(local_58,0x14,"tcp:%d",0x2aaa);
  this[0xb0] = (PXC)0x0;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,false);
  if (*(int *)(this + 0xa8) - 6U < 2 || *(int *)(this + 0xa8) == 2) {
    ecLog(1,3,&DAT_003e7808,"[PXC]start: no need to forward");
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    this_00 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
    local_40[0] = auStack_30;
    sVar4 = strlen(local_58);
    FUN_0020b2b8((string *)local_40,local_58,local_58 + sVar4);
    local_20[0] = auStack_10;
    sVar4 = strlen(local_58);
                    /* try { // try from 0020d364 to 0020d367 has its CatchHandler @ 0020d434 */
    FUN_0020b2b8((string *)local_20,local_58,local_58 + sVar4);
                    /* try { // try from 0020d374 to 0020d377 has its CatchHandler @ 0020d454 */
    DeviceManager::forward(this_00,(string *)local_40,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
  this_01 = operator_new(0x108);
                    /* try { // try from 0020d214 to 0020d217 has its CatchHandler @ 0020d418 */
  C2PService::C2PService
            (this_01,(string *)(this + 0x10),0x2aaa,this + 0x50,*(undefined4 *)(this + 0xac),
             *(undefined4 *)(this + 0xa8),*(undefined8 *)(this + 0x70),this);
  *(C2PService **)this = this_01;
  iVar2 = C2PService::start(this_01);
  if (iVar2 == 0) {
    if (*(int *)(this + 0xa8) == 8) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar1 = ECContext::isDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar1 != '\0') {
        *(undefined4 *)(this + 0xa8) = 4;
        ecLog(1,1,"DEBUG","[PXC] force to apply EC_TRANSPORT_IOS_USB_MUX");
      }
    }
    this_02 = operator_new(0x420);
                    /* try { // try from 0020d254 to 0020d257 has its CatchHandler @ 0020d430 */
    P2CService::P2CService
              (this_02,(string *)(this + 0x10),0x2aaa,*(IECCallback **)(this + 0x70),this);
    *(P2CService **)(this + 8) = this_02;
    iVar2 = P2CService::start(this_02);
    if (iVar2 == 0) {
      this[0xb0] = (PXC)0x1;
      iVar3 = C2PService::startHeartbeat(*(C2PService **)this);
      if (iVar3 == 0) {
        ecLog(1,1,"DEBUG","[PXC]start: end");
        return 0;
      }
    }
    else {
      ecLog(1,4,"ERROR","[PXC]start: failed to start P2CService");
    }
  }
  else {
    ecLog(1,4,"ERROR","[PXC]start: failed to start C2PService");
  }
  ecLog(1,2,&DAT_003e7610,"[PXC]start: fail");
  stop(this);
  return iVar2;
}

