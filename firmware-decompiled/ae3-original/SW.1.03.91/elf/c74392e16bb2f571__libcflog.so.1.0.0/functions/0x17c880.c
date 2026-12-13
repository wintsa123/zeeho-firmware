// 功能：功能未能确认；可见对 std::ostream::sentry::sentry、std::ostream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x17c880
// body: available
// range: 0x17c880-0x17ca03 inclusive
// range: 0x17cab4-0x17cabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::_Put_time<char>) */

ostream * std::operator<<(ostream *param_1,undefined8 param_2,char *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  streambuf *psVar5;
  int local_54;
  sentry asStack_50 [16];
  locale alStack_40 [8];
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  time_put *local_10;
  char *local_8;
  
  std::ostream::sentry::sentry(asStack_50,param_1);
                    /* try { // try from 0017c8a4 to 0017c8a7 has its CatchHandler @ 0017caa0 */
  bVar1 = std::ostream::sentry::operator_cast_to_bool(asStack_50);
  if (bVar1) {
    local_54 = 0;
                    /* try { // try from 0017c8c0 to 0017c8c3 has its CatchHandler @ 0017ca20 */
    lVar4 = char_traits<char>::length(param_3);
    local_8 = param_3 + lVar4;
    ios_base::getloc();
                    /* try { // try from 0017c8f8 to 0017c8fb has its CatchHandler @ 0017ca04 */
    local_10 = std::
               use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                         (alStack_40);
    std::locale::~locale(alStack_40);
                    /* try { // try from 0017c924 to 0017c99b has its CatchHandler @ 0017ca20 */
    psVar5 = (streambuf *)std::ios::rdbuf();
    ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
              ((ostreambuf_iterator<char,std::char_traits<char>> *)&local_28,psVar5);
    lVar4 = *(long *)(*(long *)param_1 + -0x18);
    uVar2 = std::ios::fill();
    local_38 = std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
                         (local_10,local_28,uStack_20,param_1 + lVar4,uVar2,param_2,param_3,local_8)
    ;
    cVar3 = ostreambuf_iterator<char,std::char_traits<char>>::failed
                      ((ostreambuf_iterator<char,std::char_traits<char>> *)local_38);
    if (cVar3 != '\0') {
      operator|=(&local_54,1);
    }
    if (local_54 != 0) {
                    /* try { // try from 0017c9ec to 0017c9ef has its CatchHandler @ 0017caa0 */
      std::ios::setstate(param_1 + *(long *)(*(long *)param_1 + -0x18),local_54);
    }
  }
  std::ostream::sentry::~sentry(asStack_50);
  return param_1;
}

