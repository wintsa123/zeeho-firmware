// 功能：功能未能确认；可见对 Send_SDC_opensearch_Cfm、Send_SDC_CloseSearch_Ind 的调用。
// rea decompile_all
// name: sdc_fn_disconnected
// address: 0x4bb32c
// body: available
// range: 0x4bb32c-0x4bb3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sdc_fn_disconnected(void)

{
  char cVar1;
  ulong uVar2;
  
  if (DAT_007264e9 == '\0') {
    if (DAT_00726478 != '\0') {
LAB_004bb3cc:
      FUN_004b9f80();
      if (DAT_007264e9 != '\0') goto LAB_004bb370;
    }
  }
  else {
    if (((ushort)(DAT_007264b8 - 1U) < 0x17ff) || (DAT_007264b8 == 0x1807)) {
      Send_SDC_opensearch_Cfm(DAT_007264ea);
      cVar1 = DAT_007264ec + -1;
      _DAT_007264e8 = CONCAT14(cVar1,_DAT_007264e8);
      goto LAB_004bb388;
    }
    if (DAT_00726478 != '\0') goto LAB_004bb3cc;
LAB_004bb370:
    Send_SDC_CloseSearch_Ind(DAT_007264ea,0x1812);
  }
  _DAT_007264e8 = (ushort)DAT_007264e8;
LAB_004bb388:
  FUN_004b9b1c();
  DAT_007264d8 = 0;
  DAT_007264c8 = 0;
  _DAT_007264d0 = 0;
  _DAT_007264e8 = 0;
  uVar2 = (ulong)_DAT_007264e0 >> 0x18;
  _DAT_007264e0 = CONCAT26(0x3fd,(uint6)(uint3)uVar2 << 0x18);
  return 0xffffffff;
}

