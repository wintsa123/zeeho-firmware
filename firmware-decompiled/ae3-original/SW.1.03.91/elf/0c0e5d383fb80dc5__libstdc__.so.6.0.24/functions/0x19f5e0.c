// 功能：功能未能确认；可见对 ios_base::ios_base、ios::init 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x19f5e0
// body: available
// range: 0x19f5e0-0x19f8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::complex<long double> const&) */

ostream * std::operator<<(ostream *param_1,complex *param_2)

{
  ostream *poVar1;
  char local_1bb [3];
  char *local_1b8;
  long lStack_1b0;
  char local_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined **local_178;
  undefined **local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  ulong local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  undefined **local_108;
  undefined8 local_100;
  undefined4 local_f0;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  ios_base::ios_base((ios_base *)&local_108);
  local_28 = 0;
  local_27 = 0;
  local_178 = (undefined **)&DAT_0028ca00;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_108 = (undefined **)&DAT_0028ca28;
                    /* try { // try from 0019f658 to 0019f65b has its CatchHandler @ 0019f948 */
  ios::init((ios *)&local_108,(streambuf *)0x0);
  local_178 = &PTR__ostringstream_0028ca70;
  local_170 = &PTR__streambuf_0028d098;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_108 = &PTR__ostringstream_0028ca98;
  locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  local_170 = &PTR__stringbuf_0028c8b8;
  uStack_120 = 0;
  local_118[0] = 0;
                    /* try { // try from 0019f6cc to 0019f6cf has its CatchHandler @ 0019f914 */
  ios::init((ios *)&local_108,(streambuf *)&local_170);
  local_f0 = *(undefined4 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  locale::locale((locale *)&local_1b8,
                 (locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 0019f704 to 0019f707 has its CatchHandler @ 0019f904 */
  ios::imbue((locale *)&local_108);
  locale::~locale((locale *)local_198);
  locale::~locale((locale *)&local_1b8);
  local_1bb[0] = '(';
  local_100 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8);
                    /* try { // try from 0019f740 to 0019f77b has its CatchHandler @ 0019f8fc */
  poVar1 = __ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,local_1bb,1);
  poVar1 = ostream::_M_insert<long_double>(poVar1,*(longdouble *)param_2);
  local_1bb[1] = 0x2c;
  poVar1 = __ostream_insert<char,std::char_traits<char>>(poVar1,local_1bb + 1,1);
  poVar1 = ostream::_M_insert<long_double>(poVar1,*(longdouble *)(param_2 + 0x10));
  local_1bb[2] = 0x29;
  __ostream_insert<char,std::char_traits<char>>(poVar1,local_1bb + 2,1);
  local_1b8 = local_1a8;
  lStack_1b0 = 0;
  local_1a8[0] = '\0';
  if (local_148 == 0) {
                    /* try { // try from 0019f8b4 to 0019f8b7 has its CatchHandler @ 0019f95c */
    __cxx11::string::_M_assign((string *)&local_1b8,(string *)&local_128);
  }
  else {
    if (local_158 < local_148) {
      local_198[0] = auStack_188;
                    /* try { // try from 0019f898 to 0019f89b has its CatchHandler @ 0019f95c */
      FUN_0019e9a0((locale *)local_198,uStack_150,local_148);
                    /* try { // try from 0019f8a4 to 0019f8a7 has its CatchHandler @ 0019f8bc */
      __cxx11::string::_M_assign((string *)&local_1b8,(string *)local_198);
    }
    else {
      local_198[0] = auStack_188;
                    /* try { // try from 0019f7a8 to 0019f7ab has its CatchHandler @ 0019f95c */
      FUN_0019e9a0((locale *)local_198,uStack_150);
                    /* try { // try from 0019f7b4 to 0019f7b7 has its CatchHandler @ 0019f964 */
      __cxx11::string::_M_assign((string *)&local_1b8,(string *)local_198);
    }
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
  }
                    /* try { // try from 0019f7d4 to 0019f7d7 has its CatchHandler @ 0019f968 */
  poVar1 = __ostream_insert<char,std::char_traits<char>>(param_1,local_1b8,lStack_1b0);
  if (local_1b8 != local_1a8) {
    operator_delete(local_1b8);
  }
  local_178 = &PTR__ostringstream_0028ca70;
  local_170 = &PTR__stringbuf_0028c8b8;
  local_108 = &PTR__ostringstream_0028ca98;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = &PTR__streambuf_0028d098;
  locale::~locale(alStack_138);
  local_178 = (undefined **)&DAT_0028ca00;
  local_108 = &PTR__ios_0028b8f8;
  ios_base::~ios_base((ios_base *)&local_108);
  return poVar1;
}

