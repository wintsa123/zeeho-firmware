// 功能：UsbManager：检查是否具有 Valeria。
// rea decompile_all
// name: CarbitECSDK::UsbManager::hasValeria
// address: 0x271610
// body: available
// range: 0x271610-0x271737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::hasValeria(libusb_device*) */

undefined8 __thiscall CarbitECSDK::UsbManager::hasValeria(UsbManager *this,libusb_device *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long local_20;
  undefined1 auStack_18 [8];
  short local_10;
  byte local_7;
  
  iVar2 = libusb_get_device_descriptor(param_1,auStack_18);
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR","[UsbManager]hasValeria: failed to get device descriptor");
    return 0;
  }
  if (local_7 != 0) {
    iVar2 = 0;
    do {
      libusb_get_config_descriptor(param_1,iVar2,&local_20);
      if (*(byte *)(local_20 + 4) != 0) {
        plVar3 = *(long **)(local_20 + 0x10);
        plVar1 = plVar3 + (ulong)(*(byte *)(local_20 + 4) - 1) * 2 + 2;
        do {
          if (((local_10 == 0x5ac) && ((*(uint *)(*plVar3 + 4) & 0xffff00) == 0x2aff00)) &&
             (*(char *)(*plVar3 + 7) == -1)) {
            libusb_free_config_descriptor();
            return 1;
          }
          plVar3 = plVar3 + 2;
        } while (plVar1 != plVar3);
      }
      libusb_free_config_descriptor();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)local_7);
  }
  return 0;
}

