// 功能：功能未能确认；可见对 ecLog、openFtpCtrlConnection 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::loginFtp
// address: 0x26b528
// body: available
// range: 0x26b528-0x26b7c3 inclusive
// range: 0x26b7fc-0x26b807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26b7c0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26b804 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::loginFtp() */

undefined4 __thiscall CarbitECSDK::OTAManager::loginFtp(OTAManager *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_40;
  ulong local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  uVar2 = 0;
  if (this[299] == (OTAManager)0x0) {
    ecLog(1,1,"DEBUG","[OTAManager]loginFtp");
    iVar1 = openFtpCtrlConnection(this);
    if (iVar1 == 0) {
      local_40 = local_30;
      local_20 = local_10;
      local_38 = 0;
      local_30[0] = 0;
      local_18 = 0;
      local_10[0] = 0;
                    /* try { // try from 0026b5d8 to 0026b6a3 has its CatchHandler @ 0026b7c4 */
      std::__cxx11::string::_M_replace((string *)&local_40,0,0,"USER ",5);
      if (0x7fffffffffffffff - local_38 < 0xf) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_40,"carbit_ota_user",0xf);
      iVar1 = sendFtpCommand(this,(string *)&local_40,(string *)&local_20);
      if (iVar1 == 0) {
        ecLog(1,1,"DEBUG","[OTAManager]loginFtp: succeed in send USER");
        std::__cxx11::string::_M_replace((string *)&local_40,0,local_38,"PASS ",5);
        if (0x7fffffffffffffff - local_38 < 0xe) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026b804 to 0026b807 has its CatchHandler @ 0026b7c4 */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_40,"carbit_ota_pwd",0xe);
        iVar1 = sendFtpCommand(this,(string *)&local_40,(string *)&local_20);
        if (iVar1 == 0) {
          ecLog(1,1,"DEBUG","[OTAManager]loginFtp: succeed in send PASS");
          this[299] = (OTAManager)0x1;
          if (local_20 != local_10) {
            operator_delete(local_20);
          }
          if (local_40 == local_30) {
            return 0;
          }
          operator_delete(local_40);
          return 0;
        }
        ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to send PASS");
      }
      else {
                    /* try { // try from 0026b754 to 0026b7c3 has its CatchHandler @ 0026b7c4 */
        ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to send USER");
      }
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]loginFtp: failed to openFtpCtrlConnection");
    }
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}

