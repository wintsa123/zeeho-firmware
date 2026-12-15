// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _ULaarch64_dwarf_search_unwind_table
// address: 0x108534
// body: available
// range: 0x108534-0x1086eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_ULaarch64_dwarf_search_unwind_table
          (undefined *param_1,ulong param_2,long param_3,ulong *param_4,undefined4 param_5,
          undefined8 param_6)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_8;
  
  lVar7 = *(long *)(param_3 + 0x50);
  if (*(int *)(param_3 + 0x28) == 4 || *(int *)(param_3 + 0x28) == 2) {
    lVar8 = 0;
    uVar5 = *(long *)(param_3 + 0x48) << 3;
  }
  else {
    lVar8 = *(long *)(lVar7 + 0x18);
    uVar5 = *(ulong *)(lVar7 + 0x30);
    lVar7 = *(long *)(lVar7 + 0x28);
    param_1 = _ULaarch64_local_addr_space;
  }
  uVar1 = _Uaarch64_get_accessors(param_1);
  lVar6 = *(long *)(param_3 + 0x40);
  if (*(int *)(param_3 + 0x28) == 4) {
    lVar2 = *(long *)(param_3 + 0x10);
  }
  else {
    lVar2 = lVar6;
  }
  if (_ULaarch64_local_addr_space == param_1) {
    uVar3 = 0;
    uVar5 = uVar5 >> 3;
    while (uVar3 < uVar5) {
      uVar4 = uVar5 + uVar3 >> 1;
      if (((int)param_2 - (int)lVar2) - (int)*(undefined8 *)(param_3 + 0x30) <
          *(int *)(lVar7 + uVar4 * 8)) {
        uVar5 = uVar4;
      }
      else {
        uVar3 = uVar4 + 1;
      }
    }
    if ((uVar5 != 0) && (lVar7 = lVar7 + uVar5 * 8, lVar7 != 8)) {
      if (lVar8 == 0) {
        lVar2 = lVar6;
      }
      else {
        lVar2 = lVar8;
      }
      local_8 = lVar2 + *(int *)(lVar7 + -4);
      uVar1 = FUN_00105d40(param_1,uVar1,&local_8,param_4,lVar2,param_5,lVar8 != 0,param_6);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (*(int *)(param_3 + 0x28) == 1) {
        *param_4 = *param_4 + lVar6;
        param_4[1] = lVar6 + param_4[1];
        param_4[5] = 0x20;
      }
      uVar5 = *(long *)(param_3 + 0x30) + *param_4;
      uVar3 = *(long *)(param_3 + 0x30) + param_4[1];
      *param_4 = uVar5;
      param_4[1] = uVar3;
      if ((uVar5 <= param_2) && (param_2 < uVar3)) {
        return 0;
      }
    }
  }
  return 0xfffffff6;
}

