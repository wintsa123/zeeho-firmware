// 功能：功能未能确认；通过 param_1 + 10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00406ddc
// address: 0x406ddc
// body: available
// range: 0x406ddc-0x406e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00406ddc(uint *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  
  iVar4 = FUN_00406b24();
  uVar2 = *param_1;
  uVar5 = FUN_00406b24(param_1,param_2);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar5 / uVar2;
  }
  lVar7 = (ulong)(uVar5 - uVar3 * uVar2) * 8;
  puVar8 = (undefined8 *)(*(long *)(param_1 + 2) + lVar7);
  __ptr = *(undefined8 **)(*(long *)(param_1 + 2) + lVar7);
  while( true ) {
    if (__ptr == (undefined8 *)0x0) {
      return 0;
    }
    if ((*(int *)(__ptr + 2) == iVar4) &&
       (iVar6 = (**(code **)(param_1 + 10))(param_2,*__ptr), iVar6 != 0)) break;
    puVar8 = __ptr + 3;
    __ptr = (undefined8 *)__ptr[3];
  }
  *puVar8 = __ptr[3];
  param_1[4] = param_1[4] - 1;
  uVar1 = __ptr[1];
  free((void *)*__ptr);
  free(__ptr);
  return uVar1;
}

