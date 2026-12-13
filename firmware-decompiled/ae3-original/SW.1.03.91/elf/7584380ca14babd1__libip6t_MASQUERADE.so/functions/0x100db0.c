// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00100db0
// address: 0x100db0
// body: available
// range: 0x100db0-0x100e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c7b6468e4f53236a486df0d50dad42da98dba8e4cfa06c3ece50c7b9675620f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100e3c to 0x1009c0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100db0(undefined8 param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if ((*(uint *)(param_2 + 0x20) >> 1 & 1) != 0) {
    printf(" masq ports: ");
    printf("%hu",*(ushort *)(param_2 + 0x44) >> 8 | *(ushort *)(param_2 + 0x44) << 8);
    uVar1 = *(ushort *)(param_2 + 0x46);
    if ((uint)*(ushort *)(param_2 + 0x44) != (uint)uVar1) {
      printf("-%hu",(ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8));
    }
  }
  if ((*(uint *)(param_2 + 0x20) >> 2 & 1) != 0) {
    printf(" random");
  }
  if ((*(uint *)(param_2 + 0x20) >> 4 & 1) == 0) {
    return *(uint *)(param_2 + 0x20);
  }
  uVar2 = printf(" random-fully");
  return uVar2;
}

