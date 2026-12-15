// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__numpunct_cache<wchar_t>::_M_cache
// address: 0x225748
// body: available
// range: 0x225748-0x225aeb inclusive
// range: 0x225b3c-0x225b4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00225ab0) */
/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  undefined4 uVar1;
  numpunct *pnVar2;
  ulong uVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  ctype *pcVar7;
  undefined8 uVar8;
  __numpunct_cache<wchar_t> _Var9;
  long lVar10;
  code *pcVar11;
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  pnVar2 = use_facet<std::numpunct<wchar_t>>(param_1);
  if (*(code **)(*(long *)pnVar2 + 0x20) == numpunct<wchar_t>::do_grouping) {
                    /* try { // try from 00225798 to 0022579b has its CatchHandler @ 00225b00 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pnVar2 + 0x10) + 0x10),aaStack_30);
  }
  else {
                    /* try { // try from 002259f0 to 002259f3 has its CatchHandler @ 00225b00 */
    (**(code **)(*(long *)pnVar2 + 0x20))(&local_18);
  }
  uVar3 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x18) = uVar3;
                    /* try { // try from 002257a8 to 002257ab has its CatchHandler @ 00225b20 */
  pcVar4 = operator_new__(uVar3);
                    /* try { // try from 002257c4 to 002257c7 has its CatchHandler @ 00225b64 */
  std::string::copy((string *)&local_18,pcVar4,*(ulong *)(this + 0x18),0);
  _Var9 = (__numpunct_cache<wchar_t>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var9 = (__numpunct_cache<wchar_t>)('\0' < *pcVar4);
  }
  lVar10 = *(long *)pnVar2;
  this[0x20] = _Var9;
  if (*(code **)(lVar10 + 0x28) == numpunct<wchar_t>::do_truename) {
                    /* try { // try from 00225810 to 00225813 has its CatchHandler @ 00225aec */
    std::wstring::wstring
              ((wstring *)&local_10,*(wchar_t **)(*(long *)(pnVar2 + 0x10) + 0x28),aaStack_28);
  }
  else {
                    /* try { // try from 002259e0 to 002259e3 has its CatchHandler @ 00225b8c */
    (**(code **)(lVar10 + 0x28))(&local_10,pnVar2);
  }
  uVar3 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x30) = uVar3;
  if (0x1ffffffffffffffe < uVar3) {
                    /* try { // try from 00225a3c to 00225a3f has its CatchHandler @ 00225a40 */
    uVar8 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 00225a3c with catch @ 00225a40 */
    pwVar5 = (wchar_t *)0x0;
    goto LAB_00225a50;
  }
                    /* try { // try from 00225830 to 00225833 has its CatchHandler @ 00225b4c */
  pwVar5 = operator_new__(uVar3 << 2);
                    /* try { // try from 0022584c to 0022584f has its CatchHandler @ 00225b10 */
  std::wstring::copy((wstring *)&local_10,pwVar5,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pnVar2 + 0x30) == numpunct<wchar_t>::do_falsename) {
                    /* try { // try from 00225880 to 00225883 has its CatchHandler @ 00225b68 */
    std::wstring::wstring
              ((wstring *)&local_8,*(wchar_t **)(*(long *)(pnVar2 + 0x10) + 0x38),aaStack_20);
  }
  else {
                    /* try { // try from 002259cc to 002259cf has its CatchHandler @ 00225b88 */
    (**(code **)(*(long *)pnVar2 + 0x30))(&local_8,pnVar2);
  }
  uVar3 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x40) = uVar3;
  if (uVar3 < 0x1fffffffffffffff) {
                    /* try { // try from 002258a0 to 002258a3 has its CatchHandler @ 00225b84 */
    pwVar6 = operator_new__(uVar3 << 2);
                    /* try { // try from 002258b8 to 0022594f has its CatchHandler @ 00225b7c */
    std::wstring::copy((wstring *)&local_8,pwVar6,*(ulong *)(this + 0x40),0);
    lVar10 = *(long *)pnVar2;
    if (*(code **)(lVar10 + 0x10) == numpunct<wchar_t>::do_decimal_point) {
      uVar1 = *(undefined4 *)(*(long *)(pnVar2 + 0x10) + 0x48);
    }
    else {
      uVar1 = (**(code **)(lVar10 + 0x10))(pnVar2);
      lVar10 = *(long *)pnVar2;
    }
    pcVar11 = *(code **)(lVar10 + 0x18);
    *(undefined4 *)(this + 0x48) = uVar1;
    if (pcVar11 == numpunct<wchar_t>::do_thousands_sep) {
      uVar1 = *(undefined4 *)(*(long *)(pnVar2 + 0x10) + 0x4c);
    }
    else {
                    /* try { // try from 002259fc to 00225a0b has its CatchHandler @ 00225b7c */
      uVar1 = (*pcVar11)(pnVar2);
    }
    *(undefined4 *)(this + 0x4c) = uVar1;
    pcVar7 = use_facet<std::ctype<wchar_t>>(param_1);
    (**(code **)(*(long *)pcVar7 + 0x58))
              (pcVar7,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x50);
    (**(code **)(*(long *)pcVar7 + 0x58))
              (pcVar7,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xe0);
    *(char **)(this + 0x10) = pcVar4;
    *(wchar_t **)(this + 0x28) = pwVar5;
    *(wchar_t **)(this + 0x38) = pwVar6;
    this[0x148] = (__numpunct_cache<wchar_t>)0x1;
    if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_8 + -0x18),aaStack_20);
    }
    if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_10 + -0x18),aaStack_20);
    }
    if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00223060((undefined8 *)(local_18 + -0x18),aaStack_20);
    }
    return;
  }
  do {
                    /* try { // try from 00225ac0 to 00225ac3 has its CatchHandler @ 00225ac4 */
    uVar8 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 00225ac0 with catch @ 00225ac4 */
    if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_8 + -0x18),aaStack_20);
    }
LAB_00225a50:
    if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(local_10 + -0x18),aaStack_28);
    }
    if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00223060((undefined8 *)(local_18 + -0x18),aaStack_30);
    }
    __cxa_begin_catch(uVar8);
    if (pcVar4 != (char *)0x0) {
      operator_delete__(pcVar4);
    }
    if (pwVar5 != (wchar_t *)0x0) {
      operator_delete__(pwVar5);
    }
                    /* try { // try from 00225abc to 00225abf has its CatchHandler @ 00225b90 */
    __cxa_rethrow();
  } while( true );
}

