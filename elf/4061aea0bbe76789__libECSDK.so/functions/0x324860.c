// 功能：功能未能确认；可见将 1 写入 puVar2 偏移 0x1d 处的操作。
// rea decompile_all
// name: FUN_00324860
// address: 0x324860
// body: available
// range: 0x324860-0x3249b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00324860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_calloc_004f1850)(1,400);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0xbab1e;
    iVar1 = FUN_00333790(puVar2 + 0x10);
    if (((iVar1 != 0) ||
        (iVar1 = FUN_00345210(puVar2 + 0x17,param_1,&LAB_00323ca0,&LAB_00323c88,&LAB_00323c78),
        iVar1 != 0)) || (iVar1 = FUN_0032b280(puVar2 + 0x1e,param_2), iVar1 != 0)) {
      FUN_00345560(puVar2 + 0x17);
      FUN_00345560(puVar2 + 0x10);
      FUN_0032b310(puVar2 + 0x1e);
      FUN_00345018(puVar2 + 4,0);
      FUN_00345018(puVar2 + 8,0);
      (*(code *)PTR_free_004f1838)(puVar2);
      return (undefined8 *)0x0;
    }
    FUN_00344f80(puVar2 + 4,0);
    FUN_00344f80(puVar2 + 8,0);
    *(undefined1 *)(puVar2 + 0x1d) = 1;
    puVar2[0x29] = 0xffffffffffffffff;
  }
  return puVar2;
}

