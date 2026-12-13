// 功能：功能未能确认；可见对 __dynamic_cast、__numpunct_cache 的调用。
// rea decompile_all
// name: FUN_001df46c
// address: 0x1df46c
// body: available
// range: 0x1df46c-0x1df8f3 inclusive
// range: 0x1dfa20-0x1dfa2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df8f0 to 0x19b480 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001df46c(long param_1,undefined8 *param_2)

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
    if (param_2 == &std::numpunct<char>::id) {
      this = operator_new(0x90);
      std::__numpunct_cache<char>::__numpunct_cache(this,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df51c to 001df51f has its CatchHandler @ 001df8e0 */
      FUN_001dfa2c(pvVar2,param_1,this);
    }
    else if (param_2 == &std::collate<char>::id) {
      pvVar2 = operator_new(0x20);
                    /* try { // try from 001df550 to 001df553 has its CatchHandler @ 001df8f4 */
      FUN_001dfb2c(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df584 to 001df587 has its CatchHandler @ 001df908 */
      FUN_001e0d78(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df5b8 to 001df5bb has its CatchHandler @ 001df91c */
      FUN_001dfeb8(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df5ec to 001df5ef has its CatchHandler @ 001df930 */
      FUN_001e00dc(pvVar2,param_1);
    }
    else if (param_2 == &std::moneypunct<char,true>::id) {
      this_00 = operator_new(0x70);
      std::__moneypunct_cache<char,true>::__moneypunct_cache(this_00,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df640 to 001df643 has its CatchHandler @ 001df944 */
      FUN_001dfc70(pvVar2,param_1,this_00);
    }
    else if (param_2 == &std::moneypunct<char,false>::id) {
      this_01 = operator_new(0x70);
      std::__moneypunct_cache<char,false>::__moneypunct_cache(this_01,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df694 to 001df697 has its CatchHandler @ 001df958 */
      FUN_001dfd94(pvVar2,param_1,this_01);
    }
    else if (param_2 == &std::messages<char>::id) {
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df6c8 to 001df6cb has its CatchHandler @ 001df96c */
      FUN_001e022c(pvVar2,param_1);
    }
    else if (param_2 == &std::numpunct<wchar_t>::id) {
      this_02 = operator_new(0x150);
      std::__numpunct_cache<wchar_t>::__numpunct_cache(this_02,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df71c to 001df71f has its CatchHandler @ 001df980 */
      FUN_001e03e0(pvVar2,param_1,this_02);
    }
    else if (param_2 == &std::collate<wchar_t>::id) {
      pvVar2 = operator_new(0x20);
                    /* try { // try from 001df750 to 001df753 has its CatchHandler @ 001df994 */
      FUN_001e04e0(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
            ) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df784 to 001df787 has its CatchHandler @ 001df9a8 */
      FUN_001e0dc0(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
              id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df7b8 to 001df7bb has its CatchHandler @ 001df9bc */
      FUN_001e0850(pvVar2,param_1);
    }
    else if (param_2 ==
             &std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
              id) {
      pvVar2 = operator_new(0x18);
                    /* try { // try from 001df7ec to 001df7ef has its CatchHandler @ 001df9d0 */
      FUN_001e0a74(pvVar2,param_1);
    }
    else if (param_2 == &std::moneypunct<wchar_t,true>::id) {
      this_03 = operator_new(0xa0);
      std::__moneypunct_cache<wchar_t,true>::__moneypunct_cache(this_03,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df840 to 001df843 has its CatchHandler @ 001df9e4 */
      FUN_001e0608(pvVar2,param_1,this_03);
    }
    else if (param_2 == &std::moneypunct<wchar_t,false>::id) {
      this_04 = operator_new(0xa0);
      std::__moneypunct_cache<wchar_t,false>::__moneypunct_cache(this_04,0);
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df894 to 001df897 has its CatchHandler @ 001df9f8 */
      FUN_001e072c(pvVar2,param_1,this_04);
    }
    else {
      if (param_2 != &std::messages<wchar_t>::id) {
        uVar3 = std::__throw_logic_error("cannot create shim for unknown locale::facet");
                    /* catch() { ... } // from try @ 001df51c with catch @ 001df8e0 */
        operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar3);
      }
      pvVar2 = operator_new(0x28);
                    /* try { // try from 001df8c8 to 001df8cb has its CatchHandler @ 001dfa0c */
      FUN_001e0bc4(pvVar2,param_1);
    }
  }
  else {
    pvVar2 = (void *)FUN_001dddd0(lVar1);
  }
  return pvVar2;
}

