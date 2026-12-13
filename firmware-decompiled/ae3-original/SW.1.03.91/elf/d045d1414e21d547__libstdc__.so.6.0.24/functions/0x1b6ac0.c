// 功能：功能未能确认；可见对 name_abi_cxx11_、__cxx11::string::c_str 的调用。
// rea decompile_all
// name: std::locale::global
// address: 0x1b6ac0
// body: available
// range: 0x1b6ac0-0x1b6b77 inclusive
// range: 0x1b6b9c-0x1b6bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::global(std::locale const&) */

void __thiscall std::locale::global(locale *this,locale *param_1)

{
  char cVar1;
  undefined8 uVar2;
  char *__locale;
  locale *in_x8;
  string asStack_30 [32];
  undefined1 auStack_10 [8];
  _Impl *local_8;
  
  FUN_001b6c84();
  uVar2 = FUN_001b6988();
  FUN_001ad310(auStack_10,uVar2);
  local_8 = DAT_002bf410;
  FUN_001b542c(*(undefined8 *)this);
  DAT_002bf410 = *(_Impl **)this;
                    /* try { // try from 001b6b24 to 001b6b27 has its CatchHandler @ 001b6b88 */
  name_abi_cxx11_();
                    /* try { // try from 001b6b34 to 001b6b37 has its CatchHandler @ 001b6b78 */
  cVar1 = FUN_001b7e14(asStack_30,&DAT_0025b3c8);
  if (cVar1 != '\0') {
    __locale = (char *)__cxx11::string::c_str(asStack_30);
    setlocale(6,__locale);
  }
  __cxx11::string::~string(asStack_30);
  FUN_001ad344(auStack_10);
  locale(in_x8,local_8);
  return;
}

