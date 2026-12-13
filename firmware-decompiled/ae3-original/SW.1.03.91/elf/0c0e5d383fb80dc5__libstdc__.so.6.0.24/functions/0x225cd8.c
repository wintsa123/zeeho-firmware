// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<wchar_t,true>::_M_cache
// address: 0x225cd8
// body: available
// range: 0x225cd8-0x226207 inclusive
// range: 0x2262d8-0x2262e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00226198) */
/* std::__moneypunct_cache<wchar_t, true>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<wchar_t,true>::_M_cache
          (__moneypunct_cache<wchar_t,true> *this,locale *param_1)

{
  __moneypunct_cache<wchar_t,true> _Var1;
  undefined4 uVar2;
  moneypunct *pmVar3;
  ulong uVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  ctype *pcVar9;
  undefined8 uVar10;
  code *pcVar11;
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  pmVar3 = use_facet<std::moneypunct<wchar_t,true>>(param_1);
  if (*(code **)(*(long *)pmVar3 + 0x10) == moneypunct<wchar_t,true>::do_decimal_point) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x24);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x10))();
  }
  *(undefined4 *)(this + 0x24) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x18) == moneypunct<wchar_t,true>::do_thousands_sep) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x28);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x18))(pmVar3);
  }
  *(undefined4 *)(this + 0x28) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x40) == moneypunct<wchar_t,true>::do_frac_digits) {
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x60);
    pcVar11 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x40))(pmVar3);
    *(undefined4 *)(this + 0x60) = uVar2;
    pcVar11 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  if (pcVar11 == moneypunct<wchar_t,true>::do_grouping) {
                    /* try { // try from 00225d98 to 00225d9b has its CatchHandler @ 00226208 */
    std::string::string((string *)&local_20,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),aaStack_40);
  }
  else {
                    /* try { // try from 002260b0 to 002260b3 has its CatchHandler @ 00226208 */
    (*pcVar11)(&local_20,pmVar3);
  }
  uVar4 = *(ulong *)(local_20 + -0x18);
  *(ulong *)(this + 0x18) = uVar4;
                    /* try { // try from 00225da8 to 00225dab has its CatchHandler @ 002262a4 */
  pcVar5 = operator_new__(uVar4);
                    /* try { // try from 00225dc4 to 00225dc7 has its CatchHandler @ 002262a0 */
  std::string::copy((string *)&local_20,pcVar5,*(ulong *)(this + 0x18),0);
  _Var1 = (__moneypunct_cache<wchar_t,true>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__moneypunct_cache<wchar_t,true>)('\0' < *pcVar5);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pmVar3 + 0x28) == moneypunct<wchar_t,true>::do_curr_symbol) {
                    /* try { // try from 00225e10 to 00225e13 has its CatchHandler @ 00226238 */
    std::wstring::wstring
              ((wstring *)&local_18,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x30),aaStack_38);
  }
  else {
                    /* try { // try from 002260d8 to 002260db has its CatchHandler @ 002262c4 */
    (**(code **)(*(long *)pmVar3 + 0x28))(&local_18,pmVar3);
  }
  uVar4 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x38) = uVar4;
  if (0x1ffffffffffffffe < uVar4) {
                    /* try { // try from 00226114 to 00226117 has its CatchHandler @ 00226118 */
    uVar10 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 00226114 with catch @ 00226118 */
    pwVar7 = (wchar_t *)0x0;
    pwVar6 = (wchar_t *)0x0;
    goto LAB_0022612c;
  }
                    /* try { // try from 00225e30 to 00225e33 has its CatchHandler @ 00226250 */
  pwVar6 = operator_new__(uVar4 << 2);
                    /* try { // try from 00225e4c to 00225e4f has its CatchHandler @ 00226258 */
  std::wstring::copy((wstring *)&local_18,pwVar6,*(ulong *)(this + 0x38),0);
  if (*(code **)(*(long *)pmVar3 + 0x30) == moneypunct<wchar_t,true>::do_positive_sign) {
                    /* try { // try from 00225e80 to 00225e83 has its CatchHandler @ 00226224 */
    std::wstring::wstring
              ((wstring *)&local_10,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x40),aaStack_30);
  }
  else {
                    /* try { // try from 00226064 to 00226067 has its CatchHandler @ 00226298 */
    (**(code **)(*(long *)pmVar3 + 0x30))(&local_10,pmVar3);
  }
  uVar4 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x48) = uVar4;
  if (0x1ffffffffffffffe < uVar4) {
                    /* try { // try from 002261f0 to 002261f3 has its CatchHandler @ 002261f4 */
    uVar10 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 002261f0 with catch @ 002261f4 */
    pwVar7 = (wchar_t *)0x0;
    goto LAB_002261d0;
  }
                    /* try { // try from 00225ea0 to 00225ea3 has its CatchHandler @ 00226294 */
  pwVar7 = operator_new__(uVar4 << 2);
                    /* try { // try from 00225eb8 to 00225ebb has its CatchHandler @ 00226284 */
  std::wstring::copy((wstring *)&local_10,pwVar7,*(ulong *)(this + 0x48),0);
  if (*(code **)(*(long *)pmVar3 + 0x38) == moneypunct<wchar_t,true>::do_negative_sign) {
                    /* try { // try from 00225eec to 00225eef has its CatchHandler @ 00226270 */
    std::wstring::wstring
              ((wstring *)&local_8,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x50),aaStack_28);
  }
  else {
                    /* try { // try from 00226078 to 0022607b has its CatchHandler @ 0022629c */
    (**(code **)(*(long *)pmVar3 + 0x38))(&local_8,pmVar3);
  }
  uVar4 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x58) = uVar4;
  if (uVar4 < 0x1fffffffffffffff) {
                    /* try { // try from 00225f0c to 00225f0f has its CatchHandler @ 00226220 */
    pwVar8 = operator_new__(uVar4 << 2);
                    /* try { // try from 00225f24 to 00226053 has its CatchHandler @ 00226218 */
    std::wstring::copy((wstring *)&local_8,pwVar8,*(ulong *)(this + 0x58),0);
    if (*(code **)(*(long *)pmVar3 + 0x48) == moneypunct<wchar_t,true>::do_pos_format) {
      *(undefined4 *)(this + 100) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 100);
      pcVar11 = *(code **)(*(long *)pmVar3 + 0x50);
    }
    else {
      uVar2 = (**(code **)(*(long *)pmVar3 + 0x48))(pmVar3);
      *(undefined4 *)(this + 100) = uVar2;
      pcVar11 = *(code **)(*(long *)pmVar3 + 0x50);
    }
    if (pcVar11 == moneypunct<wchar_t,true>::do_neg_format) {
      uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x68);
    }
    else {
      uVar2 = (*pcVar11)(pmVar3);
    }
    *(undefined4 *)(this + 0x68) = uVar2;
    pcVar9 = use_facet<std::ctype<wchar_t>>(param_1);
    (**(code **)(*(long *)pcVar9 + 0x58))
              (pcVar9,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 0x6c);
    *(char **)(this + 0x10) = pcVar5;
    *(wchar_t **)(this + 0x30) = pwVar6;
    *(wchar_t **)(this + 0x40) = pwVar7;
    *(wchar_t **)(this + 0x50) = pwVar8;
    this[0x98] = (__moneypunct_cache<wchar_t,true>)0x1;
    if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_8 + -0x18),aaStack_28);
    }
    if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_10 + -0x18),aaStack_28);
    }
    if ((undefined8 *)(local_18 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_18 + -0x18),aaStack_28);
    }
    if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00223060((undefined8 *)(local_20 + -0x18),aaStack_28);
    }
    return;
  }
  do {
                    /* try { // try from 002261a8 to 002261ab has its CatchHandler @ 002261ac */
    uVar10 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 002261a8 with catch @ 002261ac */
    if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_8 + -0x18),aaStack_28);
    }
LAB_002261d0:
    if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_10 + -0x18),aaStack_30);
    }
LAB_0022612c:
    if ((undefined8 *)(local_18 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_18 + -0x18),aaStack_38);
    }
    if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00223060((undefined8 *)(local_20 + -0x18),aaStack_40);
    }
    __cxa_begin_catch(uVar10);
    if (pcVar5 != (char *)0x0) {
      operator_delete__(pcVar5);
    }
    if (pwVar6 != (wchar_t *)0x0) {
      operator_delete__(pwVar6);
    }
    if (pwVar7 != (wchar_t *)0x0) {
      operator_delete__(pwVar7);
    }
                    /* try { // try from 002261a4 to 002261a7 has its CatchHandler @ 002262c8 */
    __cxa_rethrow();
  } while( true );
}

