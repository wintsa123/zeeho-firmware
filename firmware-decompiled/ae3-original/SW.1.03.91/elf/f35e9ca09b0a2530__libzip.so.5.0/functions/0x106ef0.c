// 功能：功能未能确认；可见调用方 zip_file_extra_field_delete。
// rea decompile_all
// name: FUN_00106ef0
// address: 0x106ef0
// body: available
// range: 0x106ef0-0x106feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00106ef0(undefined8 *param_1,short param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  
  param_3 = param_3 & 0xffff;
  uVar6 = 0;
  puVar5 = (undefined8 *)0x0;
  puVar4 = param_1;
  do {
    if (param_1 == (undefined8 *)0x0) {
      return puVar4;
    }
    puVar3 = param_1;
    puVar2 = puVar4;
    if (((*(uint *)(param_1 + 1) & param_4 & 0x300) == 0) ||
       ((*(short *)((long)param_1 + 0xc) != param_2 && (param_2 != -1)))) {
LAB_00106fd4:
      param_1 = (undefined8 *)*puVar3;
      puVar5 = puVar3;
    }
    else {
      if (((param_3 != 0xffff) && (param_3 != uVar6)) ||
         (uVar1 = ~(param_4 & 0x300) & *(uint *)(param_1 + 1), *(uint *)(param_1 + 1) = uVar1,
         (uVar1 & 0x300) != 0)) {
LAB_00106f94:
        uVar6 = uVar6 + 1;
        if ((int)param_3 < (int)uVar6) {
          return puVar2;
        }
        goto LAB_00106fd4;
      }
      puVar2 = (undefined8 *)*param_1;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = puVar2;
        puVar2 = puVar4;
      }
      *param_1 = 0;
      FUN_00106eb4(param_1);
      if (param_3 != 0xffff) goto LAB_00106f94;
      param_1 = puVar2;
      if (puVar5 != (undefined8 *)0x0) {
        puVar3 = puVar5;
        goto LAB_00106fd4;
      }
    }
    puVar4 = puVar2;
  } while( true );
}

