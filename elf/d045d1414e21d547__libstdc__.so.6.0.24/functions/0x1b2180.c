// 功能：功能未能确认；可见对 __cxx11::ostringstream::ostringstream、ios::imbue 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x1b2180
// body: available
// range: 0x1b2180-0x1b22d7 inclusive
// range: 0x1b230c-0x1b2317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::complex<double> const&) */

ostream * std::operator<<(ostream *param_1,complex *param_2)

{
  undefined4 uVar1;
  long lVar2;
  ostream *poVar3;
  double *pdVar4;
  ostringstream aoStack_1a8 [112];
  locale alStack_138 [264];
  locale alStack_30 [8];
  locale alStack_28 [8];
  string asStack_20 [32];
  
  __cxx11::ostringstream::ostringstream(aoStack_1a8,0x10);
  uVar1 = FUN_001b19bc(param_1 + *(long *)(*(long *)param_1 + -0x18));
  FUN_001b19d4(alStack_138,uVar1);
  FUN_001b1a4c(alStack_28,param_1 + *(long *)(*(long *)param_1 + -0x18));
                    /* try { // try from 001b220c to 001b220f has its CatchHandler @ 001b22d8 */
  ios::imbue(alStack_138);
  locale::~locale(alStack_30);
  locale::~locale(alStack_28);
  lVar2 = ios_base::precision((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  ios_base::precision((ios_base *)alStack_138,lVar2);
                    /* try { // try from 001b2258 to 001b22ab has its CatchHandler @ 001b22f8 */
  poVar3 = operator<<((ostream *)aoStack_1a8,'(');
  pdVar4 = (double *)complex<double>::real((complex<double> *)param_2);
  poVar3 = (ostream *)ostream::operator<<(poVar3,*pdVar4);
  poVar3 = operator<<(poVar3,',');
  pdVar4 = (double *)complex<double>::imag((complex<double> *)param_2);
  poVar3 = (ostream *)ostream::operator<<(poVar3,*pdVar4);
  operator<<(poVar3,')');
  __cxx11::ostringstream::str(aoStack_1a8);
                    /* try { // try from 001b22b8 to 001b22bb has its CatchHandler @ 001b22e8 */
  poVar3 = operator<<(param_1,asStack_20);
                    /* try { // try from 001b22c4 to 001b22c7 has its CatchHandler @ 001b22f8 */
  __cxx11::string::~string(asStack_20);
  __cxx11::ostringstream::~ostringstream(aoStack_1a8);
  return poVar3;
}

