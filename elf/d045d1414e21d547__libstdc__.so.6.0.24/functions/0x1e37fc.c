// 功能：功能未能确认；可见对 __dynamic_cast、__numpunct_cache 的调用。
// rea decompile_all
// name: FUN_001e37fc
// address: 0x1e37fc
// body: available
// range: 0x1e37fc-0x1e3c83 inclusive
// range: 0x1e3db0-0x1e3dbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e3c80 to 0x19b480 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e37fc(long param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  __numpunct_cache<char> *this;
  __moneypunct_cache<char,true> *this_00;
  __moneypunct_cache<char,false> *this_01;
  __numpunct_cache<wchar_t> *this_02;
  __moneypunct_cache<wchar_t,true> *this_03;
  __moneypunct_cache<wchar_t,false> *this_04;
  undefined8 uVar3;
  void *unaff_x19;
  
  if (param_1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = __dynamic_cast(param_1,&std::locale::facet::typeinfo,&PTR_PTR_002b4148,
                           0xfffffffffffffffe);
  }
  if (lVar1 == 0) {
    if (param_2 == &std::__cxx11::numpunct<char>::id) {
      this = operator_new(0x90);
      std::__numpunct_cache<char>::__numpunct_cache(this,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e38ac to 001e38af has its CatchHandler @ 001e3c70 */
      FUN_001e3dbc(pvVar2,param_1,this);
    }
    else if (param_2 == &std::__cxx11::collate<char>::id) {
      pvVar2 = operator_new(0x20);
                    /* try { // try from 001e38e0 to 001e38e3 has its CatchHandler @ 001e3c84 */
      FUN_001e3ebc(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id
            ) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e3914 to 001e3917 has its CatchHandler @ 001e3c98 */
      FUN_001e50cc(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
              id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e3948 to 001e394b has its CatchHandler @ 001e3cac */
      FUN_001e422c(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
              id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e397c to 001e397f has its CatchHandler @ 001e3cc0 */
      FUN_001e4440(pvVar2,param_1);
    }
    else if (param_2 == &std::__cxx11::moneypunct<char,true>::id) {
      this_00 = operator_new(0x70);
      std::__moneypunct_cache<char,true>::__moneypunct_cache(this_00,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e39d0 to 001e39d3 has its CatchHandler @ 001e3cd4 */
      FUN_001e3fe4(pvVar2,param_1,this_00);
    }
    else if (param_2 == &std::__cxx11::moneypunct<char,false>::id) {
      this_01 = operator_new(0x70);
      std::__moneypunct_cache<char,false>::__moneypunct_cache(this_01,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3a24 to 001e3a27 has its CatchHandler @ 001e3ce8 */
      FUN_001e4108(pvVar2,param_1,this_01);
    }
    else if (param_2 == &std::__cxx11::messages<char>::id) {
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3a58 to 001e3a5b has its CatchHandler @ 001e3cfc */
      FUN_001e4590(pvVar2,param_1);
    }
    else if (param_2 == &std::__cxx11::numpunct<wchar_t>::id) {
      this_02 = operator_new(0x150);
      std::__numpunct_cache<wchar_t>::__numpunct_cache(this_02,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3aac to 001e3aaf has its CatchHandler @ 001e3d10 */
      FUN_001e4744(pvVar2,param_1,this_02);
    }
    else if (param_2 == &std::__cxx11::collate<wchar_t>::id) {
      pvVar2 = operator_new(0x20);
                    /* try { // try from 001e3ae0 to 001e3ae3 has its CatchHandler @ 001e3d24 */
      FUN_001e4844(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::
              time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e3b14 to 001e3b17 has its CatchHandler @ 001e3d38 */
      FUN_001e5114(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::
              money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e3b48 to 001e3b4b has its CatchHandler @ 001e3d4c */
      FUN_001e4bb4(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::__cxx11::
              money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001e3b7c to 001e3b7f has its CatchHandler @ 001e3d60 */
      FUN_001e4dc8(pvVar2,param_1);
    }
    else if (param_2 == &std::__cxx11::moneypunct<wchar_t,true>::id) {
      this_03 = operator_new(0xa0);
      std::__moneypunct_cache<wchar_t,true>::__moneypunct_cache(this_03,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3bd0 to 001e3bd3 has its CatchHandler @ 001e3d74 */
      FUN_001e496c(pvVar2,param_1,this_03);
    }
    else if (param_2 == &std::__cxx11::moneypunct<wchar_t,false>::id) {
      this_04 = operator_new(0xa0);
      std::__moneypunct_cache<wchar_t,false>::__moneypunct_cache(this_04,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3c24 to 001e3c27 has its CatchHandler @ 001e3d88 */
      FUN_001e4a90(pvVar2,param_1,this_04);
    }
    else {
      if (param_2 != &std::__cxx11::messages<wchar_t>::id) {
        uVar3 = std::__throw_logic_error("cannot create shim for unknown locale::facet");
                    /* catch() { ... } // from try @ 001e38ac with catch @ 001e3c70 */
        operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar3);
      }
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001e3c58 to 001e3c5b has its CatchHandler @ 001e3d9c */
      FUN_001e4f18(pvVar2,param_1);
    }
  }
  else {
    pvVar2 = (void *)FUN_001dddd0(lVar1);
  }
  return pvVar2;
}

