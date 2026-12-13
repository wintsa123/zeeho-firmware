// 功能：功能未能确认；可见对 std::current_exception、exception_ptr 的调用。
// rea decompile_all
// name: asio::detail::thread_info_base::capture_current_exception
// address: 0x2054e4
// body: available
// range: 0x2054e4-0x2055af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::thread_info_base::capture_current_exception() */

void __thiscall asio::detail::thread_info_base::capture_current_exception(thread_info_base *this)

{
  exception_ptr aeStack_28 [8];
  exception_ptr aeStack_20 [8];
  multiple_exceptions amStack_18 [16];
  exception_ptr aeStack_8 [8];
  
  if (*(int *)(this + 0x60) == 0) {
    *(undefined4 *)(this + 0x60) = 1;
    std::current_exception();
    std::__exception_ptr::exception_ptr::operator=((exception_ptr *)(this + 0x68),aeStack_28);
    std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_28);
  }
  else if (*(int *)(this + 0x60) == 1) {
    *(undefined4 *)(this + 0x60) = 2;
    std::__exception_ptr::exception_ptr::exception_ptr(aeStack_8,(exception_ptr *)(this + 0x68));
    multiple_exceptions::multiple_exceptions(amStack_18,aeStack_8);
    std::make_exception_ptr<asio::multiple_exceptions>(aeStack_20,amStack_18);
    std::__exception_ptr::exception_ptr::operator=((exception_ptr *)(this + 0x68),aeStack_20);
    std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_20);
    multiple_exceptions::~multiple_exceptions(amStack_18);
    std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_8);
  }
  return;
}

