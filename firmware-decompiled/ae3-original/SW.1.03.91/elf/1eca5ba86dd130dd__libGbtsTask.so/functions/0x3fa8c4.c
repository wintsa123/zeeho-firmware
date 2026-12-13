// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtCmFreeHandcoded 的调用。
// rea decompile_all
// name: CsrBtCmFreeDownstreamMessageContents
// address: 0x3fa8c4
// body: available
// range: 0x3fa8c4-0x3faab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fa9d4 to 0x23ed70 CsrBtCmFreeHandcoded (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmFreeDownstreamMessageContents(short param_1,ushort *param_2)

{
  ushort uVar1;
  
  if (param_1 != 0x104) {
    return;
  }
  uVar1 = *param_2;
  if (uVar1 == 0x11b) goto LAB_003fa98c;
  if (uVar1 < 0x11c) {
    if (uVar1 == 0x109) goto LAB_003fa9d8;
    if (0x109 < uVar1) {
      if (uVar1 == 0x116) {
LAB_003fa98c:
        CsrPmemFree(*(undefined8 *)(param_2 + 8));
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        return;
      }
      if (uVar1 < 0x117) {
        if (uVar1 == 0x10a) goto LAB_003fa9d8;
        if (uVar1 == 0x115) goto LAB_003fa98c;
      }
      else if (((uVar1 == 0x119) || (0x119 < uVar1)) || (uVar1 == 0x117)) goto LAB_003fa98c;
      goto LAB_003fa9c8;
    }
    if (uVar1 != 0x34) {
      if (uVar1 < 0x35) {
        if (uVar1 == 0) {
LAB_003fa95c:
          CsrPmemFree(*(undefined8 *)(param_2 + 4));
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          return;
        }
        if (uVar1 == 2) goto LAB_003fa98c;
LAB_003fa9c8:
        CsrBtCmFreeHandcoded(param_2);
        return;
      }
      if ((uVar1 != 0x36) && (0x35 < uVar1)) {
        if (uVar1 == 0x3d) goto LAB_003fa95c;
        goto LAB_003fa9c8;
      }
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  else {
    if (uVar1 == 0x20e) {
LAB_003fa9d8:
      CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      return;
    }
    if (0x20e < uVar1) {
      if (uVar1 == 0x234) {
        CsrPmemFree(*(undefined8 *)(param_2 + 8));
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        CsrPmemFree(*(undefined8 *)(param_2 + 0x1c));
        param_2[0x1c] = 0;
        param_2[0x1d] = 0;
        param_2[0x1e] = 0;
        param_2[0x1f] = 0;
        return;
      }
      if (uVar1 < 0x235) {
        if (uVar1 == 0x231) {
          CsrPmemFree(*(undefined8 *)(param_2 + 8));
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0;
          CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
          param_2[0x10] = 0;
          param_2[0x11] = 0;
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          return;
        }
        if (uVar1 == 0x233) goto LAB_003fa98c;
        if (uVar1 == 0x229) goto LAB_003fa95c;
      }
      else {
        if (uVar1 == 0x239) goto LAB_003fa9d8;
        if (uVar1 == 0x242) goto LAB_003fa98c;
        if (uVar1 == 0x235) goto LAB_003fa95c;
      }
      goto LAB_003fa9c8;
    }
    if (uVar1 == 0x204) {
      CsrMblkDestroy(*(undefined8 *)(param_2 + 8));
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      return;
    }
    if (0x204 < uVar1) {
      if (uVar1 != 0x209) {
        if (uVar1 == 0x20d) goto LAB_003fa9d8;
        if (uVar1 != 0x205) goto LAB_003fa9c8;
      }
      goto LAB_003fa98c;
    }
    if (uVar1 == 0x11d) goto LAB_003fa95c;
    if (uVar1 != 0x120) goto LAB_003fa9c8;
  }
  CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  CsrPmemFree(*(undefined8 *)(param_2 + 0x14));
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  return;
}

