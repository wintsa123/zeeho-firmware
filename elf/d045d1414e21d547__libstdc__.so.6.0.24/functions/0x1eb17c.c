// 功能：wstringbuf：交换对象内容。
// rea decompile_all
// name: std::wstringbuf::swap
// address: 0x1eb17c
// body: available
// range: 0x1eb17c-0x1eb26b inclusive
// range: 0x1eb290-0x1eb29b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringbuf::swap(std::wstringbuf&) */

void __thiscall std::wstringbuf::swap(wstringbuf *this,wstringbuf *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  locale alStack_20 [8];
  locale alStack_18 [8];
  locale alStack_10 [8];
  wstringbuf *local_8;
  
  uVar1 = FUN_001ede64(param_1);
  FUN_001ec314(auStack_28,this,uVar1);
  FUN_001ec314(auStack_30,param_1,this);
  local_8 = param_1;
  wstreambuf::swap((wstreambuf *)this,(wstreambuf *)param_1);
  wstreambuf::getloc();
                    /* try { // try from 001eb1fc to 001eb1ff has its CatchHandler @ 001eb27c */
  wstreambuf::pubimbue((locale *)this);
                    /* try { // try from 001eb214 to 001eb217 has its CatchHandler @ 001eb26c */
  wstreambuf::pubimbue((locale *)param_1);
  locale::~locale(alStack_20);
  locale::~locale(alStack_18);
  locale::~locale(alStack_10);
  swap<std::_Ios_Openmode>(this + 0x40,param_1 + 0x40);
  FUN_001edf5c(this + 0x48,param_1 + 0x48);
  return;
}

