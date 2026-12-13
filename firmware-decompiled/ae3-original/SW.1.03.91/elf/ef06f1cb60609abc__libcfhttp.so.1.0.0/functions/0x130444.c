// 功能：optional：执行赋值操作。
// rea decompile_all
// name: std::optional<mmi::utils::HttpResponseBinary>::operator=
// address: 0x130444
// body: available
// range: 0x130444-0x1304b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__and_<std::__not_<std::is_same<std::optional<mmi::utils::HttpResponseBinary>,
   std::decay<mmi::utils::HttpResponseBinary>::type> >,
   std::is_constructible<mmi::utils::HttpResponseBinary, mmi::utils::HttpResponseBinary>,
   std::__not_<std::__and_<std::is_scalar<mmi::utils::HttpResponseBinary>,
   std::is_same<mmi::utils::HttpResponseBinary, std::decay<mmi::utils::HttpResponseBinary>::type> >
   >, std::is_assignable<mmi::utils::HttpResponseBinary&, mmi::utils::HttpResponseBinary> >::value,
   std::optional<mmi::utils::HttpResponseBinary>&>::type
   std::optional<mmi::utils::HttpResponseBinary>::TEMPNAMEPLACEHOLDERVALUE(mmi::utils::HttpResponseBinary&&)
    */

optional<mmi::utils::HttpResponseBinary> * __thiscall
std::optional<mmi::utils::HttpResponseBinary>::operator=
          (optional<mmi::utils::HttpResponseBinary> *this,HttpResponseBinary *param_1)

{
  char cVar1;
  HttpResponseBinary *pHVar2;
  HttpResponseBinary *this_00;
  
  cVar1 = _Optional_base<mmi::utils::HttpResponseBinary>::_M_is_engaged
                    ((_Optional_base<mmi::utils::HttpResponseBinary> *)this);
  if (cVar1 == '\0') {
    pHVar2 = forward<mmi::utils::HttpResponseBinary>((type *)param_1);
    _Optional_base<mmi::utils::HttpResponseBinary>::_M_construct<mmi::utils::HttpResponseBinary>
              ((_Optional_base<mmi::utils::HttpResponseBinary> *)this,pHVar2);
  }
  else {
    pHVar2 = forward<mmi::utils::HttpResponseBinary>((type *)param_1);
    this_00 = (HttpResponseBinary *)
              _Optional_base<mmi::utils::HttpResponseBinary>::_M_get
                        ((_Optional_base<mmi::utils::HttpResponseBinary> *)this);
    mmi::utils::HttpResponseBinary::operator=(this_00,pHVar2);
  }
  return this;
}

