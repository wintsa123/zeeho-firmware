// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::PXCService::getSendBuf 的调用。
// rea decompile_all
// name: FUN_0023386c
// address: 0x23386c
// body: available
// range: 0x23386c-0x23386f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023386c(PXCService *param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  if (*(long *)(param_1 + 0x30) == 0) {
    pcVar4 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))();
    }
    ecLog(1,4,"ERROR","[%s]sendCMD: mSocket not initialized",pcVar4);
    return 0xfffffffd;
  }
  if (param_3 == (void *)0x0 || param_4 == 0) {
    puVar2 = (uint *)CarbitECSDK::PXCService::getSendBuf(param_1,0x10);
    if (puVar2 != (uint *)0x0) {
      uVar5 = 0x10;
      *puVar2 = param_2;
      puVar2[1] = 0x10;
      puVar2[2] = param_2 ^ 0x10;
LAB_002338cc:
      uVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0x38))
                        (*(long **)(param_1 + 0x30),puVar2,uVar5,1);
      if (uVar1 == uVar5) {
        CarbitECSDK::PXCService::recycleSendBuf(param_1);
        return 0;
      }
      pcVar4 = "PXCService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
        pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      pcVar3 = "[%s]sendCMD: send failed, {length: %d}";
      goto LAB_00233984;
    }
    uVar5 = 0x10;
  }
  else {
    uVar5 = param_4 + 0x10;
    puVar2 = (uint *)CarbitECSDK::PXCService::getSendBuf(param_1,uVar5);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = param_2;
      puVar2[1] = uVar5;
      puVar2[2] = param_2 ^ uVar5;
      if (0x10 < uVar5) {
        memcpy(puVar2 + 4,param_3,(ulong)param_4);
      }
      goto LAB_002338cc;
    }
  }
  pcVar4 = "PXCService";
  if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
    pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
  }
  pcVar3 = "%s, sendCMD: getSendBuf failed, {length: %d}";
LAB_00233984:
  ecLog(1,4,"ERROR",pcVar3,pcVar4,uVar5);
  return 0xfffffffd;
}

