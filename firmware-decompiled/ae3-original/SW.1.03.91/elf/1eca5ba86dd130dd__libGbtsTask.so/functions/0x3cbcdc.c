// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtScFreeHandcoded 的调用。
// rea decompile_all
// name: CsrBtScFreeUpstreamMessageContents
// address: 0x3cbcdc
// body: available
// range: 0x3cbcdc-0x3cbd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cbd1c to 0x2457f0 CsrBtScFreeHandcoded (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScFreeUpstreamMessageContents(short param_1,undefined2 *param_2)

{
  if (param_1 == 0x102) {
    switch(*param_2) {
    case 0x8000:
    case 0x8005:
    case 0x800b:
    case 0x800c:
    case 0x800d:
    case 0x800e:
    case 0x8010:
    case 0x8013:
    case 0x8015:
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      return;
    default:
      CsrBtScFreeHandcoded(param_2);
      return;
    case 0x8007:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      *(undefined8 *)(param_2 + 4) = 0;
    case 0x8016:
      CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
      *(undefined8 *)(param_2 + 0xc) = 0;
      break;
    case 0x8008:
      CsrPmemFree(*(undefined8 *)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
  }
  return;
}

