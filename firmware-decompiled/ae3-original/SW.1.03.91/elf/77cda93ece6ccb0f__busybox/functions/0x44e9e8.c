// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_0044e9e8。
// rea decompile_all
// name: FUN_0044e9e8
// address: 0x44e9e8
// body: available
// range: 0x44e9e8-0x44eb43 inclusive
// range: 0x44eb48-0x44eb9b inclusive
// range: 0x44eba0-0x44ec03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044e9e8(undefined8 *param_1,long *param_2,ulong param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_20;
  undefined4 uStack_1c;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar10 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
  lVar6 = param_2[5] + uVar10;
  param_3 = param_3 & 0xffffffff;
  local_20 = *(int *)(lVar6 + 4) + 1;
  uStack_1c = 0;
  local_18 = FUN_00437870(-(ulong)(local_20 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_20 << 2);
  if (local_18 == 0) {
    return 0xc;
  }
  lVar7 = *param_2;
  lVar8 = lVar7 + uVar10;
  *(undefined4 *)(param_2[6] + uVar10 + 4) = 0xffffffff;
  if ((*(uint *)(lVar8 + 8) & 0x3ff00) == 0) {
LAB_0044ea60:
    if ((*(byte *)(lVar8 + 8) >> 3 & 1) == 0) goto LAB_0044eba0;
    lVar8 = param_2[5];
    lVar6 = lVar8 + uVar10;
    if (*(int *)(lVar6 + 4) < 1) goto LAB_0044eba0;
    lVar7 = 0;
    bVar3 = 0;
    iVar4 = 0;
    do {
      uVar2 = *(uint *)(*(long *)(lVar6 + 8) + lVar7);
      uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
      puVar1 = (undefined8 *)(param_2[6] + uVar9);
      if (*(int *)((long)puVar1 + 4) == -1) {
        bVar3 = 1;
      }
      else {
        if (*(int *)((long)puVar1 + 4) == 0) {
          uVar5 = FUN_0044e9e8(&local_10,param_2,(ulong)uVar2,0);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
        else {
          local_10 = *puVar1;
          local_8 = puVar1[1];
        }
        uVar5 = FUN_0044e810(&local_20,&local_10);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (*(int *)(param_2[6] + uVar9 + 4) == 0) {
          bVar3 = 1;
          FUN_00437fd0(local_8);
        }
        lVar8 = param_2[5];
      }
      lVar6 = lVar8 + uVar10;
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 4;
    } while (iVar4 < *(int *)(lVar6 + 4));
    iVar4 = FUN_0044ca00(&local_20,param_3);
    if (iVar4 < 0) {
      return 0xc;
    }
    if ((bool)(param_4 == 0 & bVar3)) {
      *(undefined4 *)(param_2[6] + uVar10 + 4) = 0;
      goto LAB_0044eb1c;
    }
  }
  else {
    if (*(int *)(lVar6 + 4) != 0) {
      if ((*(byte *)(lVar7 + (long)**(int **)(lVar6 + 8) * 0x10 + 10) >> 2 & 1) == 0) {
        uVar5 = FUN_0044cb80(param_2,param_3,param_3,param_3,*(uint *)(lVar8 + 8) >> 8 & 0x3ff);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        lVar8 = *param_2 + uVar10;
      }
      goto LAB_0044ea60;
    }
LAB_0044eba0:
    iVar4 = FUN_0044ca00(&local_20,param_3);
    if (iVar4 < 0) {
      return 0xc;
    }
  }
  lVar6 = param_2[6];
  *(undefined8 *)(lVar6 + uVar10) = CONCAT44(uStack_1c,local_20);
  ((undefined8 *)(lVar6 + uVar10))[1] = local_18;
LAB_0044eb1c:
  *param_1 = CONCAT44(uStack_1c,local_20);
  param_1[1] = local_18;
  return 0;
}

