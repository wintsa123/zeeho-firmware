// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0020e654
// address: 0x20e654
// body: available
// range: 0x20e654-0x20e657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0020e654(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            PXCService *param_7,ulong param_8)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_60 [4];
  Value aVStack_50 [40];
  undefined1 *puStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_7 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"timestamp");
  Json::Value::Value((Value *)&puStack_28,param_8);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"latitude");
  Json::Value::Value((Value *)&puStack_28,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"longitude");
  Json::Value::Value((Value *)&puStack_28,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"accuracy");
  Json::Value::Value((Value *)&puStack_28,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"altitude");
  Json::Value::Value((Value *)&puStack_28,(double)param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"speed");
  Json::Value::Value((Value *)&puStack_28,(double)param_5);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"bearing");
  Json::Value::Value((Value *)&puStack_28,(double)param_6);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  iVar1 = CarbitECSDK::PXCService::sendCMD(param_7,0x10080,puStack_28,uStack_20);
  if (iVar1 == 0) {
    iVar1 = CarbitECSDK::PXCService::recvCMD
                      (param_7,(CmdBase *)aiStack_60,(ABuffer *)(param_7 + 0x40));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_60[0] == 0x10081)) goto LAB_0020e8b0;
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)param_7 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_7 + 0x28))(param_7);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)param_7 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_7 + 0x28))(param_7);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10080,CONCAT44(uStack_1c,uStack_20));
  }
  uVar4 = 0xfffffffd;
LAB_0020e8b0:
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(param_7 + 0x88));
  return uVar4;
}

