// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0012bf58
// address: 0x12bf58
// body: available
// range: 0x12bf58-0x12bfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0012bf58(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  iVar1 = FUN_0012bf2c();
  puVar2 = malloc((ulong)(iVar1 + 1) << 3);
  puVar5 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    if (param_1 == 0) {
      puVar4 = puVar2;
LAB_0012bf8c:
      *puVar4 = 0;
    }
    else {
      lVar6 = 0;
      do {
        puVar4 = (undefined8 *)((long)puVar2 + lVar6);
        if (*(char **)(param_1 + lVar6) == (char *)0x0) goto LAB_0012bf8c;
        pcVar3 = strdup(*(char **)(param_1 + lVar6));
        *(char **)((long)puVar2 + lVar6) = pcVar3;
        lVar6 = lVar6 + 8;
      } while (pcVar3 != (char *)0x0);
      puVar5 = (undefined8 *)0x0;
      FUN_0012bf00(puVar2);
    }
  }
  return puVar5;
}

