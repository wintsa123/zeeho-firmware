// 功能：功能未能确认；根据 (uint)(param_1 >> 8) & 0x1f 分派处理分支。
// rea decompile_all
// name: CodDecodeDeviceClass
// address: 0x35196c
// body: available
// range: 0x35196c-0x351eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * CodDecodeDeviceClass(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = param_1 >> 2 & 0x3f;
  uVar1 = (uint)uVar2;
  switch((uint)(param_1 >> 8) & 0x1f) {
  case 1:
    switch(uVar2) {
    case 0:
      return "Uncategorized Computer";
    case 1:
      return "Desktop Workstation";
    case 2:
      return "Server-class Computer";
    case 3:
      return "Laptop";
    case 4:
      return "Handheld PC/PDA";
    case 5:
      return "Palm sized PC/PDA";
    case 6:
      return "Wearable Computer";
    default:
      return "Computer";
    }
  case 2:
    switch(uVar2) {
    case 0:
      return "Uncategorized Phone";
    case 1:
      return "Cellular Phone";
    case 2:
      return "Cordless Phone";
    case 3:
      return "Smart Phone";
    case 4:
      return "Wired Modem or Voice Gateway";
    case 5:
      return "Common ISDN Gateway";
    default:
      return "Phone";
    }
  case 3:
    return "LAN/Network Access Point";
  case 4:
    switch(uVar2) {
    case 0:
      return "Uncategorized Audio/Video Device";
    case 1:
      return "Wearable Headset";
    case 2:
      return "Handsfree Device";
    default:
      return "Audio/Video Device";
    case 4:
      return "Microphone";
    case 5:
      return "Loudspeaker";
    case 6:
      return "Headphones";
    case 7:
      return "Portable Audio Device";
    case 8:
      return "Car Audio Device";
    case 9:
      return "Set-top Box";
    case 10:
      return "HiFi Audio Device";
    case 0xb:
      return "Video Cassette Recorder";
    case 0xc:
      return "Video Camera";
    case 0xd:
      return "Camcorder";
    case 0xe:
      return "Video Monitor";
    case 0xf:
      return "Video Display and Loudspeaker";
    case 0x10:
      return "Video Conferencing";
    case 0x12:
      return "Gaming/Toy";
    }
  case 5:
    break;
  case 6:
    switch(uVar1 >> 2) {
    case 1:
      return "Display";
    case 2:
      return "Camera";
    case 3:
      return "Display and Camera";
    case 4:
      return "Scanner";
    case 5:
      return "Display and Scanner";
    case 6:
      return "Camera and Scanner";
    case 7:
      return "Display, Camera and Scanner";
    case 8:
      return "Printer";
    case 9:
      return "Display and Printer";
    case 10:
      return "Camera and Printer";
    case 0xb:
      return "Display, Camera and Printer";
    case 0xc:
      return "Scanner and Printer";
    case 0xd:
      return "Display, Scanner and Printer";
    case 0xe:
      return "Camera, Scanner and Printer";
    case 0xf:
      return "Display, Camera, Scanner and Printer";
    default:
      return "Uncategorized Imaging Device";
    }
  case 7:
    switch(uVar1) {
    case 1:
      return "Wrist Watch";
    case 2:
      return "Pager";
    case 3:
      return "Jacket";
    case 4:
      return "Helmet";
    case 5:
      return "Glasses";
    default:
      return "Wearable Device";
    }
  case 8:
    switch(uVar1) {
    case 1:
      return "Robot";
    case 2:
      return "Vehicle";
    case 3:
      return "Action Figure";
    case 4:
      return "Controller";
    case 5:
      return "Game";
    default:
      return "Toy";
    }
  case 9:
    switch(uVar2) {
    case 0:
      return "Undefined";
    case 1:
      return "Blood Pressure Monitor";
    case 2:
      return "Thermometer";
    case 3:
      return "Weighing Scale";
    case 4:
      return "Glucose Meter";
    case 5:
      return "Pulse Oximeter";
    case 6:
      return "Heart/Rate Monitor";
    case 7:
      return "Health Data Display";
    default:
      return "Health Minor Class - Reserved minor Device class";
    }
  default:
    return "Invalid, Reserved or Unspecified Device Class";
  case 0x1f:
    return "Uncategorized Device";
  }
  switch(uVar1 & 0xf) {
  case 1:
    return "Joystick";
  case 2:
    return "Gamepad";
  case 3:
    return "Remote Control";
  case 4:
    return "Sensing Device";
  case 5:
    return "Digitizer Tablet";
  case 6:
    return "Card Reader";
  }
  uVar1 = uVar1 >> 4;
  if (uVar1 == 2) {
    return "Pointing Device";
  }
  if (uVar1 == 3) {
    return "Keyboard and Pointing Device";
  }
  if (uVar1 == 1) {
    return "Keyboard";
  }
  return "Peripheral";
}

