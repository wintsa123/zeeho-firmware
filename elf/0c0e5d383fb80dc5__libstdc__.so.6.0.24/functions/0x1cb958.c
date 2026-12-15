// 功能：功能未能确认；可见对 _M_pbump 的调用。
// rea decompile_all
// name: std::stringbuf::_M_sync
// address: 0x1cb958
// body: available
// range: 0x1cb958-0x1cb9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cb9f0 to 0x18ab90 std::stringbuf::_M_pbump (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringbuf::_M_sync(char*, unsigned long, unsigned long) */

void __thiscall std::stringbuf::_M_sync(stringbuf *this,char *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(this + 0x48);
  uVar1 = *(uint *)(this + 0x40) & 0x10;
  pcVar3 = param_1 + *(long *)(pcVar2 + -0x18);
  if (pcVar2 == param_1) {
    pcVar2 = param_1 + *(long *)(pcVar2 + -0x10);
  }
  else {
    pcVar2 = pcVar3 + param_2;
    param_2 = 0;
    pcVar3 = pcVar2;
  }
  if ((*(uint *)(this + 0x40) & 8) == 0) {
    if (uVar1 != 0) {
      _M_pbump(this,param_1,pcVar2,param_3);
      *(char **)(this + 8) = pcVar3;
      *(char **)(this + 0x10) = pcVar3;
      *(char **)(this + 0x18) = pcVar3;
      return;
    }
  }
  else {
    *(char **)(this + 8) = param_1;
    *(char **)(this + 0x10) = param_1 + param_2;
    *(char **)(this + 0x18) = pcVar3;
    if (uVar1 != 0) {
      _M_pbump(this,param_1,pcVar2,param_3);
      return;
    }
  }
  return;
}

