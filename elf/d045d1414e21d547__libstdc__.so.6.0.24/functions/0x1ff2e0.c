// 功能：功能未能确认；可见对 __cxx11::string::string、allocator 的调用。
// rea decompile_all
// name: std::__cxx11::collate<char>::do_transform
// address: 0x1ff2e0
// body: available
// range: 0x1ff2e0-0x1ff45f inclusive
// range: 0x1ff4b4-0x1ff4c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<char>::do_transform(char const*, char const*) const */

void std::__cxx11::collate<char>::do_transform(char *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  char *in_x2;
  string *in_x8;
  string asStack_50 [32];
  allocator<char> aaStack_30 [8];
  char *local_28;
  ulong local_20;
  char *local_18;
  ulong local_10;
  char *local_8;
  
  __cxx11::string::string(in_x8);
  allocator<char>::allocator(aaStack_30);
                    /* try { // try from 001ff320 to 001ff323 has its CatchHandler @ 001ff460 */
  __cxx11::string::string<char_const*,void>(asStack_50,param_2,in_x2,(allocator *)aaStack_30);
  allocator<char>::~allocator(aaStack_30);
  local_8 = (char *)__cxx11::string::c_str(asStack_50);
  lVar1 = __cxx11::string::data(asStack_50);
  lVar2 = __cxx11::string::length(asStack_50);
  local_28 = (char *)(lVar1 + lVar2);
  local_10 = ((long)in_x2 - (long)param_2) * 2;
                    /* try { // try from 001ff36c to 001ff36f has its CatchHandler @ 001ff498 */
  local_18 = operator_new__(local_10);
  while( true ) {
    local_20 = _M_transform((collate<char> *)param_1,local_18,local_8,local_10);
    if (local_10 <= local_20) {
      local_10 = local_20 + 1;
      if (local_18 != (char *)0x0) {
        operator_delete__(local_18);
      }
      local_18 = (char *)0x0;
                    /* try { // try from 001ff3c4 to 001ff433 has its CatchHandler @ 001ff470 */
      local_18 = operator_new__(local_10);
      local_20 = _M_transform((collate<char> *)param_1,local_18,local_8,local_10);
    }
    __cxx11::string::append(in_x8,local_18,local_20);
    lVar1 = FUN_001cd9e4(local_8);
    local_8 = local_8 + lVar1;
    if (local_8 == local_28) break;
    local_8 = local_8 + 1;
    __cxx11::string::push_back(in_x8,'\0');
  }
  if (local_18 != (char *)0x0) {
    operator_delete__(local_18);
  }
  __cxx11::string::~string(asStack_50);
  return;
}

