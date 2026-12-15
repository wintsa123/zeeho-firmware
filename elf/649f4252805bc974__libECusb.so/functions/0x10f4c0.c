// 功能：功能未能确认；可见对 usbi_log、strncmp 的调用。
// rea decompile_all
// name: linux_get_device_address
// address: 0x10f4c0
// body: available
// range: 0x10f4c0-0x10f69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int linux_get_device_address
              (undefined8 param_1,int param_2,undefined1 *param_3,undefined1 *param_4,char *param_5,
              long param_6)

{
  int iVar1;
  
  usbi_log(0,4,"linux_get_device_address","getting address for device: %s detached: %d",param_6,
           param_2);
  if ((DAT_0012646c == 0) || (param_2 != 0 || param_6 == 0)) {
    if (param_5 == (char *)0x0) {
      iVar1 = -99;
    }
    else {
      iVar1 = strncmp(param_5,"/dev/bus/usb",0xc);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/dev/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = strncmp(param_5,"/proc/bus/usb",0xd);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/proc/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = 0;
    }
  }
  else {
    usbi_log(0,4,"linux_get_device_address","scan %s",param_6);
    iVar1 = FUN_0010ccf8(param_1,param_6,"busnum");
    if (-1 < iVar1) {
      if (iVar1 < 0x100) {
        *param_3 = (char)iVar1;
        iVar1 = FUN_0010ccf8(param_1,param_6,"devnum");
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 < 0x100) {
          *param_4 = (char)iVar1;
          usbi_log(0,4,"linux_get_device_address","bus=%d dev=%d",*param_3,iVar1);
          return 0;
        }
      }
      iVar1 = -2;
    }
  }
  return iVar1;
}

