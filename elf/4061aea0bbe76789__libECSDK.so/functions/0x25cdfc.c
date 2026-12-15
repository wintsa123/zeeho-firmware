// 功能：功能未能确认；可见对 Json::Value::Value、CarbitECSDK::Base64::Base64 的调用。
// rea decompile_all
// name: FUN_0025cdfc
// address: 0x25cdfc
// body: available
// range: 0x25cdfc-0x25cdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025cdfc(undefined8 param_1,NetworkOTA *param_2)

{
  Value *pVVar1;
  string *psVar2;
  Base64 aBStack_b0 [24];
  undefined1 *apuStack_98 [2];
  undefined1 auStack_88 [16];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [24];
  
  Json::Value::Value(aVStack_78,0);
  Json::Value::Value(aVStack_50,0);
  CarbitECSDK::Base64::Base64(aBStack_b0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_50,"longitude");
  Json::Value::Value((Value *)apuStack_28,0);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_50,"latitude");
  Json::Value::Value((Value *)apuStack_28,0);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"device_id");
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar2 = (string *)
           CarbitECSDK::ECContext::getCarUUID_abi_cxx11_
                     (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)apuStack_28,psVar2);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"model");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"resolution");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"resolution");
  Json::Value::Value((Value *)apuStack_28,0);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"os");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"mac");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"imei");
  CarbitECSDK::NetworkOTA::getImei_abi_cxx11_(param_2);
  Json::Value::Value((Value *)apuStack_28,(string *)apuStack_98);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  if (apuStack_98[0] != auStack_88) {
    operator_delete(apuStack_98[0]);
  }
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"imsi");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"phone_num");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"carrier");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"bluetooth");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"area");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"network");
  Json::Value::Value((Value *)apuStack_28,"");
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_78,"location");
  Json::Value::Value((Value *)apuStack_28,aVStack_50);
  Json::Value::operator=(pVVar1,(Value *)apuStack_28);
  Json::Value::~Value((Value *)apuStack_28);
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
  CarbitECSDK::Base64::base64_encode_http((string *)aBStack_b0);
  if (apuStack_28[0] != auStack_18) {
    operator_delete(apuStack_28[0]);
  }
  CarbitECSDK::Base64::~Base64(aBStack_b0);
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return param_1;
}

