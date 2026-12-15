// 功能：功能未能确认；可见对 usbi_log、memmove 的调用。
// rea decompile_all
// name: libusb_get_port_numbers
// address: 0x105758
// body: available
// range: 0x105758-0x105817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_get_port_numbers(long param_1,void *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  if (param_3 < 1) {
    iVar4 = -2;
  }
  else {
    pcVar2 = (char *)((long)param_2 + (long)param_3);
    iVar1 = param_3;
    do {
      if (*(char *)(param_1 + 0x41) == '\0') break;
      iVar1 = iVar1 + -1;
      if (iVar1 == -1) {
        usbi_log(uVar3,2,"libusb_get_port_numbers","port numbers array is too small");
        return -8;
      }
      pcVar2 = pcVar2 + -1;
      *pcVar2 = *(char *)(param_1 + 0x41);
      param_1 = *(long *)(param_1 + 0x48);
    } while (param_1 != 0);
    iVar4 = param_3 - iVar1;
    if (iVar1 < param_3) {
      memmove(param_2,(void *)((long)param_2 + (long)iVar1),(long)iVar4);
      return iVar4;
    }
  }
  return iVar4;
}

