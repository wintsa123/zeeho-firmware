// 功能：ECContext：更新 ECConfig。
// rea decompile_all
// name: CarbitECSDK::ECContext::updateECConfig
// address: 0x23b020
// body: available
// range: 0x23b020-0x23b313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23b110 to 0x1e4400 std::__cxx11::string::_M_replace (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23b134 to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23b218 to 0x1e4400 std::__cxx11::string::_M_replace (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23b2e8 to 0x1e4400 std::__cxx11::string::_M_replace (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23b310 to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::updateECConfig(CarbitECSDK::ECProjectFlavor) */

void __thiscall CarbitECSDK::ECContext::updateECConfig(ECContext *this,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 2) {
    *(undefined4 *)(this + 0x28c8) = 1;
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28d0),0,*(ulong *)(this + 0x28d8),"net.easyconn.carman.neutral",
               0x1b);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28f0),0,*(ulong *)(this + 0x28f8),
               "net.easyconn.carman.MainActivity",0x20);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2970),0,*(ulong *)(this + 0x2978),"Carbit",6);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2990),0,*(ulong *)(this + 0x2998),"DriverModelNeutral",0x12);
    std::__cxx11::string::_M_replace((string *)(this + 0x29b0),0,*(ulong *)(this + 0x29b8),"1.0",3);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x29d0),0,*(ulong *)(this + 0x29d8),
               "http://www.carbit.com.cn/down5/310",0x22);
    return;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      ecLog(1,3,&DAT_003e7808,"[ECContext]init flavor not set,use default flavor");
      return;
    }
    if (param_2 == 1) {
      *(undefined4 *)(this + 0x28c8) = 0;
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x28d0),0,*(ulong *)(this + 0x28d8),"net.easyconn.carman",0x13);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x28f0),0,*(ulong *)(this + 0x28f8),
                 "net.easyconn.carman.MainActivity",0x20);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x2970),0,*(ulong *)(this + 0x2978),"Carbit",6);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x2990),0,*(ulong *)(this + 0x2998),"CarbitDriverModel",0x11);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x29b0),0,*(ulong *)(this + 0x29b8),"1.0",3);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x29d0),0,*(ulong *)(this + 0x29d8),
                 "http://www.carbit.com.cn/down5/663",0x22);
      return;
    }
  }
  else if (param_2 < 5) {
    uVar1 = 2;
    if (param_2 != 3) {
      uVar1 = 4;
    }
    *(undefined4 *)(this + 0x28c8) = uVar1;
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28d0),0,*(ulong *)(this + 0x28d8),"net.easyconn.carman.wws",0x17)
    ;
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28f0),0,*(ulong *)(this + 0x28f8),
               "net.easyconn.carman.MainActivity",0x20);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2970),0,*(ulong *)(this + 0x2978),"Carbit",6);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2990),0,*(ulong *)(this + 0x2998),"CarbitDriverOversea",0x13);
    std::__cxx11::string::_M_replace((string *)(this + 0x29b0),0,*(ulong *)(this + 0x29b8),"1.0",3);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x29d0),0,*(ulong *)(this + 0x29d8),
               "http://www.carbit.com.cn/down5/227",0x22);
    return;
  }
  ecLog(1,3,&DAT_003e7808,"[ECContext]Unknown project flavor=%u,Please set correct flavor",param_2);
  return;
}

