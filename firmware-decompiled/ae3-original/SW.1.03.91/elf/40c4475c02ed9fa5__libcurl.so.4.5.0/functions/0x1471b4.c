// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001471b4
// address: 0x1471b4
// body: available
// range: 0x1471b4-0x1472ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_001471b4(void *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_00161b50;
  if (PTR_DAT_00161b50 == &DAT_001609a8) {
    puVar2 = PTR_DAT_00161b58;
  }
  puVar4 = &DAT_00161ce0;
  if (DAT_00161da8 != puVar2) {
    lVar5 = 0;
    DAT_00161da8 = puVar2;
    while( true ) {
      puVar2 = (&PTR_DAT_00161b58)[lVar5];
      if (puVar2 == (undefined *)0x0) break;
      if (lVar5 != 0) {
        *puVar4 = 0x20;
        puVar4 = puVar4 + 1;
      }
      if (DAT_00161da8 != puVar2) {
        *puVar4 = 0x28;
        puVar4 = puVar4 + 1;
      }
      lVar3 = (**(code **)(puVar2 + 0x30))(puVar4,(long)&DAT_00161da8 - (long)puVar4);
      puVar1 = puVar4 + lVar3;
      puVar4 = puVar1;
      if ((&PTR_DAT_00161b58)[lVar5] != DAT_00161da8) {
        puVar4 = puVar1 + 1;
        *puVar1 = 0x29;
      }
      lVar5 = lVar5 + 1;
    }
    *puVar4 = 0;
    DAT_00161db0 = puVar4 + -0x161ce0;
  }
  puVar4 = DAT_00161db0;
  if (param_2 < DAT_00161db0) {
    memcpy(param_1,&DAT_00161ce0,(size_t)(DAT_00161db0 + 1));
  }
  else {
    memcpy(param_1,&DAT_00161ce0,(size_t)(param_2 + -1));
    *(undefined1 *)((long)param_1 + (long)(param_2 + -1)) = 0;
  }
  return puVar4;
}

