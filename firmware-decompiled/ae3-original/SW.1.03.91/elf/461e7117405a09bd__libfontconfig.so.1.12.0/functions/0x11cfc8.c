// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 1) 分派处理分支。
// rea decompile_all
// name: FUN_0011cfc8
// address: 0x11cfc8
// body: available
// range: 0x11cfc8-0x11d0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0011cfc8(undefined8 param_1,long *param_2)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  
  puVar3 = (ulong *)0x0;
  puVar4 = (ulong *)0x0;
  do {
    if (param_2 == (long *)0x0) {
      return puVar3;
    }
    puVar1 = (ulong *)FUN_0011d610(param_1,param_2);
    if (puVar1 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    if (puVar4 == (ulong *)0x0) {
      puVar3 = puVar1;
    }
    else {
      *puVar4 = (long)puVar1 - (long)puVar4 | 1;
    }
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
    switch(*(undefined4 *)(param_2 + 1)) {
    case 1:
    case 4:
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
      goto switchD_0011d060_caseD_5;
    case 2:
      puVar1[2] = param_2[2];
      goto switchD_0011d060_caseD_5;
    case 3:
      lVar2 = FUN_0011d670(param_1,param_2[2]);
      break;
    default:
      goto switchD_0011d060_caseD_5;
    case 6:
      lVar2 = FUN_0010f39c(param_1,param_2[2]);
      break;
    case 8:
      lVar2 = FUN_00117180(param_1,param_2[2]);
      break;
    case 9:
      lVar2 = FUN_0011d424(param_1,param_2[2]);
    }
    if (lVar2 == 0) {
      return (ulong *)0x0;
    }
    puVar1[2] = lVar2 - (long)(puVar1 + 1) | 1;
switchD_0011d060_caseD_5:
    param_2 = (long *)*param_2;
    puVar4 = puVar1;
  } while( true );
}

