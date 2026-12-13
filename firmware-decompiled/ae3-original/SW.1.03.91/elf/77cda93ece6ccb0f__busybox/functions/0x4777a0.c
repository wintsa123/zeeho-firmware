// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_004777a0
// address: 0x4777a0
// body: available
// range: 0x4777a0-0x477883 inclusive
// range: 0x477888-0x477923 inclusive
// range: 0x477928-0x4779a3 inclusive
// range: 0x4779a8-0x477c37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004777a0(long *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,uint *param_5,
                  undefined8 *param_6,long *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  uint uVar15;
  uint *puVar16;
  long lVar17;
  long *plVar18;
  code *pcVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  ulong local_28;
  ulong local_20;
  int *local_10;
  undefined8 local_8;
  
  puVar13 = (uint *)*param_4;
  pcVar19 = (code *)param_1[5];
  if (*param_1 != 0) {
    pcVar19 = (code *)((ulong)pcVar19 ^ DAT_00525058);
  }
  lVar14 = tpidr_el0;
  plVar18 = *(long **)((undefined *)0x18 + lVar14);
  lVar17 = *plVar18;
  local_20 = (ulong)*(uint *)(lVar17 + 0x228);
  if (local_20 == 0) {
    iVar6 = *(int *)(lVar17 + 0x260);
    if (iVar6 == 0) {
      if (*(int *)(lVar17 + 0x250) == 0) {
        return 6;
      }
      local_10 = *(int **)(lVar17 + 600);
      if (param_5 < puVar13 + 1) {
        uVar7 = 4;
        if (puVar13 != param_5) {
          uVar7 = 7;
        }
        return (ulong)uVar7;
      }
LAB_00477be4:
      uVar7 = *(uint *)(*plVar18 + 0x250);
      goto LAB_00477abc;
    }
    if (param_5 < puVar13 + 1) goto joined_r0x00477948;
    uVar7 = *puVar13;
    puVar16 = *(uint **)(lVar17 + 0x268);
  }
  else {
    if (param_5 < puVar13 + 1) {
joined_r0x00477948:
      if (puVar13 == param_5) {
        return 4;
      }
      return 7;
    }
    lVar8 = *(long *)(lVar17 + 0x230);
    lVar21 = *(long *)(lVar17 + 0x248);
    lVar9 = *(long *)(lVar17 + 0x240);
    lVar17 = *(long *)(lVar17 + 0x238);
    local_28 = 0;
    do {
      uVar22 = 0;
      uVar10 = local_20 + local_28 >> 1;
      uVar7 = *(uint *)(lVar8 + uVar10 * 4);
      uVar15 = *(uint *)(lVar17 + (ulong)uVar7 * 4);
      puVar16 = puVar13;
      while( true ) {
        uVar2 = *puVar16;
        puVar16 = puVar16 + 1;
        if (uVar2 != uVar15) break;
        uVar15 = (int)uVar22 + 1;
        uVar22 = (ulong)uVar15;
        uVar15 = *(uint *)(lVar17 + (ulong)(uVar15 + uVar7) * 4);
        if (uVar15 == 0) goto LAB_004779bc;
        if (param_5 <= puVar16) {
          return 7;
        }
      }
      uVar11 = 0;
      if ((int)uVar22 != 0) {
        if (uVar15 != 0) {
          return 7;
        }
LAB_004779bc:
        uVar15 = *(uint *)(lVar9 + uVar10 * 4);
        uVar11 = (ulong)uVar15;
        iVar6 = *(int *)(lVar21 + (ulong)uVar15 * 4);
        do {
          local_10 = (int *)(lVar21 + uVar11 * 4);
          if (iVar6 == 0) {
            iVar6 = 0;
            piVar20 = local_10;
          }
          else {
            iVar6 = 0;
            piVar4 = (int *)(lVar21 + (uVar11 + 1) * 4);
            do {
              piVar20 = piVar4;
              iVar6 = iVar6 + 1;
              piVar4 = piVar20 + 1;
            } while (*piVar20 != 0);
          }
          local_8 = *param_6;
          FUN_0046fd28(pcVar19);
          uVar12 = (*pcVar19)(param_1,param_2,&local_10,piVar20,&local_8,0,0,0);
          iVar5 = (int)uVar12;
          if (iVar5 != 6) {
            if (iVar5 == 4) {
              uVar12 = 0;
              lVar14 = *param_7;
              *param_4 = *param_4 + (long)(int)uVar22 * 4;
              *param_7 = lVar14 + 1;
            }
            else if (iVar5 == 5) {
              return uVar12;
            }
            *param_6 = local_8;
            return uVar12;
          }
          uVar11 = (ulong)(uint)((int)uVar11 + iVar6 + 1);
          iVar6 = *(int *)(lVar21 + uVar11 * 4);
        } while (iVar6 != 0);
        uVar11 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
      }
      if (((uint *)((long)puVar13 + uVar11) < param_5) &&
         (*(uint *)((long)puVar13 + uVar11) <= *(uint *)(lVar17 + (ulong)((int)uVar22 + uVar7) * 4))
         ) {
        local_20 = uVar10;
      }
      else {
        local_28 = uVar10 + 1;
      }
    } while (local_28 < local_20);
    plVar18 = *(long **)((undefined *)0x18 + lVar14);
    lVar17 = *plVar18;
    iVar6 = *(int *)(lVar17 + 0x260);
    if (iVar6 == 0) {
      if (*(int *)(lVar17 + 0x250) == 0) {
        return 6;
      }
      local_10 = *(int **)(lVar17 + 600);
      goto LAB_00477be4;
    }
    puVar16 = *(uint **)(lVar17 + 0x268);
    puVar13 = (uint *)*param_4;
    uVar7 = *puVar13;
  }
  if (0 < iVar6) {
    puVar1 = puVar16 + ((ulong)(iVar6 - 1) + 1) * 3;
    do {
      if (uVar7 < *puVar16) break;
      uVar15 = uVar7 - *puVar16;
      if (uVar7 <= puVar16[1]) {
        uVar2 = puVar16[2];
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = uVar15 / uVar2;
        }
        if (uVar15 == uVar3 * uVar2) {
          lVar14 = *param_7;
          *param_4 = (ulong)(puVar13 + 1);
          *param_7 = lVar14 + 1;
          return 0;
        }
      }
      puVar16 = puVar16 + 3;
    } while (puVar16 != puVar1);
  }
  if (*(int *)(lVar17 + 0x250) == 0) {
    return 6;
  }
  local_10 = *(int **)(lVar17 + 600);
  uVar7 = *(uint *)(*plVar18 + 0x250);
LAB_00477abc:
  piVar20 = local_10;
  local_8 = *param_6;
  FUN_0046fd28(pcVar19);
  uVar7 = (*pcVar19)(param_1,param_2,&local_10,piVar20 + uVar7,&local_8,0,0,0);
  uVar10 = 6;
  if (uVar7 != 6) {
    uVar10 = (ulong)uVar7;
    if (uVar7 == 4) {
      uVar10 = 0;
      uVar22 = *param_4;
      *param_7 = *param_7 + 1;
      *param_4 = uVar22 + 4;
    }
    *param_6 = local_8;
  }
  return uVar10;
}

