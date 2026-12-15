// 功能：P2CService：处理 AppAdbShellCmd。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAppAdbShellCmd
// address: 0x221d00
// body: available
// range: 0x221d00-0x222063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleAppAdbShellCmd(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAppAdbShellCmd
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  Value *pVVar5;
  undefined4 local_1d0 [3];
  undefined4 local_1c4;
  undefined1 *local_1c0 [2];
  undefined1 auStack_1b0 [16];
  char *local_1a0;
  size_t local_198;
  undefined8 local_190 [2];
  undefined1 *local_180 [2];
  undefined1 auStack_170 [16];
  Value aVStack_160 [40];
  char *local_138;
  size_t local_130;
  undefined8 local_128 [3];
  Reader aRStack_110 [272];
  
  local_1c0[0] = auStack_1b0;
  FUN_0021f590((string *)local_1c0,"shell ","");
  local_1a0 = (char *)local_190;
                    /* try { // try from 00221d70 to 00221d73 has its CatchHandler @ 002220e0 */
  FUN_0021f590((string *)&local_1a0,"transport is not adb","");
                    /* try { // try from 00221d78 to 00221d8b has its CatchHandler @ 002220fc */
  iVar4 = PXC::getTransportType(*(PXC **)(this + 0x410));
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 00221d9c to 00221d9f has its CatchHandler @ 00222104 */
  Json::Value::Value(aVStack_160,0);
  local_180[0] = auStack_170;
                    /* try { // try from 00221dbc to 00221dbf has its CatchHandler @ 00222114 */
  FUN_0021f590((string *)local_180,param_2,(long)param_2 + (ulong)param_3);
  local_1c4 = *(undefined4 *)(param_1 + 0xc);
  local_1d0[0] = 0x20411;
  if (iVar4 == 0) {
    cVar3 = Json::Reader::parse(aRStack_110,(string *)local_180,aVStack_160,true);
    if (cVar3 != '\0') {
      pVVar5 = (Value *)Json::Value::operator[](aVStack_160,"cmd");
      cVar3 = Json::Value::isString(pVVar5);
      if (cVar3 != '\0') {
        Json::Value::operator[](aVStack_160,"cmd");
        Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00221fa0 to 00221fa3 has its CatchHandler @ 00222064 */
        std::__cxx11::string::_M_append((string *)local_1c0,local_138,local_130);
        if (local_138 != (char *)local_128) {
          operator_delete(local_138);
        }
                    /* try { // try from 00221fc8 to 0022201f has its CatchHandler @ 0022210c */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        DeviceManager::exeCommand
                  (Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)local_1c0,
                   (string *)&local_1a0);
      }
    }
  }
  else {
                    /* try { // try from 00221df4 to 00221e23 has its CatchHandler @ 0022210c */
    ecLog(1,4,"ERROR",
          "[P2CService]handleAppAdbShellCmd: current transport:%d is not EC_TRANSPORT_ANDROID_USB_ADB, no allow exec adb shell cmd"
          ,iVar4);
  }
  Json::Value::clear(aVStack_160);
  pVVar5 = (Value *)Json::Value::operator[](aVStack_160,"result");
  Json::Value::Value((Value *)&local_138,(string *)&local_1a0);
                    /* try { // try from 00221e2c to 00221e2f has its CatchHandler @ 002220e8 */
  Json::Value::operator=(pVVar5,(Value *)&local_138);
  Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 00221e40 to 00221f97 has its CatchHandler @ 0022210c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
  uVar2 = local_190[0];
  pcVar1 = local_1a0;
  if (local_138 == (char *)local_128) {
    local_198 = local_130;
    if (local_130 != 0) {
      if (local_130 == 1) {
        *local_1a0 = (char)local_128[0];
        local_198 = local_130;
      }
      else {
        memcpy(local_1a0,local_138,local_130);
        local_198 = local_130;
      }
    }
    local_1a0[local_198] = '\0';
  }
  else {
    if (local_1a0 != (char *)local_190) {
      local_1a0 = local_138;
      local_198 = local_130;
      local_190[0] = local_128[0];
      if (pcVar1 != (char *)0x0) {
        local_138 = pcVar1;
        local_128[0] = uVar2;
        goto LAB_00221e80;
      }
    }
    local_190[0] = local_128[0];
    local_198 = local_130;
    local_1a0 = local_138;
    local_138 = (char *)local_128;
  }
LAB_00221e80:
  local_130 = 0;
  *local_138 = '\0';
  if (local_138 != (char *)local_128) {
    operator_delete(local_138);
  }
  ecLog(1,1,"DEBUG","[P2CService]handleAppAdbShellCmd cmd:%s, result:%s",local_1c0[0],local_1a0);
  iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_1d0,local_1a0,(uint)local_198);
  if (iVar4 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleAppAdbShellCmd: sendCMD failed, cmdType: 0x%X",0x20411);
  }
  if (local_180[0] != auStack_170) {
    operator_delete(local_180[0]);
  }
  Json::Value::~Value(aVStack_160);
  Json::Reader::~Reader(aRStack_110);
  if (local_1a0 != (char *)local_190) {
    operator_delete(local_1a0);
  }
  if (local_1c0[0] != auStack_1b0) {
    operator_delete(local_1c0[0]);
  }
  return 0;
}

