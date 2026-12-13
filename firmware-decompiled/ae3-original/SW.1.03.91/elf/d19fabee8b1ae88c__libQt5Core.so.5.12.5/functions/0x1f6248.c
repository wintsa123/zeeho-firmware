// 功能：功能未能确认；可见对 clear 的调用。
// rea decompile_all
// name: QRingBuffer::free
// address: 0x1f6248
// body: available
// range: 0x1f6248-0x1f632f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f62f0 to 0x189930 QRingBuffer::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRingBuffer::free(long long) */

void __thiscall QRingBuffer::free(QRingBuffer *this,longlong param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  while( true ) {
    if (param_1 < 1) {
      return;
    }
    lVar4 = *(long *)this;
    lVar2 = lVar4 + *(long *)(lVar4 + 0x10);
    lVar2 = (long)(*(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 8));
    if ((*(int *)(lVar4 + 4) == 1) || (param_1 < lVar2)) break;
    param_1 = param_1 - lVar2;
    *(long *)(this + 8) = *(long *)(this + 8) - lVar2;
    FUN_001f6e4c(this);
  }
  plVar3 = (long *)FUN_001f6d48(this);
  lVar2 = *(long *)(this + 8);
  if (lVar2 != param_1) {
    *(int *)(plVar3 + 1) = (int)plVar3[1] + (int)param_1;
    *(long *)(this + 8) = lVar2 - param_1;
    return;
  }
  if ((*(int *)(this + 0x10) < *(int *)(*plVar3 + 4)) || (cVar1 = FUN_001f6810(), cVar1 != '\0')) {
    clear(this);
    return;
  }
  plVar3[1] = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

