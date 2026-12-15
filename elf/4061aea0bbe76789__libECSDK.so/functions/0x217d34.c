// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_00217d34
// address: 0x217d34
// body: available
// range: 0x217d34-0x217d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00218014) */
/* WARNING: Removing unreachable block (ram,0x00218018) */
/* WARNING: Removing unreachable block (ram,0x0021801c) */
/* WARNING: Removing unreachable block (ram,0x00218020) */
/* WARNING: Removing unreachable block (ram,0x00218028) */

undefined4
FUN_00217d34(PXCService *param_1,uint param_2,char *param_3,char *param_4,char *param_5,
            ulong param_6)

{
  int iVar1;
  Value *pVVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int aiStack_88 [4];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *puStack_28;
  uint uStack_20;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_3 == (char *)0x0 || param_4 == (char *)0x0) || (*param_3 == '\0')) {
    uVar5 = 0xfffffffe;
    goto LAB_00217fec;
  }
  if (*param_4 == '\0') {
    uVar5 = 0xfffffffe;
    goto LAB_00217fec;
  }
  Json::Value::Value(aVStack_78,0);
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileName");
  Json::Value::Value((Value *)&puStack_28,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"filePath");
  Json::Value::Value((Value *)&puStack_28,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileLength");
  Json::Value::Value((Value *)&puStack_28,param_6);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileMd5");
  pcVar4 = "";
  if (param_5 != (char *)0x0) {
    pcVar4 = param_5;
  }
  Json::Value::Value((Value *)&puStack_28,pcVar4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"cnt");
  Json::Value::Value((Value *)&puStack_28,1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"type");
  Json::Value::Value((Value *)&puStack_28,param_2 & 0xffff);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"data");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,0);
  Json::Value::Value((Value *)&puStack_28,aVStack_50);
  Json::Value::operator=(pVVar2,(Value *)&puStack_28);
  Json::Value::~Value((Value *)&puStack_28);
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
  iVar1 = CarbitECSDK::PXCService::sendCMD(param_1,0x104c0,puStack_28,uStack_20);
  if (iVar1 == 0) {
    iVar1 = CarbitECSDK::PXCService::recvCMD
                      (param_1,(CmdBase *)aiStack_88,(ABuffer *)(param_1 + 0x40));
    if (iVar1 != 0) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv rly failed",pcVar4);
      goto LAB_00217fb8;
    }
    uVar5 = 0;
    if (aiStack_88[0] != 0x104c1) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv wrong rly cmd",pcVar4);
      goto LAB_00217fb8;
    }
  }
  else {
    if (*(code **)(*(long *)param_1 + 0x28) == CarbitECSDK::C2PService::getName) {
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed, %s","C2PService",puStack_28);
    }
    else {
      uVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed, %s",uVar3,puStack_28);
    }
LAB_00217fb8:
    uVar5 = 0xfffffffd;
  }
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
LAB_00217fec:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar5;
}

