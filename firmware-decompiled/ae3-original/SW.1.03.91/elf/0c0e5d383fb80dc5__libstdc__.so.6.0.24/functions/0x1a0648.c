// 功能：功能未能确认；可见对 ios_base::ios_base、wios::init 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x1a0648
// body: available
// range: 0x1a0648-0x1a099f inclusive
// range: 0x1a09b4-0x1a09bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a099c to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a09b4 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a09b8 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::complex<long double> const&) */

wostream * std::operator<<(wostream *param_1,complex *param_2)

{
  long *plVar1;
  wostream *pwVar2;
  wchar_t local_1c4;
  wchar_t local_1c0;
  wchar_t local_1bc;
  wchar_t *local_1b8;
  long lStack_1b0;
  wchar_t local_1a8 [4];
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined **local_178;
  undefined **local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulong local_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined4 *local_128;
  undefined8 uStack_120;
  undefined4 local_118 [4];
  undefined **local_108;
  undefined8 local_100;
  undefined4 local_f0;
  long alStack_88 [11];
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  ios_base::ios_base((ios_base *)&local_108);
  local_24 = 0;
  local_178 = (undefined **)&DAT_0028cde0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_108 = (undefined **)&DAT_0028ce08;
                    /* try { // try from 001a06c0 to 001a06c3 has its CatchHandler @ 001a0a34 */
  wios::init((wios *)&local_108,(wstreambuf *)0x0);
  local_178 = &PTR__wostringstream_0028ce50;
  local_170 = &PTR__wstreambuf_0028d118;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_108 = &PTR__wostringstream_0028ce78;
  locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_170 = &PTR__wstringbuf_0028cc98;
  uStack_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 001a0734 to 001a0737 has its CatchHandler @ 001a0a00 */
  wios::init((wios *)&local_108,(wstreambuf *)&local_170);
  local_f0 = *(undefined4 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  locale::locale((locale *)&local_1b8,
                 (locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 001a076c to 001a076f has its CatchHandler @ 001a09f0 */
  wios::imbue((locale *)&local_108);
  locale::~locale((locale *)local_198);
  locale::~locale((locale *)&local_1b8);
  local_100 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8);
  plVar1 = *(long **)((long)alStack_88 + (long)local_178[-3]);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a099c to 001a099f has its CatchHandler @ 001a09a0 */
    __throw_bad_cast();
  }
                    /* try { // try from 001a07b4 to 001a0853 has its CatchHandler @ 001a09a0 */
  local_1c4 = (**(code **)(*plVar1 + 0x50))(plVar1,0x28);
  pwVar2 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>((wostream *)&local_178,&local_1c4,1);
  pwVar2 = wostream::_M_insert<long_double>(pwVar2,*(longdouble *)param_2);
  plVar1 = *(long **)(pwVar2 + *(long *)(*(long *)pwVar2 + -0x18) + 0xf0);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  local_1c0 = (**(code **)(*plVar1 + 0x50))(plVar1,0x2c);
  pwVar2 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(pwVar2,&local_1c0,1);
  pwVar2 = wostream::_M_insert<long_double>(pwVar2,*(longdouble *)(param_2 + 0x10));
  plVar1 = *(long **)(pwVar2 + *(long *)(*(long *)pwVar2 + -0x18) + 0xf0);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a09b4 to 001a09bb has its CatchHandler @ 001a09a0 */
    __throw_bad_cast();
  }
  local_1bc = (**(code **)(*plVar1 + 0x50))(plVar1,0x29);
  __ostream_insert<wchar_t,std::char_traits<wchar_t>>(pwVar2,&local_1bc,1);
  local_1b8 = local_1a8;
  lStack_1b0 = 0;
  local_1a8[0] = L'\0';
  if (local_148 == 0) {
                    /* try { // try from 001a0994 to 001a0997 has its CatchHandler @ 001a0a44 */
    __cxx11::wstring::_M_assign((wstring *)&local_1b8,(wstring *)&local_128);
  }
  else {
    if (local_158 < local_148) {
      local_198[0] = auStack_188;
                    /* try { // try from 001a0978 to 001a097b has its CatchHandler @ 001a0a44 */
      __cxx11::wstring::_M_construct<wchar_t*>((locale *)local_198,local_150,local_148,0);
                    /* try { // try from 001a0984 to 001a0987 has its CatchHandler @ 001a09bc */
      __cxx11::wstring::_M_assign((wstring *)&local_1b8,(wstring *)local_198);
    }
    else {
      local_198[0] = auStack_188;
                    /* try { // try from 001a0884 to 001a0887 has its CatchHandler @ 001a0a44 */
      __cxx11::wstring::_M_construct<wchar_t*>((locale *)local_198,local_150,local_158,0);
                    /* try { // try from 001a0890 to 001a0893 has its CatchHandler @ 001a0a4c */
      __cxx11::wstring::_M_assign((wstring *)&local_1b8,(wstring *)local_198);
    }
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
  }
                    /* try { // try from 001a08b0 to 001a08b3 has its CatchHandler @ 001a0a50 */
  pwVar2 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,local_1b8,lStack_1b0);
  if (local_1b8 != local_1a8) {
    operator_delete(local_1b8);
  }
  local_178 = &PTR__wostringstream_0028ce50;
  local_170 = &PTR__wstringbuf_0028cc98;
  local_108 = &PTR__wostringstream_0028ce78;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = &PTR__wstreambuf_0028d118;
  locale::~locale(alStack_138);
  local_178 = (undefined **)&DAT_0028cde0;
  local_108 = &PTR__wios_0028b918;
  ios_base::~ios_base((ios_base *)&local_108);
  return pwVar2;
}

