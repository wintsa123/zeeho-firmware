// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: CsrBtMapcFreeDownstreamMessageContents
// address: 0x37adb0
// body: available
// range: 0x37adb0-0x37aee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcFreeDownstreamMessageContents(short param_1,undefined2 *param_2)

{
  if (param_1 == 300) {
    switch(*param_2) {
    case 5:
    case 0xc:
    case 0x10:
    case 0x1b:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
      return;
    case 10:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(param_2 + 0x10) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x14));
      *(undefined8 *)(param_2 + 0x14) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x1c));
      *(undefined8 *)(param_2 + 0x1c) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
      *(undefined8 *)(param_2 + 0x20) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x28));
      *(undefined8 *)(param_2 + 0x28) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x2c));
      *(undefined8 *)(param_2 + 0x2c) = 0;
      break;
    case 0xe:
    case 0xf:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
      *(undefined8 *)(param_2 + 0xc) = 0;
      break;
    case 0x19:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(param_2 + 0x10) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x14));
      *(undefined8 *)(param_2 + 0x14) = 0;
      break;
    case 0x1c:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
  }
  return;
}

