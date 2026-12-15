// 功能：ECHIDTouchDevice：发送 HidTouchReport。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport
// address: 0x2be558
// body: available
// range: 0x2be558-0x2be62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport(int, CarbitECSDK::ECHIDTouchDevice::Contact) */

undefined8 __thiscall
CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport
          (ECHIDTouchDevice *this,ulong param_2,ulong param_3)

{
  uint7 uVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  undefined4 uStack_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  plVar3 = *(long **)(this + 8);
  if (plVar3 == (long *)0x0) {
    ecLog(1,4,"ERROR","[ECHIDTouchDevice]sendHidTouchReport fail ,mHidDevice is NULL");
    uVar2 = 0xfffffffd;
  }
  else {
    uStack_18 = 0;
    local_20 = (param_3 & 0xffffffff) << 0x10;
    uStack_27 = (undefined4)(param_3 >> 8);
    local_20 = CONCAT71(local_20._1_7_,1);
    local_20._0_7_ = CONCAT43(uStack_27,(undefined3)local_20);
    local_10 = 0;
    local_8 = 0;
    local_6 = 0;
    if ((int)param_2 == 0) {
      pcVar4 = *(code **)(*plVar3 + 0x20);
    }
    else {
      uVar1 = (uint7)local_20 >> 0x10;
      local_20._0_2_ = CONCAT11((char)param_2,1);
      local_20._0_7_ = CONCAT52((int5)uVar1,(undefined2)local_20);
      param_2 = 0;
      pcVar4 = *(code **)(*plVar3 + 0x20);
    }
    local_20 = (ulong)(uint7)local_20;
    if (*(code **)(*(long *)this + 0x30) != getDeviceId) {
      param_2 = (**(code **)(*(long *)this + 0x30))(this,param_2);
      param_2 = param_2 & 0xffffffff;
    }
    uVar2 = (*pcVar4)(plVar3,param_2,&local_20,0x1b);
  }
  return uVar2;
}

