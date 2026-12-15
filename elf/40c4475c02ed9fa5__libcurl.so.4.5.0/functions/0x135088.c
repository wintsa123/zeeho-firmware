// 功能：功能未能确认；函数体调用了 FUN_00121f3c、FUN_00133270。
// rea decompile_all
// name: FUN_00135088
// address: 0x135088
// body: available
// range: 0x135088-0x13519b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00135088(undefined1 *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  
  if (((param_2 >= 0 && param_4 < 0) == param_2 < 0) && (-1 < param_2 + param_4)) {
    lVar6 = (param_2 + param_4) * 2;
    puVar3 = (undefined1 *)(*(code *)PTR_malloc_00161b18)(lVar6);
    if (puVar3 != (undefined1 *)0x0) {
      puVar5 = param_1 + param_2;
      puVar7 = puVar3;
      for (; param_1 != puVar5; param_1 = param_1 + 1) {
        uVar1 = FUN_00121f3c(*param_1);
        *puVar7 = uVar1;
        puVar7[1] = 0;
        puVar7 = puVar7 + 2;
      }
      puVar5 = puVar3 + param_2 * 2;
      for (lVar4 = 0; param_4 != lVar4; lVar4 = lVar4 + 1) {
        *puVar5 = *(undefined1 *)(param_3 + lVar4);
        puVar5[1] = 0;
        puVar5 = puVar5 + 2;
      }
      uVar2 = FUN_00133270(lVar6);
      uVar2 = FUN_00134de4(param_5,puVar3,uVar2,param_6);
      (*(code *)PTR_free_00161b20)(puVar3);
      return uVar2;
    }
  }
  return 0x1b;
}

