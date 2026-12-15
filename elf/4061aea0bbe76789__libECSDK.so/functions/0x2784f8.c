// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::Util::enum2String[abi:cxx11]
// address: 0x2784f8
// body: available
// range: 0x2784f8-0x278c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECStatusMessage) */

string * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(string *param_1,undefined4 param_2)

{
  *(string **)param_1 = param_1 + 0x10;
  FUN_00275fb8(param_1,"");
  switch(param_2) {
  case 0:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_USER_NOT_AUTH_DEBUG",0x25);
    break;
  case 1:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_NOT_RUNNING",0x21);
    break;
  case 2:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_FOREGROUND",0x20);
    break;
  case 3:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_FOREGROUND_SAME",0x25);
    break;
  case 4:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_FOREGROUND_SPLIT",0x26);
    break;
  case 5:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_BACKGROUND_SAME",0x25);
    break;
  case 6:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_BACKGROUND_SPLIT",0x26);
    break;
  case 7:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_SCREENLOCKED",0x22);
    break;
  case 8:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_UNSCREENLOCKED",0x24);
    break;
  case 9:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_NAVI_STARTED",0x22);
    break;
  case 10:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_NAVI_STOPPED",0x22);
    break;
  case 0xb:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_SWITCH_AOA_FAIL",0x21);
    break;
  case 0xc:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_3RD_APP_HORIZONTAL_NOT_SUPPORT",
               0x30);
    break;
  case 0xd:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_3RD_APP_HORIZONTAL_SUPPORT",0x2c
              );
    break;
  case 0xe:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_VR_STARTED",0x20);
    break;
  case 0xf:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_VR_STOPPED",0x20);
    break;
  case 0x10:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_ACQUIRE_BLUETOOTH_A2DP",0x28);
    break;
  case 0x11:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),
               "EC_STATUS_MESSAGE_ACQUIRE_BLUETOOTH_A2DP_WITHOUT_SEND_PLAY",0x3a);
    break;
  case 0x12:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_SWITCH_TO_SYSTEM_MAIN_PAGE",0x2c
              );
    break;
  case 0x13:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_LAUNCH_PHONE_APP",0x22);
    break;
  case 0x14:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_TALKIE_STARTED",0x24);
    break;
  case 0x15:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_TALKIE_STOPPED",0x24);
    break;
  case 0x16:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_MUSIC_PENDING",0x23);
    break;
  case 0x17:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_MUSIC_PLAYING",0x23);
    break;
  case 0x18:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_MUSIC_PAUSED",0x22);
    break;
  case 0x19:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_MUSIC_STOPPED",0x23);
    break;
  case 0x1a:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_SWITCH_TO_FRONT",0x21);
    break;
  case 0x1b:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_OPEN_BLUETOOTH_PHONE",0x26);
    break;
  case 0x1c:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_OPEN_BLUETOOTH_SETTING",0x28);
    break;
  case 0x1d:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_TALKIE_MUTE",0x1d);
    break;
  case 0x1e:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_TALKIE_NON_MUTE",0x21);
    break;
  case 0x1f:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_TALKIE_NON_LOGIN",0x22);
    break;
  case 0x20:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_SWITCH_EASYCONN_TO_BACKGROUND",
               0x2f);
    break;
  case 0x21:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_HU_BT_NOT_MATCH",0x21);
    break;
  case 0x22:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_ENABLE_UPLOAD_GPS_INFO",0x28);
    break;
  case 0x23:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_DISABLE_UPLOAD_GPS_INFO",0x29);
    break;
  case 0x24:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_ENABLE_ACCESSIBILITY",0x26);
    break;
  case 0x25:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_DISABLE_ACCESSIBILITY",0x27);
    break;
  case 0x26:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_START_DLNA_SERVICE",0x24);
    break;
  case 0x27:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_STOP_DLNA_SERVICE",0x23);
    break;
  case 0x28:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_VR_TIPS_HIDE",0x1e);
    break;
  case 0x29:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_VR_TIPS_SHOW",0x1e);
    break;
  case 0x2a:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_IMUX_READ_VERSION_TIMEOUT",0x2b)
    ;
    break;
  case 0x2b:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_NET_LINK_OPEN",0x1f);
    break;
  case 0x2c:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_NET_LINK_CLOSE",0x20);
    break;
  case 0x2d:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_IOS_APP_MIRROR_STARTING",0x29);
    break;
  case 0x2e:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_IOS_APP_MIRROR_CLOSEING",0x29);
    break;
  case 0x2f:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_FOREGROUND_SPLIT_OVERLAY",
               0x2e);
    break;
  case 0x30:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_APP_BACKGROUND_SPLIT_OVERLAY",
               0x2e);
    break;
  case 0x31:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_TALK_TEAM_UP",0x1e);
    break;
  case 0x32:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_TALK_TEAM_DISBAND",0x23);
    break;
  case 0x33:
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_MIRROR_START",0x1e);
    break;
  case 0x34:
                    /* try { // try from 00278564 to 00278c17 has its CatchHandler @ 00278c1c */
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_MIRROR_STOP",0x1d);
    break;
  case 0x35:
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"EC_STATUS_MESSAGE_MAX",0x15)
    ;
  }
  return param_1;
}

