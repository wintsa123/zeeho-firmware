// 功能：optional：执行赋值操作。
// rea decompile_all
// name: std::optional<mmi::four_g::BasicSimDateInfo>::operator=
// address: 0x1b79d0
// body: available
// range: 0x1b79d0-0x1b7a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__and_<std::__not_<std::is_same<std::optional<mmi::four_g::BasicSimDateInfo>,
   std::decay<mmi::four_g::BasicSimDateInfo>::type> >,
   std::is_constructible<mmi::four_g::BasicSimDateInfo, mmi::four_g::BasicSimDateInfo>,
   std::__not_<std::__and_<std::is_scalar<mmi::four_g::BasicSimDateInfo>,
   std::is_same<mmi::four_g::BasicSimDateInfo, std::decay<mmi::four_g::BasicSimDateInfo>::type> > >,
   std::is_assignable<mmi::four_g::BasicSimDateInfo&, mmi::four_g::BasicSimDateInfo> >::value,
   std::optional<mmi::four_g::BasicSimDateInfo>&>::type
   std::optional<mmi::four_g::BasicSimDateInfo>::TEMPNAMEPLACEHOLDERVALUE(mmi::four_g::BasicSimDateInfo&&)
    */

optional<mmi::four_g::BasicSimDateInfo> * __thiscall
std::optional<mmi::four_g::BasicSimDateInfo>::operator=
          (optional<mmi::four_g::BasicSimDateInfo> *this,BasicSimDateInfo *param_1)

{
  char cVar1;
  BasicSimDateInfo *pBVar2;
  BasicSimDateInfo *this_00;
  
  cVar1 = _Optional_base<mmi::four_g::BasicSimDateInfo>::_M_is_engaged
                    ((_Optional_base<mmi::four_g::BasicSimDateInfo> *)this);
  if (cVar1 == '\0') {
    pBVar2 = forward<mmi::four_g::BasicSimDateInfo>((type *)param_1);
    _Optional_base<mmi::four_g::BasicSimDateInfo>::_M_construct<mmi::four_g::BasicSimDateInfo>
              ((_Optional_base<mmi::four_g::BasicSimDateInfo> *)this,pBVar2);
  }
  else {
    pBVar2 = forward<mmi::four_g::BasicSimDateInfo>((type *)param_1);
    this_00 = (BasicSimDateInfo *)
              _Optional_base<mmi::four_g::BasicSimDateInfo>::_M_get
                        ((_Optional_base<mmi::four_g::BasicSimDateInfo> *)this);
    mmi::four_g::BasicSimDateInfo::operator=(this_00,pBVar2);
  }
  return this;
}

