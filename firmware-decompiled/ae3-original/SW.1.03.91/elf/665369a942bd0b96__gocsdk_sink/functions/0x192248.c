// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: FUN_00192248
// address: 0x192248
// body: available
// range: 0x192248-0x19234f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * FUN_00192248(float *param_1,float *param_2,FILE *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    fprintf(param_3,*(char **)(param_1 + 4));
    fVar5 = *param_1;
    if (0.0 <= fVar5) {
      iVar2 = 1;
    }
    else {
      fVar5 = -fVar5;
      iVar2 = -1;
    }
    iVar1 = 0;
    for (; 10.0 < fVar5; fVar5 = fVar5 / 10.0) {
      iVar1 = iVar1 + 1;
    }
    fprintf(param_3,": improvement = %d",iVar1 * iVar2);
    fwrite(": call stack = ",1,0xf,param_3);
    puVar4 = *(undefined8 **)(param_1 + 2);
    if (puVar4 != (undefined8 *)0x0) {
      for (puVar3 = (undefined8 *)*puVar4; puVar3 != (undefined8 *)puVar4[1]; puVar3 = puVar3 + 1) {
        fprintf(param_3,"%p ",*puVar3);
      }
    }
    fprintf(param_3,": advice = %s\n",*(char **)(param_1 + 6));
  }
  return param_3;
}

