// 功能：功能未能确认；可见将 200 写入 puVar1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_001673e4
// address: 0x1673e4
// body: available
// range: 0x1673e4-0x1674a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001673e4(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_2 + 0x28);
  puVar1 = (undefined8 *)FUN_0012584c(*param_1,0x80);
  *(undefined8 **)(param_2 + 0x20) = puVar1;
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 7;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x18);
    *(undefined4 *)((long)puVar1 + 0x3c) = 1;
    if (lVar3 == 0) {
      uVar2 = FUN_00149c7c(*param_1,"subquery_%u",*(undefined4 *)(puVar4 + 3));
    }
    else {
      uVar2 = FUN_00125e54();
    }
    *puVar1 = uVar2;
    while ((undefined8 *)puVar4[10] != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)puVar4[10];
    }
    FUN_0016716c(*param_1,*puVar4,(long)puVar1 + 0x46,puVar1 + 1);
    *(undefined2 *)((long)puVar1 + 0x44) = 0xffff;
    *(undefined2 *)(puVar1 + 9) = 200;
    *(uint *)(puVar1 + 8) = *(uint *)(puVar1 + 8) | 2;
    uVar2 = 0;
  }
  return uVar2;
}

