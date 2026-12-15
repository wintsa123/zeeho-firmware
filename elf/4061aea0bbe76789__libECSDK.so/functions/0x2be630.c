// 功能：ECHIDTouchDevice：发送 HidTouchReport。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport
// address: 0x2be630
// body: available
// range: 0x2be630-0x2be72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport(int, CarbitECSDK::ECHIDTouchDevice::Contact*,
   bool) */

undefined8 __thiscall
CarbitECSDK::ECHIDTouchDevice::sendHidTouchReport
          (ECHIDTouchDevice *this,int param_1,Contact *param_2,bool param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  undefined1 local_20 [2];
  undefined8 local_1e;
  undefined8 uStack_16;
  undefined8 local_e;
  undefined1 local_6;
  
  plVar6 = *(long **)(this + 8);
  if (plVar6 == (long *)0x0) {
    ecLog(1,4,"ERROR","[ECHIDTouchDevice]sendHidTouchReport fail ,mHidDevice is NULL");
    uVar4 = 0xfffffffd;
  }
  else {
    iVar2 = param_1;
    if (param_3) {
      iVar2 = 0;
    }
    local_e = 0;
    local_6 = 0;
    local_20[0] = 1;
    local_20[1] = (undefined1)iVar2;
    local_1e = 0;
    uStack_16 = 0;
    if (0 < param_1) {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 5;
        *(undefined4 *)(local_20 + lVar5 + 2) = *(undefined4 *)(param_2 + lVar5);
        *(undefined4 *)(local_20 + lVar5 + 3) = *(undefined4 *)(param_2 + lVar5 + 1);
        lVar5 = lVar1;
      } while (((ulong)(param_1 - 1) + 1) * 5 != lVar1);
    }
    uVar3 = 0;
    pcVar7 = *(code **)(*plVar6 + 0x20);
    if (*(code **)(*(long *)this + 0x30) != getDeviceId) {
      uVar3 = (**(code **)(*(long *)this + 0x30))(this,0);
    }
    uVar4 = (*pcVar7)(plVar6,uVar3,local_20,0x1b);
  }
  return uVar4;
}

