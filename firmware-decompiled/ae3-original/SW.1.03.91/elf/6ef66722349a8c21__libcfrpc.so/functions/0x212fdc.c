// 功能：功能未能确认；可见对 __errno_location、strtoull 的调用。
// rea decompile_all
// name: asio::detail::config_get<unsigned_int>
// address: 0x212fdc
// body: available
// range: 0x212fdc-0x2130bb inclusive
// range: 0x2130d0-0x2130db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* unsigned int asio::detail::config_get<unsigned int>(asio::config_service const&, char const*,
   char const*, unsigned int, std::integral_constant<bool, false>) */

uint asio::detail::config_get<unsigned_int>
               (long *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  ulong uVar3;
  char *local_50;
  undefined1 auStack_48 [24];
  out_of_range aoStack_30 [32];
  ulonglong local_10;
  char *local_8;
  
  local_8 = (char *)(**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,auStack_48,0x16);
  if (local_8 != (char *)0x0) {
    local_50 = (char *)0x0;
    piVar2 = __errno_location();
    *piVar2 = 0;
    local_10 = strtoull(local_8,&local_50,0);
    piVar2 = __errno_location();
    if ((*piVar2 == 0x22) ||
       (uVar3 = std::numeric_limits<unsigned_int>::max(), (uVar3 & 0xffffffff) < local_10)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      std::out_of_range::out_of_range(aoStack_30,"config out of range");
                    /* try { // try from 002130a8 to 002130ab has its CatchHandler @ 002130bc */
      throw_exception<std::out_of_range>(aoStack_30);
    }
    param_4 = (uint)local_10;
  }
  return param_4;
}

