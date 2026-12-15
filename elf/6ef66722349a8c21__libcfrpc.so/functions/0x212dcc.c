// 功能：功能未能确认；可见对 __errno_location、strtoll 的调用。
// rea decompile_all
// name: asio::detail::config_get<bool>
// address: 0x212dcc
// body: available
// range: 0x212dcc-0x212ea7 inclusive
// range: 0x212ebc-0x212ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool asio::detail::config_get<bool>(asio::config_service const&, char const*, char const*, bool,
   std::integral_constant<bool, true>) */

bool asio::detail::config_get<bool>
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  int *piVar1;
  char *local_40;
  undefined1 auStack_38 [24];
  out_of_range aoStack_20 [16];
  long local_10;
  char *local_8;
  
  local_8 = (char *)(**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,auStack_38,0x16);
  if (local_8 != (char *)0x0) {
    local_40 = (char *)0x0;
    piVar1 = __errno_location();
    *piVar1 = 0;
    local_10 = strtoll(local_8,&local_40,0);
    piVar1 = __errno_location();
    if ((*piVar1 == 0x22) || ((local_10 != 0 && (local_10 != 1)))) {
      std::out_of_range::out_of_range(aoStack_20,"config out of range");
                    /* try { // try from 00212e88 to 00212e8b has its CatchHandler @ 00212ea8 */
      throw_exception<std::out_of_range>(aoStack_20);
    }
    param_4 = local_10 != 0;
  }
  return (bool)param_4;
}

