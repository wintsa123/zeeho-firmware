// 功能：功能未能确认；可见对 ecLog、shutdown 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbTransport::close
// address: 0x274dc0
// body: available
// range: 0x274dc0-0x274ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x274e9c to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x274ebc to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbTransport::close() */

void __thiscall CarbitECSDK::UsbTransport::close(UsbTransport *this)

{
  long *plVar1;
  
  ecLog(1,2,&DAT_003e7610,"[UsbTransport]close");
  this[0x10] = (UsbTransport)0x0;
  if (0 < *(int *)(this + 8)) {
    shutdown(*(int *)(this + 8),1);
    ::close(*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0xffffffff;
  }
  if (*(int *)(this + 0xc) != 0) {
    shutdown(*(int *)(this + 0xc),1);
    ::close(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0xffffffff;
  }
  if (*(long **)this != (long *)0x0) {
    (**(code **)(**(long **)this + 0x28))();
  }
  if (*(thread **)(this + 0x18) != (thread *)0x0) {
    std::thread::join(*(thread **)(this + 0x18));
    plVar1 = *(long **)(this + 0x18);
    if (plVar1 != (long *)0x0) {
      if (*plVar1 != 0) goto LAB_00274ebc;
      operator_delete(plVar1);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  if (*(thread **)(this + 0x20) != (thread *)0x0) {
    std::thread::join(*(thread **)(this + 0x20));
    plVar1 = *(long **)(this + 0x20);
    if (plVar1 != (long *)0x0) {
      if (*plVar1 != 0) {
LAB_00274ebc:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(plVar1);
    }
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined8 *)this = 0;
  ecLog(1,2,&DAT_003e7610,"[UsbTransport]close end");
  return;
}

