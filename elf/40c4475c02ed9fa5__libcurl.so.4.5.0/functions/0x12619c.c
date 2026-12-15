// 功能：功能未能确认；可见调用方 curl_easy_perform。
// rea decompile_all
// name: FUN_0012619c
// address: 0x12619c
// body: available
// range: 0x12619c-0x1262df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0012619c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)(*(code *)PTR_calloc_00161b38)(1,0x1e8);
  puVar3 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0xbab1e;
    iVar1 = FUN_0010ba7c(puVar2 + 0x10);
    if (((iVar1 == 0) &&
        (iVar1 = FUN_001254a8(puVar2 + 0x17,param_1,&LAB_001259ac,&LAB_00125998,&LAB_00125988),
        iVar1 == 0)) && (iVar1 = FUN_00136300(puVar2 + 0x1f,param_2), iVar1 == 0)) {
      FUN_0012527c(puVar2 + 4,&DAT_001259bc);
      FUN_0012527c(puVar2 + 8,&DAT_001259bc);
      puVar2[0x2d] = 5;
      puVar2[0x1d] = 2;
      puVar2[0x2a] = 0xffffffffffffffff;
    }
    else {
      FUN_00125790(puVar2 + 0x17);
      FUN_00125790(puVar2 + 0x10);
      FUN_00136378(puVar2 + 0x1f);
      FUN_00125378(puVar2 + 4,0);
      FUN_00125378(puVar2 + 8,0);
      puVar3 = (undefined8 *)0x0;
      (*(code *)PTR_free_00161b20)(puVar2);
    }
  }
  return puVar3;
}

