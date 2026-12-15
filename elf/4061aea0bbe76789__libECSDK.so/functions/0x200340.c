// 功能：功能未能确认；可见对 Json::Value::Value、ECContext::getCarUUID_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo
// address: 0x200340
// body: available
// range: 0x200340-0x2009c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo(std::__cxx11::string&) */

void __thiscall CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo(ECSDKImp *this,string *param_1)

{
  int iVar1;
  Value *pVVar2;
  string *psVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  Value aVStack_228 [40];
  undefined1 *local_200 [2];
  undefined1 auStack_1f0 [24];
  string *local_1d8;
  void *local_1d0;
  undefined8 local_1c8 [2];
  uint local_1b8;
  undefined1 *local_1b0 [2];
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
  undefined1 auStack_18 [24];
  
  Json::Value::Value(aVStack_228,0);
                    /* try { // try from 0020037c to 002003b7 has its CatchHandler @ 002009e0 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"huid");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar3 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,psVar3);
                    /* try { // try from 002003c0 to 002003c3 has its CatchHandler @ 002009f8 */
  Json::Value::operator=(pVVar2,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 002003d8 to 00200403 has its CatchHandler @ 002009e0 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"huname");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar4 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_1d8,(char *)(lVar4 + 0x44));
                    /* try { // try from 0020040c to 0020040f has its CatchHandler @ 002009e8 */
  Json::Value::operator=(pVVar2,(Value *)&local_1d8);
  Json::Value::~Value((Value *)&local_1d8);
                    /* try { // try from 00200424 to 00200447 has its CatchHandler @ 002009e0 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"flavor");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 00200454 to 00200457 has its CatchHandler @ 002009c4 */
  Json::Value::Value((Value *)local_200,local_1b8);
                    /* try { // try from 00200460 to 00200463 has its CatchHandler @ 00200a50 */
  Json::Value::operator=(pVVar2,(Value *)local_200);
  Json::Value::~Value((Value *)local_200);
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
  if (local_1b0[0] != auStack_1a0) {
    operator_delete(local_1b0[0]);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 00200588 to 002005ab has its CatchHandler @ 002009e0 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"channel");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 002005b4 to 002005b7 has its CatchHandler @ 00200a4c */
  Json::Value::Value((Value *)local_200,(int)local_1d8);
                    /* try { // try from 002005c0 to 002005c3 has its CatchHandler @ 00200a48 */
  Json::Value::operator=(pVVar2,(Value *)local_200);
  Json::Value::~Value((Value *)local_200);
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
  if (local_1b0[0] != auStack_1a0) {
    operator_delete(local_1b0[0]);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 002006e8 to 0020070b has its CatchHandler @ 002009e0 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"packagename");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 00200714 to 00200717 has its CatchHandler @ 00200a44 */
  Json::Value::Value((Value *)local_200,(string *)local_1b0);
                    /* try { // try from 00200720 to 00200723 has its CatchHandler @ 00200a30 */
  Json::Value::operator=(pVVar2,(Value *)local_200);
  Json::Value::~Value((Value *)local_200);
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
  if (local_1b0[0] != auStack_1a0) {
    operator_delete(local_1b0[0]);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 0020084c to 002008b3 has its CatchHandler @ 002009e0 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             Singleton<CarbitECSDK::WifiManager>::createInstance);
  iVar1 = WifiManager::getWifiPort(Singleton<CarbitECSDK::WifiManager>::sInstance);
  if (0 < iVar1) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_228,"port");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
               Singleton<CarbitECSDK::WifiManager>::createInstance);
    uVar5 = WifiManager::getWifiPort(Singleton<CarbitECSDK::WifiManager>::sInstance);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x10,"%d",(Value *)local_200,uVar5 & 0xffffffff);
                    /* try { // try from 002008bc to 002008bf has its CatchHandler @ 00200a28 */
    Json::Value::Value((Value *)&local_1d8,(string *)local_200);
                    /* try { // try from 002008c8 to 002008cb has its CatchHandler @ 002009fc */
    Json::Value::operator=(pVVar2,(Value *)&local_1d8);
    Json::Value::~Value((Value *)&local_1d8);
    if (local_200[0] != auStack_1f0) {
      operator_delete(local_200[0]);
    }
  }
                    /* try { // try from 002008f0 to 002008f3 has its CatchHandler @ 002009e0 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_228);
  psVar3 = *(string **)param_1;
  if (local_1d8 == (string *)local_1c8) {
    if (local_1d0 != (void *)0x0) {
      if (local_1d0 == (void *)0x1) {
        *psVar3 = local_1c8[0]._0_1_;
        psVar3 = *(string **)param_1;
      }
      else {
        memcpy(psVar3,local_1d8,(size_t)local_1d0);
        psVar3 = *(string **)param_1;
      }
    }
    *(void **)(param_1 + 8) = local_1d0;
    psVar3[(long)local_1d0] = (string)0x0;
  }
  else {
    if (psVar3 == param_1 + 0x10) {
      *(string **)param_1 = local_1d8;
      *(void **)(param_1 + 8) = local_1d0;
      *(undefined8 *)(param_1 + 0x10) = local_1c8[0];
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *(string **)param_1 = local_1d8;
      *(void **)(param_1 + 8) = local_1d0;
      *(undefined8 *)(param_1 + 0x10) = local_1c8[0];
      if (psVar3 != (string *)0x0) {
        local_1d8 = psVar3;
        local_1c8[0] = uVar6;
        goto LAB_00200930;
      }
    }
    local_1d8 = (string *)local_1c8;
  }
LAB_00200930:
  local_1d0 = (void *)0x0;
  *local_1d8 = (string)0x0;
  if (local_1d8 != (string *)local_1c8) {
    operator_delete(local_1d8);
  }
  Json::Value::~Value(aVStack_228);
  return;
}

