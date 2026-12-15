// 功能：功能未能确认；函数体调用了 FUN_00402160、FUN_004ab3ec。
// rea decompile_all
// name: FUN_004ab434
// address: 0x4ab434
// body: available
// range: 0x4ab434-0x4ab50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ab434(char *param_1)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined1 *puVar5;
  
  lVar2 = DAT_00529368;
  puVar5 = *(undefined1 **)(DAT_00529368 + 8);
  do {
    pcVar3 = (char *)FUN_00402160(param_1,0x27);
    puVar5 = (undefined1 *)FUN_004ab3ec(((long)pcVar3 - (long)param_1) + 3,puVar5);
    *puVar5 = 0x27;
    puVar5 = (undefined1 *)FUN_0043b060(puVar5 + 1,param_1,(long)pcVar3 - (long)param_1);
    *puVar5 = 0x27;
    puVar5 = puVar5 + 1;
    if (*pcVar3 != '\'') break;
    lVar4 = 0;
    while( true ) {
      lVar1 = lVar4 + 1;
      param_1 = pcVar3 + lVar1;
      if (pcVar3[lVar1] != '\'') break;
      lVar4 = lVar1;
    }
    puVar5 = (undefined1 *)FUN_004ab3ec(lVar4 + 4,puVar5);
    *puVar5 = 0x22;
    puVar5 = (undefined1 *)FUN_0043b060(puVar5 + 1,(long)param_1 - lVar1,lVar1);
    *puVar5 = 0x22;
    puVar5 = puVar5 + 1;
  } while (*param_1 != '\0');
  *puVar5 = 0;
  return *(undefined8 *)(lVar2 + 8);
}

