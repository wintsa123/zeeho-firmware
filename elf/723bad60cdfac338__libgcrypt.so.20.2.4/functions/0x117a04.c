// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_00117a04
// address: 0x117a04
// body: available
// range: 0x117a04-0x117c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117a04(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  code *pcVar9;
  
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
  if ((8 < uVar6 - 8) || ((uVar6 & 7) != 0)) {
    return 0x8b;
  }
  if (param_3 < param_5) {
    return 200;
  }
  uVar4 = (ulong)*(int *)(param_1 + 0xb0);
  if (param_5 <= uVar4) {
    FUN_00117758(param_2,param_4,param_1 + 0x80 + (uVar6 - uVar4));
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) - (int)param_5;
    return 0;
  }
  pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
  if (*(int *)(param_1 + 0xb0) != 0) {
    param_5 = param_5 - uVar4;
    FUN_00117758(param_2,param_4,param_1 + 0x80 + (uVar6 - uVar4),param_4,uVar4);
    iVar2 = *(int *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    param_2 = param_2 + iVar2;
    param_4 = param_4 + iVar2;
  }
  if (uVar6 * 2 <= param_5) {
    lVar5 = param_1 + 0x80;
    if (*(code **)(param_1 + 0x30) == (code *)0x0) {
      uVar8 = 0;
      do {
        uVar3 = (*pcVar9)(param_1 + 0x240,lVar5,lVar5);
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
        param_5 = param_5 - uVar6;
        FUN_00117758(param_2,param_4,lVar5,param_4,uVar6);
        param_2 = param_2 + uVar6;
        param_4 = param_4 + uVar6;
      } while (uVar6 * 2 <= param_5);
      goto LAB_00117b60;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = param_5 / uVar6;
    }
    (**(code **)(param_1 + 0x30))(param_1 + 0x240,lVar5,param_2,param_4,uVar4);
    lVar5 = uVar6 * uVar4;
    param_2 = param_2 + lVar5;
    param_4 = param_4 + lVar5;
    param_5 = param_5 - lVar5;
  }
  uVar8 = 0;
LAB_00117b60:
  lVar5 = param_4;
  lVar7 = param_2;
  if (uVar6 <= param_5) {
    lVar1 = param_1 + 0x80;
    FUN_00117690(param_1 + 0xa0,lVar1,uVar6);
    param_5 = param_5 - uVar6;
    uVar3 = (*pcVar9)(param_1 + 0x240,lVar1,lVar1);
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    lVar5 = param_4 + uVar6;
    lVar7 = param_2 + uVar6;
    FUN_00117758(param_2,param_4,lVar1,param_4,uVar6);
  }
  if (param_5 != 0) {
    lVar1 = param_1 + 0x80;
    FUN_00117690(param_1 + 0xa0,lVar1,uVar6);
    uVar3 = (*pcVar9)(param_1 + 0x240,lVar1,lVar1);
    *(int *)(param_1 + 0xb0) = (int)uVar6 - (int)param_5;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    FUN_00117758(lVar7,lVar5,lVar1,lVar5,param_5);
  }
  if (uVar8 != 0) {
    FUN_0010e718(uVar8 + 0x20);
  }
  return 0;
}

