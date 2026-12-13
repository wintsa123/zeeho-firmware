// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: FUN_0021766c
// address: 0x21766c
// body: available
// range: 0x21766c-0x21766f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021766c(PXCService *param_1,char *param_2,void *param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  ABuffer aAStack_20 [4];
  uint uStack_1c;
  undefined4 *puStack_18;
  int aiStack_10 [4];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    pcVar5 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFile: fileName is null or empty",pcVar5);
    uVar6 = 0xfffffffe;
    goto LAB_00217700;
  }
  sVar4 = strlen(param_2);
  uVar1 = param_4 + 4 + (int)sVar4;
  CarbitECSDK::ABuffer::ABuffer(aAStack_20,uVar1);
  puVar2 = puStack_18;
  if (puStack_18 == (undefined4 *)0x0) {
    pcVar5 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFile: failed to create buffer, size=%d",pcVar5,uVar1);
LAB_002177f4:
    uVar6 = 0xfffffffd;
  }
  else {
    sVar4 = strlen(param_2);
    *puVar2 = (int)sVar4;
    sVar4 = strlen(param_2);
    memcpy(puVar2 + 1,param_2,sVar4);
    sVar4 = strlen(param_2);
    memcpy((void *)((long)puStack_18 + sVar4 + 4),param_3,(long)param_4);
    iVar3 = CarbitECSDK::PXCService::sendCMD(param_1,0x104b0,puStack_18,uStack_1c);
    if (iVar3 != 0) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: sendCMD failed",pcVar5);
      goto LAB_002177f4;
    }
    iVar3 = CarbitECSDK::PXCService::recvCMD
                      (param_1,(CmdBase *)aiStack_10,(ABuffer *)(param_1 + 0x40));
    if (iVar3 != 0) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv rly failed",pcVar5);
      goto LAB_002177f4;
    }
    uVar6 = 0;
    if (aiStack_10[0] != 0x104b1) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv wrong rly cmd",pcVar5);
      goto LAB_002177f4;
    }
  }
  CarbitECSDK::ABuffer::~ABuffer(aAStack_20);
LAB_00217700:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar6;
}

