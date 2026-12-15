// 功能：功能未能确认；可见对 CsrPmemFree、pdestroy_array 的调用。
// rea decompile_all
// name: dm_free_upstream_primitive
// address: 0x501138
// body: available
// range: 0x501138-0x5012ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50118c to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5011cc to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x501200 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_free_upstream_primitive(ushort *param_1)

{
  ushort uVar1;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x34f) {
    CsrPmemFree(*(undefined8 *)(param_1 + 8));
  }
  else if (uVar1 < 0x350) {
    if (uVar1 == 0x15) {
      pdestroy_array(param_1 + 0x10,8);
    }
    else if (uVar1 < 0x16) {
      if (uVar1 == 0x11) {
        pdestroy_array(param_1 + 4,10);
      }
      else if ((uVar1 == 0x13) || (uVar1 == 0x10)) goto LAB_005011e8;
    }
    else if (uVar1 == 0x1c0) {
      CsrMblkDestroy(*(undefined8 *)(param_1 + 4));
    }
    else if (uVar1 == 0x349) {
      pdestroy_array(param_1 + 8,8);
    }
    else if (uVar1 == 0x19) {
      CsrPmemFree(*(undefined8 *)(param_1 + 0x14));
    }
  }
  else if (uVar1 == 0x3e2) {
    CsrPmemFree(*(undefined8 *)(param_1 + 8));
    CsrPmemFree(*(undefined8 *)(param_1 + 0xc));
    CsrPmemFree(*(undefined8 *)(param_1 + 0x10));
    CsrPmemFree(*(undefined8 *)(param_1 + 0x14));
  }
  else if (uVar1 < 0x3e3) {
    if (uVar1 == 0x3d3) {
      local_30 = *(undefined8 *)(param_1 + 0xc);
      uStack_28 = *(undefined8 *)(param_1 + 0x10);
      local_20 = *(undefined8 *)(param_1 + 0x14);
      uStack_18 = *(undefined8 *)(param_1 + 0x18);
      local_10 = *(undefined8 *)(param_1 + 0x1c);
      uStack_8 = *(undefined8 *)(param_1 + 0x20);
      dm_free_sm_keys(&local_30);
    }
    else if (uVar1 == 0x3e1) {
      CsrPmemFree(*(undefined8 *)(param_1 + 8));
      CsrPmemFree(*(undefined8 *)(param_1 + 0xc));
    }
    else if (uVar1 == 0x3c6) {
      local_30 = *(undefined8 *)(param_1 + 8);
      uStack_28 = *(undefined8 *)(param_1 + 0xc);
      local_20 = *(undefined8 *)(param_1 + 0x10);
      uStack_18 = *(undefined8 *)(param_1 + 0x14);
      local_10 = *(undefined8 *)(param_1 + 0x18);
      uStack_8 = *(undefined8 *)(param_1 + 0x1c);
      dm_free_sm_keys(&local_30);
    }
  }
  else {
    if (uVar1 == 0xe39) {
LAB_005011e8:
      pdestroy_array(param_1 + 4,6);
      CsrPmemFree(param_1);
      return;
    }
    if ((uVar1 == 0xe51) || (uVar1 == 0xe14)) {
      pdestroy_array(param_1 + 4,8);
      CsrPmemFree(param_1);
      return;
    }
  }
  CsrPmemFree(param_1);
  return;
}

