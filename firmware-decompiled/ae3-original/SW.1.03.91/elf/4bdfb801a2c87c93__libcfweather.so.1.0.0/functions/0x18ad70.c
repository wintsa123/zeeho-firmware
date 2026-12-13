// 功能：optional：执行赋值操作。
// rea decompile_all
// name: std::optional<mmi::weather::WeatherInfo>::operator=
// address: 0x18ad70
// body: available
// range: 0x18ad70-0x18addf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__and_<std::__not_<std::is_same<std::optional<mmi::weather::WeatherInfo>,
   std::decay<mmi::weather::WeatherInfo>::type> >, std::is_constructible<mmi::weather::WeatherInfo,
   mmi::weather::WeatherInfo>, std::__not_<std::__and_<std::is_scalar<mmi::weather::WeatherInfo>,
   std::is_same<mmi::weather::WeatherInfo, std::decay<mmi::weather::WeatherInfo>::type> > >,
   std::is_assignable<mmi::weather::WeatherInfo&, mmi::weather::WeatherInfo> >::value,
   std::optional<mmi::weather::WeatherInfo>&>::type
   std::optional<mmi::weather::WeatherInfo>::TEMPNAMEPLACEHOLDERVALUE(mmi::weather::WeatherInfo&&)
    */

optional<mmi::weather::WeatherInfo> * __thiscall
std::optional<mmi::weather::WeatherInfo>::operator=
          (optional<mmi::weather::WeatherInfo> *this,WeatherInfo *param_1)

{
  char cVar1;
  WeatherInfo *pWVar2;
  WeatherInfo *this_00;
  
  cVar1 = _Optional_base<mmi::weather::WeatherInfo>::_M_is_engaged
                    ((_Optional_base<mmi::weather::WeatherInfo> *)this);
  if (cVar1 == '\0') {
    pWVar2 = forward<mmi::weather::WeatherInfo>((type *)param_1);
    _Optional_base<mmi::weather::WeatherInfo>::_M_construct<mmi::weather::WeatherInfo>
              ((_Optional_base<mmi::weather::WeatherInfo> *)this,pWVar2);
  }
  else {
    pWVar2 = forward<mmi::weather::WeatherInfo>((type *)param_1);
    this_00 = (WeatherInfo *)
              _Optional_base<mmi::weather::WeatherInfo>::_M_get
                        ((_Optional_base<mmi::weather::WeatherInfo> *)this);
    mmi::weather::WeatherInfo::operator=(this_00,pWVar2);
  }
  return this;
}

