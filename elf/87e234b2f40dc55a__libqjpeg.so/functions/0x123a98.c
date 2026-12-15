// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00123a98
// address: 0x123a98
// body: available
// range: 0x123a98-0x123b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123a98(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5,
                 uint *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 0x278);
  if (*(int *)(lVar4 + 0x48) == 0) {
    uVar3 = *(uint *)(lVar4 + 0x50);
    if (1 < uVar3) {
      uVar3 = 2;
    }
    uVar2 = *param_6;
    uVar5 = param_7 - uVar2;
    if (uVar3 < param_7 - uVar2) {
      uVar5 = uVar3;
    }
    local_10 = *(undefined8 *)(param_5 + (ulong)uVar2 * 8);
    if (uVar5 == 2) {
      local_8 = *(undefined8 *)(param_5 + (ulong)(uVar2 + 1) * 8);
    }
    else {
      local_8 = *(undefined8 *)(lVar4 + 0x40);
      *(undefined4 *)(lVar4 + 0x48) = 1;
    }
    (**(code **)(lVar4 + 0x18))(param_1,param_2,*param_3,&local_10);
  }
  else {
    iVar1 = *(int *)(lVar4 + 0x4c);
    if (*(int *)(param_1 + 0x40) == 0x10) {
      iVar1 = *(int *)(param_1 + 0x88) << 1;
    }
    uVar5 = 1;
    FUN_0012b7dc(lVar4 + 0x40,0,param_5 + (ulong)*param_6 * 8,0,1,iVar1);
    *(undefined4 *)(lVar4 + 0x48) = 0;
  }
  *param_6 = *param_6 + uVar5;
  *(uint *)(lVar4 + 0x50) = *(int *)(lVar4 + 0x50) - uVar5;
  if (*(int *)(lVar4 + 0x48) == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}

