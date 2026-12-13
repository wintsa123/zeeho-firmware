// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::PXCService::checkCMD 的调用。
// rea decompile_all
// name: FUN_00233554
// address: 0x233554
// body: available
// range: 0x233554-0x233557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00233554(PXCService *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined4 uStack_10;
  int iStack_c;
  
  plVar6 = *(long **)(param_1 + 0x30);
  if (plVar6 == (long *)0x0) {
    pcVar7 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))();
    }
    ecLog(1,4,"ERROR","[%s]onRecv: mSocket not initialized",pcVar7);
    return 0xfffffffd;
  }
  iVar2 = (**(code **)(*plVar6 + 0x30))(plVar6,(CmdBase *)&uStack_10,0x10,1);
  if (iVar2 != 0x10) {
    pcVar7 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]onRecv: recv CmdBase failed",pcVar7);
    return 0xfffffffd;
  }
  iVar2 = CarbitECSDK::PXCService::checkCMD(param_1,(CmdBase *)&uStack_10);
  if (iVar2 != 0) {
    pcVar7 = "PXCService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
      pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]onRecv: checkCMD error, {cmdType: 0x%X}",pcVar7,uStack_10);
    return 0xfffffffd;
  }
  lVar8 = 0;
  uVar1 = iStack_c - 0x10;
  if (uVar1 == 0) {
LAB_002335c0:
    uVar3 = (**(code **)(*(long *)param_1 + 0x50))(param_1,(CmdBase *)&uStack_10,lVar8,uVar1);
    CarbitECSDK::PXCService::recycleRecvBuf(param_1);
  }
  else {
    lVar8 = CarbitECSDK::PXCService::getRecvBuf(param_1,uVar1);
    if (lVar8 == 0) {
      pcVar7 = "PXCService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
        pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      pcVar5 = "[%s]onRecv: getRecvBuf failed, {cmdType: 0x%X, size: %d}";
    }
    else {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0x30))
                        (*(long **)(param_1 + 0x30),lVar8,uVar1,1);
      if (uVar4 == uVar1) goto LAB_002335c0;
      pcVar7 = "PXCService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
        pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      pcVar5 = "[%s]onRecv: recv failed, {cmdType: 0x%X, size: %d}";
    }
    uVar3 = 0xfffffffd;
    ecLog(1,4,"ERROR",pcVar5,pcVar7,uStack_10,uVar1);
  }
  return uVar3;
}

