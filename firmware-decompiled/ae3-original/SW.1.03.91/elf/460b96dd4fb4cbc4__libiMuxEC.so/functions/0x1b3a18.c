// 功能：功能未能确认；可见对 imux_log、lockdownd_client_new 的调用。
// rea decompile_all
// name: FUN_001b3a18
// address: 0x1b3a18
// body: available
// range: 0x1b3a18-0x1b3ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3cc4 to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b3cc8 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3a18(char *param_1,undefined8 *param_2)

{
  int iVar1;
  size_t __n;
  size_t *__dest;
  char *pcVar2;
  long local_50;
  size_t local_48;
  long local_40 [2];
  code *local_30;
  code *local_28;
  size_t *local_20;
  size_t local_18;
  size_t local_10 [2];
  
  local_50 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    imux_log(6,"Failed to receive pairing_callback");
    goto LAB_001b3a5c;
  }
  iVar1 = lockdownd_client_new(*param_2,&local_50,"usbmuxd");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_1,"com.apple.mobile.lockdown.request_pair");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"com.apple.mobile.lockdown.request_host_buid");
      if (iVar1 == 0) {
        FUN_001b2c68(local_50);
      }
      goto LAB_001b3a5c;
    }
    imux_log(4,"%s: user trusted this computer on device , pairing now","pairing_callback");
    iVar1 = lockdownd_pair(local_50,0);
    if (iVar1 == 0) {
      __dest = local_10;
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,CarbitECSDK::Muxer::createInstance);
      std::function<void(int,std::__cxx11::string_const&)>::function
                ((function<void(int,std::__cxx11::string_const&)> *)local_40,
                 (function *)(CarbitECSDK::Muxer::sInstance + 0xe0));
      local_20 = __dest;
      __n = strlen((char *)(param_2 + 2));
      local_48 = __n;
      if (__n < 0x10) {
        if (__n == 1) {
          local_10[0] = CONCAT71(local_10[0]._1_7_,*(undefined1 *)(param_2 + 2));
        }
        else if (__n != 0) {
          goto LAB_001b3c98;
        }
      }
      else {
        __dest = (size_t *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
        local_10[0] = local_48;
        local_20 = __dest;
LAB_001b3c98:
        memcpy(__dest,param_2 + 2,__n);
        __dest = local_20;
      }
      local_18 = local_48;
      *(undefined1 *)((long)__dest + local_48) = 0;
      local_48 = CONCAT44(local_48._4_4_,1);
      if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_28)((function<void(int,std::__cxx11::string_const&)> *)local_40,&local_48,&local_20);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)((function<void(int,std::__cxx11::string_const&)> *)local_40,
                    (function<void(int,std::__cxx11::string_const&)> *)local_40,3);
      }
      goto LAB_001b3a5c;
    }
    pcVar2 = "%s: ERROR: Pair failed for device  lockdown error %d";
  }
  else {
    pcVar2 = "%s: ERROR: Could not connect to lockdownd on device , lockdown error %d";
  }
  imux_log(6,pcVar2,"pairing_callback",iVar1);
LAB_001b3a5c:
  if (local_50 != 0) {
    lockdownd_client_free(local_50);
  }
  local_40[0] = 0;
  local_20 = operator_new(0x10);
  *local_20 = (size_t)&PTR_LAB_00334158;
  local_20[1] = (size_t)param_2;
                    /* try { // try from 001b3a98 to 001b3a9b has its CatchHandler @ 001b3ccc */
  std::thread::_M_start_thread(local_40,&local_20,pthread_create);
  if (local_20 != (size_t *)0x0) {
    (**(code **)(*local_20 + 8))();
  }
  std::thread::detach();
  if (local_40[0] != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}

