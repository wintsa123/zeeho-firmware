// 功能：功能未能确认；检查 uVar9 与掩码 0x3ff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001a7cf8
// address: 0x1a7cf8
// body: available
// range: 0x1a7cf8-0x1a7f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a7cf8(undefined8 *param_1,long *param_2,ulong param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined8 local_10;
  void *local_8;
  
  uVar8 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
  lVar5 = param_2[5] + uVar8;
  param_3 = param_3 & 0xffffffff;
  local_20 = *(int *)(lVar5 + 4) + 1;
  uStack_1c = 0;
  local_18 = malloc(-(ulong)(local_20 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_20 << 2);
  if (local_18 == (void *)0x0) {
    return 0xc;
  }
  lVar6 = *param_2;
  lVar7 = lVar6 + uVar8;
  uVar9 = *(uint *)(lVar7 + 8);
  *(undefined4 *)(param_2[6] + uVar8 + 4) = 0xffffffff;
  if ((uVar9 & 0x3ff00) == 0) {
LAB_001a7d6c:
    if ((*(byte *)(lVar7 + 8) >> 3 & 1) == 0) goto LAB_001a7ec8;
    lVar7 = param_2[5];
    lVar5 = lVar7 + uVar8;
    if (*(int *)(lVar5 + 4) < 1) goto LAB_001a7ec8;
    uVar9 = 0;
    lVar6 = 0;
    iVar3 = 0;
    do {
      uVar2 = *(uint *)(*(long *)(lVar5 + 8) + lVar6);
      uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
      puVar1 = (undefined8 *)(param_2[6] + uVar10);
      if (*(int *)((long)puVar1 + 4) == -1) {
        uVar9 = 1;
      }
      else {
        if (*(int *)((long)puVar1 + 4) == 0) {
          uVar4 = FUN_001a7cf8(&local_10,param_2,(ulong)uVar2,0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        else {
          local_10 = *puVar1;
          local_8 = (void *)puVar1[1];
        }
        uVar4 = FUN_001a7b38(&local_20,&local_10);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (*(int *)(param_2[6] + uVar10 + 4) == 0) {
          uVar9 = 1;
          free(local_8);
        }
        lVar7 = param_2[5];
      }
      lVar5 = lVar7 + uVar8;
      iVar3 = iVar3 + 1;
      lVar6 = lVar6 + 4;
    } while (iVar3 < *(int *)(lVar5 + 4));
    iVar3 = FUN_001a5d80(&local_20,param_3);
    if (iVar3 < 0) {
      return 0xc;
    }
    lVar5 = param_2[6];
    if (((param_4 ^ 1) & uVar9) != 0) {
      *(undefined4 *)(lVar5 + uVar8 + 4) = 0;
      goto LAB_001a7e48;
    }
  }
  else {
    if (*(int *)(lVar5 + 4) != 0) {
      if ((*(byte *)(lVar6 + (long)**(int **)(lVar5 + 8) * 0x10 + 10) >> 2 & 1) == 0) {
        uVar4 = FUN_001a5eb8(param_2,param_3,param_3,param_3,uVar9 >> 8 & 0x3ff);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        lVar7 = *param_2 + uVar8;
      }
      goto LAB_001a7d6c;
    }
LAB_001a7ec8:
    iVar3 = FUN_001a5d80(&local_20,param_3);
    if (iVar3 < 0) {
      return 0xc;
    }
    lVar5 = param_2[6];
  }
  *(undefined8 *)(lVar5 + uVar8) = CONCAT44(uStack_1c,local_20);
  ((undefined8 *)(lVar5 + uVar8))[1] = local_18;
LAB_001a7e48:
  *param_1 = CONCAT44(uStack_1c,local_20);
  param_1[1] = local_18;
  return 0;
}

