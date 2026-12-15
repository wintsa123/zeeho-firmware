// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::recvCMD、CarbitECSDK::ABuffer::resize 的调用。
// rea decompile_all
// name: FUN_002332cc
// address: 0x2332cc
// body: available
// range: 0x2332cc-0x2332cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002332cc(PXCService *param_1,CmdBase *param_2,ABuffer *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  code *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  
  iVar3 = CarbitECSDK::PXCService::recvCMD(param_1,param_2);
  if (iVar3 == 0) {
    uVar9 = 0;
    uVar2 = *(int *)(param_2 + 4) - 0x10;
    if (uVar2 != 0) {
      if (*(uint *)(param_3 + 4) < uVar2) {
        CarbitECSDK::ABuffer::resize(param_3,uVar2);
      }
      plVar5 = *(long **)(param_1 + 0x30);
      pcVar6 = *(code **)(*plVar5 + 0x30);
      *(uint *)param_3 = uVar2;
      uVar4 = (*pcVar6)(plVar5,*(undefined8 *)(param_3 + 8),uVar2,1);
      if (uVar4 != uVar2) {
        pcVar7 = "PXCService";
        if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::PXCService::getName) {
          pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
        }
        ecLog(1,4,"ERROR","[%s]recvCMD: recv data failed, length: %d",pcVar7,uVar2);
        return 0xfffffffd;
      }
    }
    if (*(int *)param_2 == -0x7fffffe0) {
      pcVar7 = "PXCService";
      if (*(code **)(*(long *)param_1 + 0x28) == CarbitECSDK::PXCService::getName) {
        uVar1 = 0x80000020;
      }
      else {
        pcVar7 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
        uVar1 = *(undefined4 *)param_2;
      }
      if (uVar2 == 0) {
        pcVar8 = "null";
      }
      else {
        pcVar8 = *(char **)(param_3 + 8);
      }
      ecLog(1,4,"ERROR","[%s]recvCMD: ECP_PXC_CMD_ERR cmdType:%x|data:%s",pcVar7,uVar1,pcVar8);
      return 0;
    }
  }
  else {
    uVar9 = 0xfffffffd;
  }
  return uVar9;
}

