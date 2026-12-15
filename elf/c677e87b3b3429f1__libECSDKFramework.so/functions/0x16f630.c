// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: ECSDKHelper::transferLanguage[abi:cxx11]
// address: 0x16f630
// body: available
// range: 0x16f630-0x16f847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKHelper::transferLanguage[abi:cxx11](ECSDKFrameWork::ECLanguage) */

long * __thiscall ECSDKHelper::transferLanguage_abi_cxx11_(long *param_1,uint param_2)

{
  *param_1 = (long)(param_1 + 2);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_2 == 5) {
    std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe08);
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fdf0);
    }
    else if (param_2 < 3) {
      if ((param_2 == 0) || (param_2 != 1)) {
LAB_0016f77c:
        std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fde0);
        return param_1;
      }
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fde8);
    }
    else if (param_2 == 3) {
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fdf8);
    }
    else {
      if (param_2 != 4) goto LAB_0016f77c;
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe00);
    }
  }
  else if (param_2 == 8) {
    std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe18);
  }
  else if (param_2 < 9) {
    if (param_2 == 6) {
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe10);
    }
    else {
      if (param_2 != 7) goto LAB_0016f77c;
      std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19de18);
    }
  }
  else if (param_2 == 10) {
    std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe20);
  }
  else if (param_2 < 10) {
    std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x1a25d0);
  }
  else {
    if (param_2 != 0xb) goto LAB_0016f77c;
                    /* try { // try from 0016f690 to 0016f843 has its CatchHandler @ 0016f848 */
    std::__cxx11::string::_M_replace((ulong)param_1,0,(char *)0x0,0x19fe28);
  }
  return param_1;
}

