// 功能：PXCService：发送 CMD。
// rea decompile_all
// name: CarbitECSDK::PXCService::sendCMD
// address: 0x233b90
// body: available
// range: 0x233b90-0x233d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::PXCService::sendCMD(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::PXCService::sendCMD(PXCService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  
  if (*(long *)(this + 0x30) == 0) {
    pcVar5 = "PXCService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))();
    }
    ecLog(1,4,"ERROR","[%s]sendCMD: mSocket not initialized",pcVar5);
    return 0xfffffffd;
  }
  if (param_2 == (void *)0x0 || param_3 == 0) {
    puVar3 = (uint *)getSendBuf(this,0x10);
    if (puVar3 != (uint *)0x0) {
      uVar2 = *(uint *)param_1;
      uVar6 = 0x10;
      uVar1 = *(uint *)(param_1 + 0xc);
      *puVar3 = uVar2;
      puVar3[1] = 0x10;
      puVar3[2] = uVar2 ^ 0x10;
      puVar3[3] = uVar1;
LAB_00233bf8:
      uVar2 = (**(code **)(**(long **)(this + 0x30) + 0x38))(*(long **)(this + 0x30),puVar3,uVar6,1)
      ;
      if (uVar2 == uVar6) {
        recycleSendBuf(this);
        return 0;
      }
      pcVar5 = "PXCService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      pcVar4 = "[%s]sendCMD:send failed, {length: %d}";
      goto LAB_00233cbc;
    }
    uVar6 = 0x10;
  }
  else {
    uVar6 = param_3 + 0x10;
    puVar3 = (uint *)getSendBuf(this,uVar6);
    if (puVar3 != (uint *)0x0) {
      uVar2 = *(uint *)param_1;
      uVar1 = *(uint *)(param_1 + 0xc);
      *puVar3 = uVar2;
      puVar3[1] = uVar6;
      puVar3[2] = uVar2 ^ uVar6;
      puVar3[3] = uVar1;
      if (0x10 < uVar6) {
        memcpy(puVar3 + 4,param_2,(ulong)param_3);
      }
      goto LAB_00233bf8;
    }
  }
  pcVar5 = "PXCService";
  if (*(code **)(*(long *)this + 0x28) != getName) {
    pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
  }
  pcVar4 = "%s, sendCMD: getSendBuf failed, {length: %d}";
LAB_00233cbc:
  ecLog(1,4,"ERROR",pcVar4,pcVar5,uVar6);
  return 0xfffffffd;
}

