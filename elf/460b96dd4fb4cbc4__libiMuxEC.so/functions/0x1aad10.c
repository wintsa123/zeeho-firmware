// 功能：功能未能确认；可见对 imux_log、std::thread::join 的调用。
// rea decompile_all
// name: stopiMux
// address: 0x1aad10
// body: available
// range: 0x1aad10-0x1aae27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aae24 to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stopiMux() */

undefined8 stopiMux(void)

{
  undefined8 uVar1;
  
  imux_log(2,"imux shutting down");
  DAT_0035e548 = 1;
  DAT_00355b40 = 1;
  gMuxdLoop = 0;
  if (DAT_0035e550 != (long *)0x0) {
    std::thread::join();
    if (DAT_0035e550 != (long *)0x0) {
      if (*DAT_0035e550 != 0) goto LAB_001aae24;
      operator_delete(DAT_0035e550);
    }
    DAT_0035e550 = (long *)0x0;
  }
  imux_log(4,"[UsbMux]waiting manage_loop_thread exit\n");
  if (DAT_0035e558 == (long *)0x0) {
    imux_log(6,"imux has been stopped");
    uVar1 = 0xffffffff;
  }
  else {
    std::thread::join();
    if (DAT_0035e558 != (long *)0x0) {
      if (*DAT_0035e558 != 0) {
LAB_001aae24:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(DAT_0035e558);
    }
    DAT_0035e558 = (long *)0x0;
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,CarbitECSDK::Muxer::createInstance);
    CarbitECSDK::Muxer::stop(CarbitECSDK::Muxer::sInstance);
    usb_shutdown();
    uVar1 = 0;
    if (g_configDir != (undefined *)0x0) {
      free(g_configDir);
      g_configDir = (undefined *)0x0;
      uVar1 = 0;
    }
  }
  return uVar1;
}

