// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0011f800
// address: 0x11f800
// body: available
// range: 0x11f800-0x11f897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f800(long param_1,int param_2,undefined8 param_3,long param_4)

{
  void *pvVar1;
  char *pcVar2;
  long lVar3;
  
  pvVar1 = malloc((long)(param_2 + 2));
  if (pvVar1 != (void *)0x0) {
    param_4 = 0;
    goto LAB_0011f848;
  }
  pcVar2 = "out of dynamic memory in yy_scan_bytes()";
  while( true ) {
    pvVar1 = (void *)FUN_0011e2b4(pcVar2);
    do {
      *(undefined1 *)((long)pvVar1 + param_4) = *(undefined1 *)(param_1 + param_4);
      param_4 = param_4 + 1;
LAB_0011f848:
    } while ((int)param_4 < param_2);
    *(undefined1 *)((long)pvVar1 + (long)param_2 + 1) = 0;
    *(undefined1 *)((long)pvVar1 + (long)param_2) = 0;
    lVar3 = FUN_0011f768(pvVar1,(long)(param_2 + 2),param_3);
    if (lVar3 != 0) break;
    pcVar2 = "bad buffer in yy_scan_bytes()";
  }
  *(undefined4 *)(lVar3 + 0x20) = 1;
  return;
}

