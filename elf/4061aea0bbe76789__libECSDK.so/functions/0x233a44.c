// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::sendCMD、CarbitECSDK::PXCService::recvCMD 的调用。
// rea decompile_all
// name: FUN_00233a44
// address: 0x233a44
// body: available
// range: 0x233a44-0x233a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00233a44(PXCService *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  int aiStack_10 [4];
  
  iVar1 = CarbitECSDK::PXCService::sendCMD(param_1,param_2,(void *)0x0,0);
  if (iVar1 == 0) {
    uVar2 = CarbitECSDK::PXCService::recvCMD(param_1,(CmdBase *)aiStack_10);
    if ((int)uVar2 == 0) {
      if (aiStack_10[0] == param_3) {
        return uVar2;
      }
      pcVar4 = "PXCService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
        pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]sendConnectType: send 0x%X cmd, recv wrong rlyCmdType 0x%X",pcVar4,
            param_2,aiStack_10[0]);
      return 0xfffffffd;
    }
    pcVar4 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    pcVar3 = "[%s]sendConnectType: recv CmdBase failed";
  }
  else {
    pcVar4 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    pcVar3 = "[%s]sendConnectType: send CmdBase failed";
  }
  ecLog(1,4,"ERROR",pcVar3,pcVar4);
  return 0xfffffffb;
}

