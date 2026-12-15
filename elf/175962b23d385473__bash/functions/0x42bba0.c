// 功能：功能未能确认；可见对 dup2、sys_error 的调用。
// rea decompile_all
// name: FUN_0042bba0
// address: 0x42bba0
// body: available
// range: 0x42bba0-0x42bc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42bc38 to 0x417e20 <EXTERNAL>::close (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42bc64 to 0x43678c sys_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042bba0(ulong param_1,int param_2)

{
  int __fd;
  uint uVar1;
  ulong uVar2;
  
  __fd = (int)param_1;
  if (__fd != -1) {
    uVar2 = param_1 & 0xffffffff;
    uVar1 = dup2(__fd,0);
    param_1 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      param_1 = sys_error("cannot duplicate fd %d to fd %d",uVar2,0);
    }
    if (0 < __fd) {
      uVar1 = close(__fd);
      param_1 = (ulong)uVar1;
    }
  }
  if (param_2 != -1) {
    if (param_2 == -2) {
      uVar1 = dup2(1,2);
      param_1 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        uVar2 = sys_error("cannot duplicate fd %d to fd %d",1,2);
        return uVar2;
      }
    }
    else {
      uVar1 = dup2(param_2,1);
      param_1 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        param_1 = sys_error("cannot duplicate fd %d to fd %d",param_2,1);
      }
      if (param_2 == 0 || 1 < param_2) {
        uVar1 = close(param_2);
        return (ulong)uVar1;
      }
    }
  }
  return param_1;
}

