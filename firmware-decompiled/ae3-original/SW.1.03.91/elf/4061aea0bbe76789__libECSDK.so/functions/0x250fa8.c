// 功能：功能未能确认；可见对 ecLog、std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::reportLicenseAuthFail
// address: 0x250fa8
// body: available
// range: 0x250fa8-0x2510bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2510bc to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::reportLicenseAuthFail(int, std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::LicenseManager::reportLicenseAuthFail(LicenseManager *this,int param_1,string *param_2)

{
  int iVar1;
  int *piVar2;
  long local_28;
  long *local_20;
  int *local_18;
  long lStack_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  ecLog(1,1,"DEBUG","[LicenseManager]reportLicenseAuthFail: channel = %d, errCode=%d, errMsg=%s",
        *(undefined4 *)(this + 0x128),param_1,*(undefined8 *)param_2);
  piVar2 = operator_new(0x30);
  iVar1 = *(int *)(this + 0x128);
  piVar2[0] = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  *piVar2 = param_1;
  *(int **)(piVar2 + 2) = piVar2 + 6;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[10] = iVar1;
  std::__cxx11::string::_M_assign((string *)(piVar2 + 2),param_2);
  local_28 = 0;
  lStack_10 = *(long *)(this + 0x40);
  local_8 = *(undefined4 *)(this + 0x130);
  local_18 = piVar2;
  local_20 = operator_new(0x20);
  *local_20 = (long)&PTR_LAB_004aa910;
  local_20[1] = (long)local_18;
  local_20[2] = lStack_10;
  local_20[3] = CONCAT44(uStack_4,local_8);
                    /* try { // try from 00251080 to 00251083 has its CatchHandler @ 002510cc */
  std::thread::_M_start_thread((thread *)&local_28,&local_20,pthread_create);
  if (local_20 != (long *)0x0) {
    (**(code **)(*local_20 + 8))();
  }
                    /* try { // try from 0025109c to 0025109f has its CatchHandler @ 002510c0 */
  std::thread::detach((thread *)&local_28);
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}

