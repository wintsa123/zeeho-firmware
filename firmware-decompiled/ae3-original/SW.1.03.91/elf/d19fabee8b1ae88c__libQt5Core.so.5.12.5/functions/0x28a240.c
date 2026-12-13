// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_0028a240
// address: 0x28a240
// body: available
// range: 0x28a240-0x28a2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28a2cc to 0x28f4a0 FUN_0028f4a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a240(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  QMapNodeBase *this;
  
  lVar2 = *(long *)(param_2 + 0x18);
  if (*(long *)(lVar2 + 0x10) != 0) {
    for (this = *(QMapNodeBase **)(lVar2 + 0x20); (QMapNodeBase *)(lVar2 + 8) != this;
        this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
      cVar1 = FUN_00289f28(this + 0x18,this + 0x20,param_2 + 0x20,*(undefined8 *)(param_1 + 0x88));
      if ((cVar1 == '\0') && (*(int *)(param_1 + 0xa4) == 0)) {
        *(undefined4 *)(param_1 + 0xa4) = 2;
      }
    }
  }
  FUN_0028f4a0(param_2 + 0x18);
  return;
}

