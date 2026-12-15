// 功能：功能未能确认；可见对 CsrMblkDestroy、CsrPmemFree 的调用。
// rea decompile_all
// name: L2CA_FreePrimitive
// address: 0x4f4f04
// body: available
// range: 0x4f4f04-0x4f503b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f4f60 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f4f9c to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f4fcc to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f5008 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CA_FreePrimitive(ushort *param_1)

{
  ushort uVar1;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 != 0x546) {
    if (uVar1 < 0x547) {
      if (uVar1 == 0x509) {
        CsrMblkDestroy(*(undefined8 *)(param_1 + 4));
        goto LAB_004f4fc0;
      }
      if (0x509 < uVar1) {
        if (uVar1 == 0x514) {
LAB_004f4ff4:
          CsrMblkDestroy(*(undefined8 *)(param_1 + 8));
          CsrPmemFree(param_1);
          return;
        }
        if (uVar1 == 0x541) {
          L2CA_FreeConfigPtrs(param_1 + 0x10);
        }
        else if (uVar1 == 0x50d) goto LAB_004f4f4c;
        goto LAB_004f4fc0;
      }
      if ((uVar1 != 0x502) && (uVar1 != 0x505)) {
        if (uVar1 == 0x501) {
          CsrPmemFree(*(undefined8 *)(param_1 + 0x10));
        }
        goto LAB_004f4fc0;
      }
    }
    else {
      if (uVar1 == 0x5f5) {
LAB_004f4f4c:
        L2CA_FreeConfigPtrs(param_1 + 4);
        CsrPmemFree(param_1);
        return;
      }
      if (0x5f5 < uVar1) {
        if (((uVar1 == 0x5fb) || (uVar1 == 0x5fc)) || (uVar1 == 0x5f6)) {
          L2CA_FreeConfigPtrs(param_1 + 8);
          CsrPmemFree(param_1);
          return;
        }
        goto LAB_004f4fc0;
      }
      if (uVar1 == 0x54c) goto LAB_004f4ff4;
      if (uVar1 == 0x557) {
        CsrMblkDestroy(*(undefined8 *)(param_1 + 0x10));
        goto LAB_004f4fc0;
      }
      if (uVar1 != 0x547) goto LAB_004f4fc0;
    }
  }
  CsrPmemFree(*(undefined8 *)(param_1 + 8));
LAB_004f4fc0:
  CsrPmemFree(param_1);
  return;
}

