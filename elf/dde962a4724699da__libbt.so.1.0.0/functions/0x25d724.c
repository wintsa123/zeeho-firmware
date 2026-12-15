// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、sscanf 的调用。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::stringToTimePoint
// address: 0x25d724
// body: available
// range: 0x25d724-0x25d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::stringToTimePoint(std::__cxx11::string const&) */

undefined8 __thiscall
mmi::bt::ClassicBtPhoneManagerClient::stringToTimePoint
          (ClassicBtPhoneManagerClient *this,string *param_1)

{
  char *param0;
  undefined8 uVar1;
  tm local_98;
  uchar local_59;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined8 local_40 [5];
  undefined8 local_18;
  time_t local_10;
  int local_4;
  
  param0 = (char *)std::__cxx11::string::c_str(param_1);
  local_4 = sscanf(param0,"%4d%2d%2d%c%2d%2d%2d",&local_44,&local_48,&local_4c,&local_59,&local_50,
                   &local_54,&local_58);
  if ((local_4 == 7) && (local_59 == 'T')) {
    local_98.tm_wday = 0;
    local_98.tm_yday = 0;
    local_98.tm_gmtoff = 0;
    local_98.tm_zone = (char *)0x0;
    local_98.tm_year = local_44 + -0x76c;
    local_98.tm_mon = local_48 + -1;
    local_98.tm_isdst = -1;
    local_98._36_4_ = 0;
    local_10 = mktime(&local_98);
    if (local_10 == -1) {
      uVar1 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"BtPhoneClient",0x22e,"Failed to parse time string: %s",uVar1);
      std::chrono::
      time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
      ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                    *)&local_18);
      local_40[0] = local_18;
    }
    else {
      local_40[0] = std::chrono::_V2::system_clock::from_time_t(local_10);
    }
  }
  else {
    std::chrono::
    time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
    ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                  *)local_40);
  }
  return local_40[0];
}

