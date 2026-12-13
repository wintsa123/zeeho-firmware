// 功能：功能未能确认；可见对 QRingBuffer::reserveFront 的调用。
// rea decompile_all
// name: QIODevice::ungetChar
// address: 0x25fd64
// body: available
// range: 0x25fd64-0x25fdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25fd98 to 0x25e570 FUN_0025e570 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::ungetChar(char) */

void __thiscall QIODevice::ungetChar(QIODevice *this,char param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 8);
  if ((*(uint *)(lVar4 + 0x70) & 1) == 0) {
    if (*(uint *)(lVar4 + 0x70) == 0) {
      pcVar3 = "device not open";
    }
    else {
      pcVar3 = "WriteOnly device";
    }
    pcVar2 = "read";
  }
  else {
    if (*(char *)(lVar4 + 0xd0) == '\0') {
      pcVar2 = (char *)QRingBuffer::reserveFront(*(QRingBuffer **)(lVar4 + 0x90),1);
      *pcVar2 = param_1;
      cVar1 = FUN_0025b328(lVar4);
      if (cVar1 == '\0') {
        *(long *)(lVar4 + 0xa0) = *(long *)(lVar4 + 0xa0) + -1;
      }
      return;
    }
    pcVar3 = "Called while transaction is in progress";
    pcVar2 = "ungetChar";
  }
  FUN_0025e570(this,pcVar2,pcVar3);
  return;
}

