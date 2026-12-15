// 功能：stringbuf：执行赋值操作。
// rea decompile_all
// name: std::stringbuf::operator=
// address: 0x1e828c
// body: available
// range: 0x1e828c-0x1e8357 inclusive
// range: 0x1e836c-0x1e8377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringbuf::TEMPNAMEPLACEHOLDERVALUE(std::stringbuf&&) */

stringbuf * __thiscall std::stringbuf::operator=(stringbuf *this,stringbuf *param_1)

{
  string *psVar1;
  char *pcVar2;
  undefined1 auStack_20 [8];
  locale alStack_18 [8];
  locale alStack_10 [8];
  stringbuf *local_8;
  
  FUN_001e94c8(auStack_20,param_1,this);
  local_8 = param_1;
  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  streambuf::getloc();
                    /* try { // try from 001e82ec to 001e82ef has its CatchHandler @ 001e8358 */
  streambuf::pubimbue((locale *)this);
  locale::~locale(alStack_18);
  locale::~locale(alStack_10);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  psVar1 = (string *)FUN_001d3a24(param_1 + 0x48);
  std::string::operator=((string *)(this + 0x48),psVar1);
  pcVar2 = (char *)std::string::data((string *)(param_1 + 0x48));
  _M_sync(param_1,pcVar2,0,0);
  return this;
}

