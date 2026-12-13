// 功能：功能未能确认；可见对 __cxx11::wostringstream::wostringstream、wios::imbue 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x1b2870
// body: available
// range: 0x1b2870-0x1b29c7 inclusive
// range: 0x1b29fc-0x1b2a07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::complex<float> const&) */

wostream * std::operator<<(wostream *param_1,complex *param_2)

{
  undefined4 uVar1;
  long lVar2;
  wostream *pwVar3;
  float *pfVar4;
  wostringstream awStack_1a8 [112];
  locale alStack_138 [264];
  locale alStack_30 [8];
  locale alStack_28 [8];
  wstring awStack_20 [32];
  
  __cxx11::wostringstream::wostringstream(awStack_1a8,0x10);
  uVar1 = FUN_001b19bc(param_1 + *(long *)(*(long *)param_1 + -0x18));
  FUN_001b19d4(alStack_138,uVar1);
  FUN_001b1a4c(alStack_28,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 001b28fc to 001b28ff has its CatchHandler @ 001b29c8 */
  wios::imbue(alStack_138);
  locale::~locale(alStack_30);
  locale::~locale(alStack_28);
  lVar2 = ios_base::precision((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  ios_base::precision((ios_base *)alStack_138,lVar2);
                    /* try { // try from 001b2948 to 001b299b has its CatchHandler @ 001b29e8 */
  pwVar3 = operator<<((wostream *)awStack_1a8,'(');
  pfVar4 = (float *)complex<float>::real((complex<float> *)param_2);
  pwVar3 = (wostream *)wostream::operator<<(pwVar3,*pfVar4);
  pwVar3 = operator<<(pwVar3,',');
  pfVar4 = (float *)complex<float>::imag((complex<float> *)param_2);
  pwVar3 = (wostream *)wostream::operator<<(pwVar3,*pfVar4);
  operator<<(pwVar3,')');
  __cxx11::wostringstream::str(awStack_1a8);
                    /* try { // try from 001b29a8 to 001b29ab has its CatchHandler @ 001b29d8 */
  pwVar3 = operator<<(param_1,awStack_20);
                    /* try { // try from 001b29b4 to 001b29b7 has its CatchHandler @ 001b29e8 */
  __cxx11::wstring::~wstring(awStack_20);
  __cxx11::wostringstream::~wostringstream(awStack_1a8);
  return pwVar3;
}

