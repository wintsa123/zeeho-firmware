// 功能：功能未能确认；可见对 strlen、__gnu_cxx::__snprintf_lite 的调用。
// rea decompile_all
// name: std::__throw_out_of_range_fmt
// address: 0x3d3028
// body: available
// range: 0x3d3028-0x3d30f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d30f4 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range_fmt(char const*, ...) */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
  long lVar1;
  size_t sVar2;
  out_of_range *this;
  char *pcVar3;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_1a0 [128];
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_38 = in_x1;
  uStack_30 = in_x2;
  local_28 = in_x3;
  uStack_20 = in_x4;
  local_18 = in_x5;
  uStack_10 = in_x6;
  local_8 = in_x7;
  sVar2 = strlen(param_1);
  local_f0 = auStack_40;
  lVar1 = -(sVar2 + 0x21e & 0xfffffffffffffff0);
  uStack_e8 = 0xffffff80ffffffc8;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  __gnu_cxx::__snprintf_lite(auStack_1a0 + lVar1 + 0x80,sVar2 + 0x200,param_1,&local_100);
  this = (out_of_range *)__cxa_allocate_exception(0x10);
  pcVar3 = (char *)gettext(auStack_1a0 + lVar1 + 0x80);
                    /* try { // try from 003d30dc to 003d30df has its CatchHandler @ 003d30f8 */
  out_of_range::out_of_range(this,pcVar3);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&out_of_range::typeinfo,out_of_range::~out_of_range);
}

