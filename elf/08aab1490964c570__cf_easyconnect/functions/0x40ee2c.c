// 功能：功能未能确认；可见对 shared_ptr 的调用。
// rea decompile_all
// name: FUN_0040ee2c
// address: 0x40ee2c
// body: available
// range: 0x40ee2c-0x40eedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ee2c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0041c6c0;
  FUN_0040f214(param_1);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(param_1 + 0x25));
  FUN_00411b6c(param_1 + 0x23);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(param_1 + 0x21));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(param_1 + 0x1f));
  FUN_00411aa0(param_1 + 0x1c);
  FUN_00411a5c(param_1 + 0x1a);
  FUN_004119d4(param_1 + 0x12);
  FUN_00411990(param_1 + 0x10);
  FUN_0041194c(param_1 + 0xe);
  FUN_00411908(param_1 + 0xc);
  FUN_00412b04(param_1 + 1);
  return;
}

