// 功能：功能未能确认；可见对 CsrHciCheckHandlers、CsrHciGetHandler 的调用。
// rea decompile_all
// name: CsrHciReassembleVendorSpecificEvents
// address: 0x50adc4
// body: available
// range: 0x50adc4-0x50aeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50ae48 to 0x23f700 CsrMblkJoinChain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x50ae64 to 0x23b9d0 CsrHciSendVendorSpecificEventInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x50ae90 to 0x235780 CsrMblkDestroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrHciReassembleVendorSpecificEvents
               (long param_1,undefined1 param_2,char param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = CsrHciCheckHandlers(uVar3,param_2);
  if (((uint)uVar1 & 0xffff) != 0xffff) {
    if (param_3 == -0x80) {
      lVar2 = CsrHciGetHandler(uVar3,param_2);
      if (lVar2 != 0) {
        CsrMblkJoinChain(*(undefined8 *)(lVar2 + 8),param_4);
        CsrHciSendVendorSpecificEventInd(uVar1 & 0xffffffff,param_2,*(undefined8 *)(lVar2 + 8));
        *(undefined8 *)(lVar2 + 8) = 0;
        return;
      }
    }
    else {
      if (param_3 == -0x40) {
        CsrHciSendVendorSpecificEventInd(uVar1,param_2,param_4);
        return;
      }
      if (param_3 == '@') {
        lVar2 = CsrHciGetHandler(uVar3,param_2);
        if (lVar2 != 0) {
          *(undefined8 *)(lVar2 + 8) = param_4;
          return;
        }
      }
      else {
        lVar2 = CsrHciGetHandler(uVar3,param_2);
        if (lVar2 != 0) {
          CsrMblkJoinChain(*(undefined8 *)(lVar2 + 8),param_4);
          return;
        }
      }
    }
  }
  CsrMblkDestroy(param_4);
  return;
}

