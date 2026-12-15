// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::UsbTransport::readDevice 的调用。
// rea decompile_all
// name: FUN_002759c4
// address: 0x2759c4
// body: available
// range: 0x2759c4-0x2759c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002759c4(UsbTransport *param_1)

{
  int iVar1;
  undefined1 auStack_18 [12];
  int iStack_c;
  
  ecLog(1,2,&DAT_003e7610,"[UsbTransport]readThread begin");
  do {
    if ((param_1[0x10] == (UsbTransport)0x0) || (*(long *)param_1 == 0)) goto LAB_00275a84;
    iVar1 = CarbitECSDK::UsbTransport::readDevice(param_1,auStack_18,0x18);
    if (iVar1 != 0x18) {
      ecLog(1,4,"ERROR","[UsbTransport]readThread: failed to read header from device, length=%d");
      goto LAB_00275a84;
    }
    if ((iStack_c != 0) &&
       (iVar1 = CarbitECSDK::UsbTransport::readDevice(param_1,&DAT_00511b58,iStack_c),
       iVar1 != iStack_c)) {
      ecLog(1,4,"ERROR","[UsbTransport]readThread: failed to read data from device, length=%d",iVar1
           );
      goto LAB_00275a84;
    }
    iVar1 = CarbitECSDK::UsbTransport::sendSock(param_1,auStack_18,0x18);
    if (iVar1 != 0x18) {
      ecLog(1,4,"ERROR","[UsbTransport]readThread: failed to send header to socket, length=%d",iVar1
           );
      goto LAB_00275a84;
    }
  } while ((iStack_c == 0) ||
          (iVar1 = CarbitECSDK::UsbTransport::sendSock(param_1,&DAT_00511b58,iStack_c),
          iVar1 == iStack_c));
  ecLog(1,4,"ERROR","[UsbTransport]readThread: failed to send data to socket, length=%d",iVar1);
LAB_00275a84:
  ecLog(1,2,&DAT_003e7610,"[UsbTransport]readThread end");
  return;
}

