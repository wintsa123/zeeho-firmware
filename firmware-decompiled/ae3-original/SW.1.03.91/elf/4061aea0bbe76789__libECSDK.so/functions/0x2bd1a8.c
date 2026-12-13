// 功能：ECHIDConsumerDevice：发送 HIDControlEvent。
// rea decompile_all
// name: CarbitECSDK::ECHIDConsumerDevice::sendHIDControlEvent
// address: 0x2bd1a8
// body: available
// range: 0x2bd1a8-0x2bd5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDConsumerDevice::sendHIDControlEvent(CarbitECSDK::ECSystemKeyCode) */

undefined8 __thiscall
CarbitECSDK::ECHIDConsumerDevice::sendHIDControlEvent(ECHIDConsumerDevice *this,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined1 local_8;
  undefined2 local_7;
  
  ecLog(1,4,"ERROR","ECHIDConsumerDevice::sendHIDControlEvent,key=%d\n",param_2);
  if (*(long *)(this + 8) == 0) {
    ecLog(1,4,"ERROR","[ECHIDConsumerDevice]sendHIDControlEvent fail ,mHidDevice is NULL");
    return 0xfffffffd;
  }
  local_8 = 1;
  switch(param_2) {
  case 0:
    uVar3 = makeKey(0xe,'#');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 1:
    uVar3 = makeKey(0,'@');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 2:
    uVar3 = makeKey(0xf,'$');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 3:
    uVar3 = makeKey(0xd,-0x17);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 4:
    uVar3 = makeKey(0xc,-0x16);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 5:
    uVar3 = makeKey(7,-0x50);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 6:
    uVar3 = makeKey(0xb,-0x33);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 7:
    uVar3 = makeKey(10,-0x49);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 8:
    uVar3 = makeKey(8,-0x4b);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 9:
    uVar3 = makeKey(9,-0x4a);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 10:
    uVar5 = 10;
    goto LAB_002bd354;
  case 0xb:
    uVar5 = 0xb;
    goto LAB_002bd354;
  case 0xc:
    uVar3 = makeKey(6,-0x1e);
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 0xd:
    uVar5 = 0xd;
LAB_002bd354:
    ecLog(1,4,"ERROR","[ECHIDConsumerDevice]not support key ",uVar5);
    return 0;
  case 0xe:
    uVar3 = makeKey(1,'B');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 0xf:
    uVar3 = makeKey(2,'C');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 0x10:
    uVar3 = makeKey(3,'D');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  case 0x11:
    uVar3 = makeKey(4,'E');
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    break;
  default:
    ecLog(1,4,"ERROR","[ECHIDConsumerDevice]sendHidControlEvent: invalid key");
  }
  plVar1 = *(long **)(this + 8);
  uVar4 = 1;
  pcVar6 = *(code **)(*plVar1 + 0x20);
  if (*(code **)(*(long *)this + 0x30) != getDeviceId) {
    uVar4 = (**(code **)(*(long *)this + 0x30))(this,1);
  }
  iVar2 = (*pcVar6)(plVar1,uVar4,&local_8,3);
  if (-1 < iVar2) {
    uVar3 = makeKey(0x10,'\0');
    plVar1 = *(long **)(this + 8);
    uVar4 = 1;
    local_7 = (undefined2)(1 << (ulong)(uVar3 & 0x1f));
    pcVar6 = *(code **)(*plVar1 + 0x20);
    if (*(code **)(*(long *)this + 0x30) != getDeviceId) {
      uVar4 = (**(code **)(*(long *)this + 0x30))(this);
    }
    iVar2 = (*pcVar6)(plVar1,uVar4,&local_8,3);
    if (-1 < iVar2) {
      return 0;
    }
  }
  ecLog(1,4,"ERROR","[ECHIDConsumerDevice]sendHidEvent fail ret = %d",iVar2);
  return 0xfffffffd;
}

