// 功能：功能未能确认；可见对 asio_require_fn::impl::operator、asio_prefer_fn::impl::operator 的调用。
// rea decompile_all
// name: FUN_00201df4
// address: 0x201df4
// body: available
// range: 0x201df4-0x201ebb inclusive
// range: 0x201ef0-0x201efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201df4(never_t *param_1,undefined8 param_2)

{
  allocator aaStack_c0 [8];
  any_io_executor aaStack_b8 [56];
  any_io_executor aaStack_80 [64];
  undefined1 auStack_40 [64];
  
  FUN_00202158(param_2);
  asio_require_fn::impl::operator()
            ((any_io_executor *)&asio_require_fn::static_instance<asio_require_fn::impl>::instance,
             param_1);
                    /* try { // try from 00201e54 to 00201e83 has its CatchHandler @ 00201edc */
  asio::execution::allocator_t<void>::operator()
            ((allocator_t<void> *)&asio::execution::allocator,aaStack_c0);
  asio_prefer_fn::impl::operator()
            ((any_io_executor *)&asio_prefer_fn::static_instance<asio_prefer_fn::impl>::instance,
             aaStack_80,&asio::execution::detail::relationship_t<0>::fork);
                    /* try { // try from 00201e90 to 00201e93 has its CatchHandler @ 00201ecc */
  FUN_00202180(auStack_40,param_2);
                    /* try { // try from 00201e9c to 00201e9f has its CatchHandler @ 00201ebc */
  FUN_002021b4(aaStack_b8,auStack_40);
  FUN_00201dd4(auStack_40);
  asio::any_io_executor::~any_io_executor(aaStack_b8);
  asio::any_io_executor::~any_io_executor(aaStack_80);
  return;
}

