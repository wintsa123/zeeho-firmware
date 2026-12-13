// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::Util::enum2String[abi:cxx11]
// address: 0x2782d0
// body: available
// range: 0x2782d0-0x2784d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECTransportType) */

string * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(string *param_1,uint param_2)

{
  *(string **)param_1 = param_1 + 0x10;
  FUN_00275fb8(param_1,"");
  if (param_2 == 5) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_USB_AIRPLAY",0x1c);
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_ANDROID_WIFI",0x19);
    }
    else if (param_2 < 3) {
      if (param_2 == 0) {
        std::__cxx11::string::_M_replace
                  (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_ANDROID_USB_ADB",0x1c);
      }
      else if (param_2 == 1) {
                    /* try { // try from 00278340 to 002784cf has its CatchHandler @ 002784d4 */
        std::__cxx11::string::_M_replace
                  (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_ANDORID_USB_AOA",0x1c);
      }
    }
    else if (param_2 == 3) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_USB_EAP",0x18);
    }
    else if (param_2 == 4) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_USB_MUX",0x18);
    }
  }
  else if (param_2 == 8) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_USB_LIGHTNING",0x1e);
  }
  else if (param_2 < 9) {
    if (param_2 == 6) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_WIFI_APP",0x19);
    }
    else if (param_2 == 7) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_IOS_WIFI_AIRPLAY",0x1d);
    }
  }
  else if (param_2 == 9) {
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_MIRACAST",0x15)
    ;
  }
  else if (param_2 == 10) {
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"EC_TRANSPORT_DLNA",0x11);
  }
  return param_1;
}

