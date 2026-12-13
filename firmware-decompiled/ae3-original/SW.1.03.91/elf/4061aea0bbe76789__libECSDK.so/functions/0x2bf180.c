// 功能：ECHIDTouchDevice：发送 HIDTouchEvent。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::sendHIDTouchEvent
// address: 0x2bf180
// body: available
// range: 0x2bf180-0x2bf343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::sendHIDTouchEvent(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType) */

undefined8 __thiscall
CarbitECSDK::ECHIDTouchDevice::sendHIDTouchEvent
          (ECHIDTouchDevice *this,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  uint local_34;
  byte local_30;
  ushort uStack_2f;
  ushort uStack_2d;
  undefined3 uStack_2b;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  undefined2 local_4;
  
  uVar2 = *(ushort *)((long)param_2 + 4);
  if (*(long *)(this + 8) == 0) {
    ecLog(1,4,"ERROR","[ECHIDTouchDevice]sendHIDTouchEvent fail ,mHidDevice is NULL");
    uVar5 = 0xfffffffd;
  }
  else {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    local_4 = 0;
    local_34 = param_3;
    if (uVar2 < 5) {
      local_60 = param_2[2];
      local_70 = *param_2;
      uStack_68 = param_2[1];
      uStack_58 = (undefined6)param_2[3];
      local_52 = (undefined2)*(undefined8 *)((long)param_2 + 0x1e);
      uStack_50 = (undefined6)((ulong)*(undefined8 *)((long)param_2 + 0x1e) >> 0x10);
      cVar4 = XYtransformToPhone(this,&local_70,&local_34,&local_28);
      if (cVar4 == '\0') {
        uVar5 = 0xfffffffd;
      }
      else {
        *(uint *)(this + (ulong)uVar2 * 4 + 0x50) = local_34;
        uVar7 = (uint)(ushort)local_28;
        uVar6 = (uint)local_28._2_2_;
        if (local_34 == 0) {
          uStack_2f = (ushort)local_28;
          local_30 = (byte)((local_28._4_2_ & 0x3f) << 2);
          uStack_2d = local_28._2_2_;
          uVar5 = sendHidTouchReport(this,0,CONCAT35(uStack_2b,
                                                     CONCAT23(local_28._2_2_,
                                                              CONCAT21((ushort)local_28,local_30))))
          ;
          return uVar5;
        }
        if (2 < local_34) {
          ecLog(1,4,"ERROR",&DAT_00416950,param_3);
          return 0;
        }
        uVar1 = uVar7 + 1 & 0xffff;
        if (uVar7 != *(uint *)(this + (ulong)uVar2 * 4 + 0x28)) {
          uVar1 = uVar7;
        }
        bVar3 = (char)((ulong)local_28 >> 0x20) << 2;
        uVar7 = uVar6 + 1 & 0xffff;
        if (uVar6 != *(uint *)(this + (ulong)uVar2 * 4 + 0x3c)) {
          uVar7 = uVar6;
        }
        local_30 = bVar3 | 3;
        uStack_2f = (ushort)uVar1;
        uStack_2d = (ushort)uVar7;
        *(uint *)(this + (ulong)uVar2 * 4 + 0x28) = uVar1;
        *(uint *)(this + (ulong)uVar2 * 4 + 0x3c) = uVar7;
        uVar5 = sendHidTouchReport(this,1,CONCAT35(uStack_2b,
                                                   CONCAT23(uStack_2d,CONCAT21(uStack_2f,bVar3))) |
                                          3);
      }
    }
    else {
      ecLog(1,4,"ERROR","[ECHIDTouchDevice]sendHIDTouchEvent fail , slot[%d] too large",uVar2);
      uVar5 = 0xfffffffd;
    }
  }
  return uVar5;
}

