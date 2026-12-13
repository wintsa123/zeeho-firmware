// 功能：功能未能确认；可见对 CsrBtSdUtilDLAddDevicePropertiesType、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtSdScReadDeviceRecordIndHandler
// address: 0x3d6f94
// body: available
// range: 0x3d6f94-0x3d7033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d7030 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdScReadDeviceRecordIndHandler(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  uVar3 = 0;
  if (*(int *)(lVar4 + 4) != 0) {
    do {
      while( true ) {
        uVar2 = (ulong)uVar3;
        uVar1 = (ulong)uVar3;
        if (*(long *)(lVar4 + 0x18) != 0) break;
        uVar1 = (ulong)uVar3;
        uVar3 = uVar3 + 1;
        CsrBtSdUtilDLAddDevicePropertiesType(param_1,*(long *)(lVar4 + 8) + uVar1 * 0x54,0);
        if (*(uint *)(lVar4 + 4) <= uVar3) goto LAB_003d7018;
      }
      uVar3 = uVar3 + 1;
      CsrBtSdUtilDLAddDevicePropertiesType
                (param_1,*(long *)(lVar4 + 8) + uVar2 * 0x54,*(long *)(lVar4 + 0x18) + uVar1 * 8);
    } while (uVar3 < *(uint *)(lVar4 + 4));
  }
LAB_003d7018:
  CsrPmemFree(*(undefined8 *)(lVar4 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar4 + 8));
  return;
}

