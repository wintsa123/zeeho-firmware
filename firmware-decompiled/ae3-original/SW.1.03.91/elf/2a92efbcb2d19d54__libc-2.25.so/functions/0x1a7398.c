// 功能：功能未能确认；检查条件 param_5 != 9。
// rea decompile_all
// name: FUN_001a7398
// address: 0x1a7398
// body: available
// range: 0x1a7398-0x1a74bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a7398(long *param_1,long param_2,ulong param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong uVar5;
  
  param_3 = param_3 & 0xffffffff;
  uVar5 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
  iVar2 = FUN_001a7308(*(undefined4 *)(param_2 + 4),param_2 + 8,param_3);
  while( true ) {
    if (iVar2 != 0) {
      return 0;
    }
    if ((*(byte *)(*param_1 + uVar5 + 8) == param_5) && (*(int *)(*param_1 + uVar5) == param_4)) {
      if (param_5 != 9) {
        return 0;
      }
      iVar2 = FUN_001a5d80(param_2,param_3 & 0xffffffff);
      if (iVar2 == -1) {
        return 0xc;
      }
      return 0;
    }
    iVar2 = FUN_001a5d80(param_2,param_3 & 0xffffffff);
    if (iVar2 == -1) {
      return 0xc;
    }
    iVar2 = *(int *)(param_1[5] + uVar5 + 4);
    if (iVar2 == 0) break;
    puVar4 = *(uint **)(param_1[5] + uVar5 + 8);
    if (iVar2 == 2) {
      uVar3 = FUN_001a7398(param_1,param_2,puVar4[1],param_4,param_5);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar1 = **(uint **)(param_1[5] + uVar5 + 8);
    }
    else {
      uVar1 = *puVar4;
    }
    param_3 = (ulong)uVar1;
    uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
    iVar2 = FUN_001a7308(*(undefined4 *)(param_2 + 4),param_2 + 8,param_3);
  }
  return 0;
}

