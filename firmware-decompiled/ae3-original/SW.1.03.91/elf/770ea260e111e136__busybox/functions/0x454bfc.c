// 功能：功能未能确认；检查条件 *param_1 < 0x1000000。
// rea decompile_all
// name: FUN_00454bfc
// address: 0x454bfc
// body: available
// range: 0x454bfc-0x454dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454bfc(uint *param_1,ushort *param_2,ulong param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  
  if (*param_1 < 0x1000000) {
    *param_1 = *param_1 << 8;
    lVar6 = *(long *)(param_1 + 6);
    *(long *)(param_1 + 6) = lVar6 + 1;
    param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar6) + param_1[1] * 0x100;
  }
  uVar2 = *param_2;
  uVar7 = (*param_1 >> 0xb) * (uint)uVar2;
  if (param_1[1] < uVar7) {
    *param_1 = uVar7;
    lVar6 = (param_3 & 0xffffffff) * 0x10 + 4;
    *param_2 = uVar2 + (short)((int)(0x800 - (uint)uVar2) >> 5);
    uVar4 = 2;
  }
  else {
    uVar4 = *param_1 - uVar7;
    uVar7 = param_1[1] - uVar7;
    *param_1 = uVar4;
    param_1[1] = uVar7;
    *param_2 = uVar2 - (uVar2 >> 5);
    if (uVar4 < 0x1000000) {
      *param_1 = uVar4 * 0x100;
      lVar6 = *(long *)(param_1 + 6);
      *(long *)(param_1 + 6) = lVar6 + 1;
      param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar6) + uVar7 * 0x100;
    }
    uVar2 = param_2[1];
    uVar7 = (*param_1 >> 0xb) * (uint)uVar2;
    if (uVar7 <= param_1[1]) {
      *param_1 = *param_1 - uVar7;
      param_1[1] = param_1[1] - uVar7;
      param_2[1] = uVar2 - (uVar2 >> 5);
      uVar7 = 0x100;
      param_2 = param_2 + 0x102;
      param_1[0x24] = 0x12;
      goto LAB_00454c78;
    }
    *param_1 = uVar7;
    lVar6 = (param_3 & 0xffffffff) * 0x10 + 0x104;
    param_2[1] = uVar2 + (short)((int)(0x800 - (uint)uVar2) >> 5);
    uVar4 = 10;
  }
  param_2 = (ushort *)((long)param_2 + lVar6);
  uVar7 = 8;
  param_1[0x24] = uVar4;
LAB_00454c78:
  uVar5 = 1;
  do {
    puVar1 = param_2 + uVar5;
    if (*param_1 < 0x1000000) {
      *param_1 = *param_1 << 8;
      lVar6 = *(long *)(param_1 + 6);
      *(long *)(param_1 + 6) = lVar6 + 1;
      param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar6) + param_1[1] * 0x100;
    }
    uVar4 = (int)uVar5 * 2;
    uVar2 = *puVar1;
    uVar3 = (*param_1 >> 0xb) * (uint)uVar2;
    if (param_1[1] < uVar3) {
      *param_1 = uVar3;
      *puVar1 = uVar2 + (short)((int)(0x800 - (uint)uVar2) >> 5);
    }
    else {
      *param_1 = *param_1 - uVar3;
      param_1[1] = param_1[1] - uVar3;
      uVar4 = uVar4 + 1;
      *puVar1 = uVar2 - (uVar2 >> 5);
    }
    uVar5 = (ulong)uVar4;
  } while (uVar4 < uVar7);
  param_1[0x24] = (param_1[0x24] - uVar7) + uVar4;
  return;
}

