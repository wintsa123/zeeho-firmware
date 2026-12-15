// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: CarbitECSDK::Util::enum2String[abi:cxx11]
// address: 0x278030
// body: available
// range: 0x278030-0x2782af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECAudioFormatType) */

string * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(string *param_1,uint param_2)

{
  *(string **)param_1 = param_1 + 0x10;
  FUN_00275fb8(param_1,"");
  if (param_2 == 7) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S24_LE",0x16);
  }
  else if (param_2 < 8) {
    if (param_2 == 3) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S16_LE",0x16);
    }
    else if (param_2 < 4) {
      if (param_2 == 1) {
        std::__cxx11::string::_M_replace
                  (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S8",0x12);
      }
      else if (param_2 < 2) {
                    /* try { // try from 002780a0 to 002782ab has its CatchHandler @ 002782b0 */
        std::__cxx11::string::_M_replace
                  (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U8",0x12);
      }
      else {
        std::__cxx11::string::_M_replace
                  (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U16_LE",0x16);
      }
    }
    else if (param_2 == 5) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S16_BE",0x16);
    }
    else if (param_2 < 6) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U16_BE",0x16);
    }
    else {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U24_LE",0x16);
    }
  }
  else if (param_2 == 0xb) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S32_LE",0x16);
  }
  else if (param_2 < 0xc) {
    if (param_2 == 9) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S24_BE",0x16);
    }
    else if (param_2 < 10) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U24_BE",0x16);
    }
    else {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U32_LE",0x16);
    }
  }
  else if (param_2 == 0xd) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_S32_BE",0x16);
  }
  else if (param_2 < 0xd) {
    std::__cxx11::string::_M_replace
              (param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FORMAT_U32_BE",0x16);
  }
  else if (param_2 == 0xe) {
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"EC_AUDIO_FROMAT_F32",0x13);
  }
  return param_1;
}

