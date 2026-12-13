// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_9
// address: 0x1f1e18
// body: available
// range: 0x1f1e18-0x1f1ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f1ebc to 0x1e7b40 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_9(void)

{
  DAT_00550bd8 = &DAT_00550bd8;
  DAT_00550be0 = &DAT_00550bd8;
  DAT_00550aa0 = &DAT_00550aa0;
  DAT_00550aa8 = &DAT_00550aa0;
  DAT_00550d40 = 0;
  DAT_00550d48 = 0;
  DAT_00550d50 = 0;
  DAT_00550d58 = 0;
  DAT_00550d60 = 0;
  DAT_00550d68 = 0;
  DAT_00550d70 = 0;
  DAT_00550d78 = 0;
  DAT_00550d80 = 0;
  DAT_00550d88 = 0;
  std::_Deque_base<apacket*,std::allocator<apacket*>>::_M_initialize_map
            ((_Deque_base<apacket*,std::allocator<apacket*>> *)&DAT_00550d40,0);
  __cxa_atexit(std::queue<apacket*,std::deque<apacket*,std::allocator<apacket*>>>::~queue,
               &DAT_00550d40,&PTR_LOOP_004bcd80);
  std::condition_variable::condition_variable((condition_variable *)&DAT_00550d90);
  __cxa_atexit(std::condition_variable::~condition_variable,&DAT_00550d90,&PTR_LOOP_004bcd80);
  return;
}

