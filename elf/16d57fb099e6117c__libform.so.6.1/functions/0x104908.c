// 功能：设置 field_type。
// rea decompile_all
// name: set_field_type
// address: 0x104908
// body: available
// range: 0x104908-0x1049e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_field_type(undefined *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  undefined4 local_d4;
  
  local_d4 = 0;
  if (param_1 == (undefined *)0x0) {
    param_1 = _nc_Default_Field;
  }
  _nc_Free_Type(param_1);
  *(undefined8 *)(param_1 + 0x58) = param_2;
  uVar1 = _nc_Make_Argument(param_2,(long)register0x00000008 + -0xd0,&local_d4);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  if (local_d4 == 0) {
    lVar3 = *(long *)(param_1 + 0x58);
    iVar4 = 0;
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
  }
  else {
    iVar4 = -1;
    _nc_Free_Argument(*(undefined8 *)(param_1 + 0x58),uVar1);
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  piVar2 = __errno_location();
  *piVar2 = iVar4;
  return iVar4;
}

