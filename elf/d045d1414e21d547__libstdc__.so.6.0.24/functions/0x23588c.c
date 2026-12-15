// 功能：stringbuf：交换对象内容。
// rea decompile_all
// name: std::__cxx11::stringbuf::swap
// address: 0x23588c
// body: available
// range: 0x23588c-0x23598b inclusive
// range: 0x2359d0-0x2359db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::swap(std::__cxx11::stringbuf&) */

void __thiscall std::__cxx11::stringbuf::swap(stringbuf *this,stringbuf *param_1)

{
  stringbuf *psVar1;
  __xfer_bufptrs a_Stack_90 [56];
  __xfer_bufptrs a_Stack_58 [56];
  locale alStack_20 [8];
  locale alStack_18 [8];
  locale alStack_10 [8];
  stringbuf *local_8;
  
  psVar1 = (stringbuf *)FUN_0023bb08(param_1);
  __xfer_bufptrs::__xfer_bufptrs(a_Stack_58,this,psVar1);
                    /* try { // try from 002358c8 to 002358cb has its CatchHandler @ 002359bc */
  __xfer_bufptrs::__xfer_bufptrs(a_Stack_90,param_1,this);
  local_8 = param_1;
                    /* try { // try from 002358dc to 002358f7 has its CatchHandler @ 002359ac */
  streambuf::swap((streambuf *)this,(streambuf *)param_1);
  streambuf::getloc();
                    /* try { // try from 0023590c to 0023590f has its CatchHandler @ 0023599c */
  streambuf::pubimbue((locale *)this);
                    /* try { // try from 00235924 to 00235927 has its CatchHandler @ 0023598c */
  streambuf::pubimbue((locale *)param_1);
  locale::~locale(alStack_20);
  locale::~locale(alStack_18);
  locale::~locale(alStack_10);
  swap<std::_Ios_Openmode>(this + 0x40,param_1 + 0x40);
  FUN_0023bd0c(this + 0x48,param_1 + 0x48);
  __xfer_bufptrs::~__xfer_bufptrs(a_Stack_90);
  __xfer_bufptrs::~__xfer_bufptrs(a_Stack_58);
  return;
}

