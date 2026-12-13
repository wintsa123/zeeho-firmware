// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0020dc0c
// address: 0x20dc0c
// body: available
// range: 0x20dc0c-0x20dc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0020dc0c(PXCService *param_1,bool param_2,bool param_3,bool param_4,bool param_5,bool param_6)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_60 [4];
  Value aVStack_50 [40];
  undefined1 *puStack_28;
  uint uStack_20;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"tts");
  Json::Value::Value((Value *)&puStack_28,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"vr");
  Json::Value::Value((Value *)&puStack_28,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"talkie");
  Json::Value::Value((Value *)&puStack_28,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"music");
  Json::Value::Value((Value *)&puStack_28,param_5);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"autoChangeToBT");
  Json::Value::Value((Value *)&puStack_28,param_6);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  iVar1 = CarbitECSDK::PXCService::sendCMD(param_1,0x10020,puStack_28,uStack_20);
  if (iVar1 == 0) {
    iVar1 = CarbitECSDK::PXCService::recvCMD
                      (param_1,(CmdBase *)aiStack_60,(ABuffer *)(param_1 + 0x40));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_60[0] == 0x10021)) goto LAB_0020ddec;
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]sendEnableDownloadPhoneAudio: recv rlyCmd failed, rlyCmdType=0x%X",pcVar3
          ,aiStack_60[0]);
  }
  else {
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]sendEnableDownloadPhoneAudio: send CMD failed, cmdType=0x%X",pcVar3,
          0x10020);
  }
  uVar4 = 0xfffffffd;
LAB_0020ddec:
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar4;
}

