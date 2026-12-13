// 功能：功能未能确认；可见对 FT_Outline_Translate 的调用。
// rea decompile_all
// name: FUN_00145d64
// address: 0x145d64
// body: available
// range: 0x145d64-0x145f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00145d64(long param_1,long param_2,int param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int local_64;
  long local_60;
  long lStack_58;
  undefined4 local_50;
  
  lVar1 = param_2 + 200;
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  local_64 = 0;
  if (*(int *)(param_2 + 0x90) == *(int *)(param_1 + 0x20)) {
    if (param_3 != 2) {
      return 0x13;
    }
    if ((*(uint *)(*(long *)(param_2 + 0x128) + 8) & 1) != 0) {
      FUN_00126124(uVar8,*(undefined8 *)(param_2 + 0xa8));
      uVar4 = *(uint *)(*(long *)(param_2 + 0x128) + 8);
      *(undefined8 *)(param_2 + 0xa8) = 0;
      *(uint *)(*(long *)(param_2 + 0x128) + 8) = uVar4 & 0xfffffffe;
    }
    FUN_00124338(param_2,2,param_4);
    uVar5 = FUN_001278a4(uVar8,(long)*(int *)(param_2 + 0xa0),0,*(undefined4 *)(param_2 + 0x98),0,
                         &local_64);
    *(undefined8 *)(param_2 + 0xa8) = uVar5;
    if (local_64 == 0) {
      iVar2 = *(int *)(param_2 + 0xc0);
      iVar3 = *(int *)(param_2 + 0x98);
      *(uint *)(*(long *)(param_2 + 0x128) + 8) = *(uint *)(*(long *)(param_2 + 0x128) + 8) | 1;
      lVar7 = (long)(iVar2 * -0x40);
      lVar6 = (long)((iVar3 - *(int *)(param_2 + 0xc4)) * 0x40);
      if (param_4 != (long *)0x0) {
        lVar7 = lVar7 + *param_4;
        lVar6 = lVar6 + param_4[1];
      }
      if (lVar7 != 0 || lVar6 != 0) {
        FT_Outline_Translate(lVar1,lVar7,lVar6);
      }
      local_50 = 0;
      local_60 = param_2 + 0x98;
      lStack_58 = lVar1;
      local_64 = (**(code **)(param_1 + 0x70))(*(undefined8 *)(param_1 + 0x68),&local_60);
      goto LAB_00145ea0;
    }
  }
  else {
    local_64 = 6;
  }
  lVar6 = 0;
  lVar7 = 0;
LAB_00145ea0:
  if (local_64 == 0) {
    *(undefined4 *)(param_2 + 0x90) = 0x62697473;
  }
  else if ((*(uint *)(*(long *)(param_2 + 0x128) + 8) & 1) != 0) {
    FUN_00126124(uVar8,*(undefined8 *)(param_2 + 0xa8));
    uVar4 = *(uint *)(*(long *)(param_2 + 0x128) + 8);
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(uint *)(*(long *)(param_2 + 0x128) + 8) = uVar4 & 0xfffffffe;
  }
  if (lVar7 != 0 || lVar6 != 0) {
    FT_Outline_Translate(lVar1,-lVar7,-lVar6);
  }
  return local_64;
}

