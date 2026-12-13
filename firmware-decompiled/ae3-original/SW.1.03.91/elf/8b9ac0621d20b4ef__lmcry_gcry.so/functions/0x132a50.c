// 功能：功能未能确认；可见对 strmConstruct、strdup 的调用。
// rea decompile_all
// name: FUN_00132a50
// address: 0x132a50
// body: available
// range: 0x132a50-0x132b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132a50(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  long local_8;
  
  local_8 = 0;
  iVar3 = strmConstruct(&local_8);
  lVar1 = local_8;
  if (iVar3 == 0) {
    *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    pcVar4 = strdup(*(char **)(param_1 + 0x18));
    lVar2 = local_8;
    *(char **)(lVar1 + 0x18) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      *(undefined4 *)(local_8 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      pcVar4 = strdup(*(char **)(param_1 + 0x68));
      lVar1 = local_8;
      *(char **)(lVar2 + 0x68) = pcVar4;
      if (pcVar4 != (char *)0x0) {
        local_8 = 0;
        *(undefined4 *)(lVar1 + 0x70) = *(undefined4 *)(param_1 + 0x70);
        *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(lVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(param_1 + 0x30);
        *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined1 *)(lVar1 + 0x40) = *(undefined1 *)(param_1 + 0x40);
        *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x48);
        *param_2 = lVar1;
        goto LAB_00132aac;
      }
    }
    iVar3 = -6;
  }
LAB_00132aac:
  if (local_8 != 0) {
    strmDestruct(&local_8);
  }
  return iVar3;
}

