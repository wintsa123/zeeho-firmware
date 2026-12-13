// 功能：optional：执行赋值操作。
// rea decompile_all
// name: std::optional<mmi::wifi::P2pGoProfile>::operator=
// address: 0x1a53a8
// body: available
// range: 0x1a53a8-0x1a5417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__and_<std::__not_<std::is_same<std::optional<mmi::wifi::P2pGoProfile>,
   std::decay<mmi::wifi::P2pGoProfile>::type> >, std::is_constructible<mmi::wifi::P2pGoProfile,
   mmi::wifi::P2pGoProfile>, std::__not_<std::__and_<std::is_scalar<mmi::wifi::P2pGoProfile>,
   std::is_same<mmi::wifi::P2pGoProfile, std::decay<mmi::wifi::P2pGoProfile>::type> > >,
   std::is_assignable<mmi::wifi::P2pGoProfile&, mmi::wifi::P2pGoProfile> >::value,
   std::optional<mmi::wifi::P2pGoProfile>&>::type
   std::optional<mmi::wifi::P2pGoProfile>::TEMPNAMEPLACEHOLDERVALUE(mmi::wifi::P2pGoProfile&&) */

optional<mmi::wifi::P2pGoProfile> * __thiscall
std::optional<mmi::wifi::P2pGoProfile>::operator=
          (optional<mmi::wifi::P2pGoProfile> *this,P2pGoProfile *param_1)

{
  char cVar1;
  P2pGoProfile *pPVar2;
  P2pGoProfile *this_00;
  
  cVar1 = _Optional_base<mmi::wifi::P2pGoProfile>::_M_is_engaged
                    ((_Optional_base<mmi::wifi::P2pGoProfile> *)this);
  if (cVar1 == '\0') {
    pPVar2 = forward<mmi::wifi::P2pGoProfile>((type *)param_1);
    _Optional_base<mmi::wifi::P2pGoProfile>::_M_construct<mmi::wifi::P2pGoProfile>
              ((_Optional_base<mmi::wifi::P2pGoProfile> *)this,pPVar2);
  }
  else {
    pPVar2 = forward<mmi::wifi::P2pGoProfile>((type *)param_1);
    this_00 = (P2pGoProfile *)
              _Optional_base<mmi::wifi::P2pGoProfile>::_M_get
                        ((_Optional_base<mmi::wifi::P2pGoProfile> *)this);
    mmi::wifi::P2pGoProfile::operator=(this_00,pPVar2);
  }
  return this;
}

