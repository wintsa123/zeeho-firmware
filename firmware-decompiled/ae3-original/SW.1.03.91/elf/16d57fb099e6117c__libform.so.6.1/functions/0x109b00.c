// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00109b00
// address: 0x109b00
// body: available
// range: 0x109b00-0x109bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00109b00(ushort *param_1,code *param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long local_8;
  
  if (((param_1 != (ushort *)0x0) && ((*param_1 >> 1 & 1) != 0)) && (param_2 != (code *)0x0)) {
    if ((*param_1 & 1) != 0) {
      puVar2 = malloc(0x10);
      if (puVar2 == (undefined8 *)0x0) {
        *param_3 = *param_3 + 1;
        return (undefined8 *)0x0;
      }
      uVar3 = FUN_00109b00(*(undefined8 *)(param_1 + 8),param_2,param_3);
      *puVar2 = uVar3;
      uVar3 = FUN_00109b00(*(undefined8 *)(param_1 + 0xc),param_2,param_3);
      puVar2[1] = uVar3;
      return puVar2;
    }
    if (((*(long *)(param_1 + 0x2c) != 0) && (iVar1 = (*param_2)(&local_8), iVar1 != 0)) &&
       ((local_8 != 0 &&
        (puVar2 = (undefined8 *)(**(code **)(param_1 + 0x2c))(), puVar2 != (undefined8 *)0x0)))) {
      return puVar2;
    }
    *param_3 = *param_3 + 1;
  }
  return (undefined8 *)0x0;
}

