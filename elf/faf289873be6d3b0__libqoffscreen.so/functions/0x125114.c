// 功能：功能未能确认；可见对 strcmp、strtol 的调用。
// rea decompile_all
// name: FUN_00125114
// address: 0x125114
// body: available
// range: 0x125114-0x12534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00125114(long param_1,char *param_2,byte *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  long lVar12;
  byte *local_28;
  byte local_20 [28];
  undefined4 local_4;
  
  iVar9 = strcmp(param_2,"darkening-parameters");
  if (iVar9 != 0) {
    iVar9 = strcmp(param_2,"hinting-engine");
    if (iVar9 == 0) {
      if (param_4 == '\0') {
        if (*(int *)param_3 == 1) {
          *(undefined4 *)(param_1 + 0x38) = 1;
          return 0;
        }
        return 7;
      }
      iVar9 = strcmp((char *)param_3,"adobe");
      if (iVar9 != 0) {
        return 6;
      }
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    else {
      iVar9 = strcmp(param_2,"no-stem-darkening");
      if (iVar9 == 0) {
        if (param_4 == '\0') {
          bVar8 = *param_3;
        }
        else {
          lVar12 = strtol((char *)param_3,(char **)0x0,10);
          bVar8 = lVar12 != 0;
        }
        *(byte *)(param_1 + 0x3c) = bVar8;
        return 0;
      }
      iVar9 = strcmp(param_2,"random-seed");
      if (iVar9 == 0) {
        if (param_4 == '\0') {
          iVar9 = *(int *)param_3;
        }
        else {
          lVar12 = strtol((char *)param_3,(char **)0x0,10);
          iVar9 = (int)lVar12;
        }
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        *(int *)(param_1 + 0x60) = iVar9;
        return 0;
      }
    }
    return 0xc;
  }
  pbVar11 = param_3;
  if (param_4 != '\0') {
    pbVar11 = local_20;
    lVar12 = 0;
    do {
      lVar10 = strtol((char *)param_3,(char **)&local_28,10);
      *(int *)(pbVar11 + lVar12 * 4) = (int)lVar10;
      if (*local_28 != 0x2c) {
        return 6;
      }
      if (local_28 == param_3) {
        return 6;
      }
      lVar12 = lVar12 + 1;
      param_3 = local_28 + 1;
    } while (lVar12 != 7);
    lVar12 = strtol((char *)param_3,(char **)&local_28,10);
    local_4 = (int)lVar12;
    if ((*local_28 & 0xdf) != 0) {
      return 6;
    }
    if (local_28 == param_3) {
      return 6;
    }
  }
  iVar9 = *(int *)pbVar11;
  iVar1 = *(int *)(pbVar11 + 8);
  if ((iVar9 >= 0 && iVar1 < 0) == iVar9 < 0) {
    iVar2 = *(int *)(pbVar11 + 0x10);
    iVar3 = *(int *)(pbVar11 + 0x18);
    if ((((iVar2 >= 0 && iVar3 < 0) == iVar2 < 0) && (iVar9 <= iVar1 && iVar1 <= iVar2)) &&
       (uVar4 = *(uint *)(pbVar11 + 4), uVar4 < 0x1f5 && iVar2 <= iVar3)) {
      uVar5 = *(uint *)(pbVar11 + 0xc);
      uVar6 = *(uint *)(pbVar11 + 0x14);
      if ((uVar5 < 0x1f5 && uVar6 < 0x1f5) && (uVar7 = *(uint *)(pbVar11 + 0x1c), uVar7 < 0x1f5)) {
        *(int *)(param_1 + 0x40) = iVar9;
        *(uint *)(param_1 + 0x44) = uVar4;
        *(int *)(param_1 + 0x48) = iVar1;
        *(uint *)(param_1 + 0x4c) = uVar5;
        *(int *)(param_1 + 0x50) = iVar2;
        *(uint *)(param_1 + 0x54) = uVar6;
        *(int *)(param_1 + 0x58) = iVar3;
        *(uint *)(param_1 + 0x5c) = uVar7;
        return 0;
      }
    }
  }
  return 6;
}

