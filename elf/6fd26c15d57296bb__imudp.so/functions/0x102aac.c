// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00102aac
// address: 0x102aac
// body: available
// range: 0x102aac-0x102b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102aac(undefined8 param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *local_8;
  
  iVar3 = FUN_00102284(&local_8);
  puVar1 = local_8;
  if (iVar3 != 0) goto LAB_00102b38;
  if (param_2 == (char *)0x0) {
    pcVar4 = "514";
  }
  else {
    pcVar4 = "514";
    if (*param_2 != '\0') {
      pcVar4 = param_2;
    }
  }
  pcVar4 = strdup(pcVar4);
  puVar2 = local_8;
  puVar1[1] = pcVar4;
  if (pcVar4 != (char *)0x0) {
    if ((DAT_00115810 == (char *)0x0) || (*DAT_00115810 == '\0')) {
      *local_8 = 0;
    }
    else {
      pcVar4 = strdup(DAT_00115810);
      *puVar2 = pcVar4;
      if (pcVar4 == (char *)0x0) goto LAB_00102b6c;
    }
    if ((DAT_00115820 == (char *)0x0) || (*DAT_00115820 == '\0')) {
      local_8[2] = 0;
      goto LAB_00102b38;
    }
    pcVar4 = strdup(DAT_00115820);
    local_8[2] = pcVar4;
    if (pcVar4 != (char *)0x0) goto LAB_00102b38;
  }
LAB_00102b6c:
  iVar3 = -6;
LAB_00102b38:
  free(param_2);
  return iVar3;
}

