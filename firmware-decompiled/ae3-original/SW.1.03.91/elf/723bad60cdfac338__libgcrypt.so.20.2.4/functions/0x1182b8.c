// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001182b8
// address: 0x1182b8
// body: available
// range: 0x1182b8-0x118423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001182b8(long param_1,undefined8 *param_2,ulong param_3,void *param_4,ulong param_5)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  char local_8 [8];
  
  if (*(long *)(*(long *)(param_1 + 0x18) + 0x20) != 0x10) {
    return 0x8b;
  }
  if (param_3 < param_5 + 8) {
    return 200;
  }
  if ((param_5 & 7) != 0) {
    return 0x2d;
  }
  if (param_5 >> 3 < 2) {
    uVar5 = 0x2d;
  }
  else {
    lVar2 = param_1 + 0x90;
    memmove(param_2 + 1,param_4,param_5);
    if ((*(byte *)(param_1 + 0x70) >> 1 & 1) == 0) {
      *(undefined4 *)param_2 = 0xa6a6a6a6;
      *(undefined4 *)((long)param_2 + 4) = 0xa6a6a6a6;
    }
    else {
      *param_2 = *(undefined8 *)(param_1 + 0x80);
    }
    iVar8 = 6;
    uVar7 = 0;
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[6] = '\0';
    local_8[7] = '\0';
    do {
      uVar9 = 1;
      do {
        *(undefined8 *)(param_1 + 0x90) = *param_2;
        *(undefined8 *)(param_1 + 0x98) = param_2[uVar9];
        uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,lVar2,lVar2);
        if (uVar7 < uVar4) {
          uVar7 = uVar4;
        }
        lVar6 = 7;
        do {
          cVar1 = local_8[lVar6] + '\x01';
          local_8[lVar6] = cVar1;
          if (cVar1 != '\0') break;
          bVar3 = lVar6 != 0;
          lVar6 = lVar6 + -1;
        } while (bVar3);
        FUN_001182a4(param_2,lVar2,local_8);
        param_2[uVar9] = *(undefined8 *)(param_1 + 0x98);
        uVar9 = uVar9 + 1;
      } while (uVar9 <= param_5 >> 3);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (uVar7 != 0) {
      FUN_0010e718(uVar7 + 0x20);
    }
    uVar5 = 0;
  }
  return uVar5;
}

