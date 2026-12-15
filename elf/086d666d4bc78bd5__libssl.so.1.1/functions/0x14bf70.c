// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 700 处的操作。
// rea decompile_all
// name: FUN_0014bf70
// address: 0x14bf70
// body: available
// range: 0x14bf70-0x14c1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014bf70(uint *param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint local_1c;
  undefined8 local_18;
  byte *local_10;
  ulong local_8;
  
  piVar4 = *(int **)(param_1 + 2);
  uVar3 = *(uint *)(param_2 + 4);
  iVar2 = *piVar4;
  param_1[0x17d] = uVar3;
  if (iVar2 != 0x10000) {
    if (iVar2 == 0x1ffff) {
      puVar9 = &DAT_001788e8;
      goto LAB_0014c004;
    }
    if (((*(uint *)(*(long *)(piVar4 + 0x30) + 0x60) >> 3 & 1) != 0) || (iVar2 < 0x304)) {
      iVar2 = FUN_0014a270(piVar4,uVar3,*param_1);
      if (iVar2 < 0) {
        return 0x10a;
      }
      *param_3 = 0;
      return 0;
    }
  }
  puVar9 = &DAT_00178948;
LAB_0014c004:
  lVar5 = *(long *)(param_2 + 0x288);
  if (*(int *)(lVar5 + 0x2b8) == 0) {
    if (param_1[0x138] != 0) {
      return 0x102;
    }
  }
  else {
    uVar1 = *(uint *)(*(long *)(piVar4 + 0x30) + 0x60);
    if ((uVar1 >> 3 & 1) == 0) {
      *(undefined4 *)(lVar5 + 700) = 1;
      local_1c = 0;
      local_18 = 0;
      if (*(long *)(lVar5 + 0x2b0) != 0) {
        uVar6 = *(long *)(lVar5 + 0x2b0) - 1;
        local_8 = (ulong)**(byte **)(lVar5 + 0x2a8);
        if (local_8 <= uVar6) {
          local_10 = *(byte **)(lVar5 + 0x2a8) + 1;
          if (local_8 == uVar6) {
            *(byte **)(lVar5 + 0x2a8) = local_10 + local_8;
            *(undefined8 *)(lVar5 + 0x2b0) = 0;
            if ((int)uVar3 < 0x301) {
              return 0x124;
            }
            uVar3 = uVar1 & 8;
            while (iVar2 = FUN_0014a4d0(&local_10,&local_1c), iVar2 != 0) {
              uVar6 = (ulong)local_1c;
              iVar2 = FUN_0014a270(*(undefined8 *)(param_1 + 2),uVar6,uVar3);
              if ((0 < iVar2) &&
                 (iVar2 = FUN_0014bc3c(param_1,uVar6 & 0xffffffff,&local_18), iVar2 != 0)) {
                uVar3 = local_1c;
              }
            }
            if (local_8 == 0) {
              if (uVar3 == 0) {
                return 0x102;
              }
              if (param_1[0x138] == 0) {
                FUN_0014bdc4(param_1,uVar3,param_3);
                *param_1 = uVar3;
                *(undefined8 *)(param_1 + 2) = local_18;
                return 0;
              }
              uVar10 = 0;
              if (uVar3 != 0x304) {
                uVar10 = 0x102;
              }
              return uVar10;
            }
          }
        }
      }
      return 0x9f;
    }
  }
  iVar2 = FUN_0014a270(piVar4,uVar3,0x304);
  if (-1 < iVar2) {
    uVar3 = 0x303;
  }
  uVar7 = 0;
  for (; *puVar9 != 0; puVar9 = puVar9 + 6) {
    pcVar8 = *(code **)(puVar9 + 4);
    if ((pcVar8 != (code *)0x0) &&
       (iVar2 = FUN_0014a270(*(undefined8 *)(param_1 + 2),uVar3), -1 < iVar2)) {
      uVar7 = (*pcVar8)();
      iVar2 = FUN_0014a408(param_1,uVar7);
      if (iVar2 == 0) {
        FUN_0014bdc4(param_1,*puVar9,param_3);
        *param_1 = *puVar9;
        *(undefined8 *)(param_1 + 2) = uVar7;
        return 0;
      }
      uVar7 = 1;
    }
  }
  if ((int)uVar7 == 0) {
    return 0x18c;
  }
  return 0x102;
}

