// 功能：功能未能确认；可见将 0x79 写入 lVar11 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0012e084
// address: 0x12e084
// body: available
// range: 0x12e084-0x12e46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012e084(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  undefined8 local_128;
  undefined8 local_120;
  ulong local_118;
  uint local_110;
  long *local_108;
  int local_100 [64];
  
  iVar1 = (int)param_1[0x43];
  uVar2 = *(uint *)(param_1 + 0x44);
  lVar16 = param_1[0x4d];
  if (((*(int *)((long)param_1 + 0x174) != 0) && (*(int *)(lVar16 + 0x3c) == 0)) &&
     (iVar8 = FUN_0012dccc(), iVar8 == 0)) {
    return 0;
  }
  if (*(int *)(lVar16 + 0x10) == 0) {
    iVar5 = *(int *)(lVar16 + 0x28);
    uVar13 = (ulong)*(uint *)(lVar16 + 0x20);
    uVar4 = 1 << (ulong)(uVar2 & 0x1f);
    local_128 = *(undefined8 *)param_1[5];
    local_120 = ((undefined8 *)param_1[5])[1];
    uVar14 = *(ulong *)(lVar16 + 0x18);
    uVar2 = -1 << (ulong)(uVar2 & 0x1f);
    iVar8 = *(int *)((long)param_1 + 0x214);
    lVar18 = *param_2;
    local_108 = param_1;
    if (iVar5 == 0) {
      lVar9 = *(long *)(lVar16 + 0x60);
      iVar17 = 0;
      while( true ) {
        uVar6 = (uint)uVar13;
        iVar7 = 0;
        if (iVar1 < iVar8) break;
        if ((int)uVar6 < 8) {
          iVar5 = FUN_0011df60(&local_128,uVar14,uVar13,0);
          if (iVar5 == 0) goto LAB_0012e310;
          uVar13 = (ulong)local_110;
          uVar14 = local_118;
          if (7 < (int)local_110) goto LAB_0012e1c4;
          iVar5 = 1;
LAB_0012e2fc:
          uVar6 = FUN_0011e0ac(&local_128,uVar14,uVar13,lVar9,iVar5);
          if ((int)uVar6 < 0) goto LAB_0012e310;
          uVar14 = local_118;
          uVar12 = local_110;
        }
        else {
LAB_0012e1c4:
          uVar6 = *(uint *)(lVar9 + (uVar14 >> ((ulong)((int)uVar13 - 8) & 0x3f) & 0xff) * 4 + 0x128
                           );
          iVar5 = (int)uVar6 >> 8;
          if (8 < iVar5) goto LAB_0012e2fc;
          uVar6 = uVar6 & 0xff;
          uVar12 = (int)uVar13 - iVar5;
        }
        uVar13 = (ulong)uVar12;
        uVar19 = (int)uVar6 >> 4;
        if ((uVar6 & 0xf) == 0) {
          uVar6 = 0;
          if (uVar19 != 0xf) {
            iVar5 = 1 << (ulong)(uVar19 & 0x1f);
            if (uVar19 != 0) {
              if ((int)uVar12 < (int)uVar19) {
                iVar7 = FUN_0011df60(&local_128,uVar14,uVar13,uVar19);
                if (iVar7 == 0) goto LAB_0012e310;
                uVar14 = local_118;
                uVar12 = local_110;
              }
              uVar13 = (ulong)(uVar12 - uVar19);
              iVar5 = iVar5 + (iVar5 - 1U & (uint)(uVar14 >> (uVar13 & 0x3f)));
            }
            uVar6 = (uint)uVar13;
            iVar7 = 0;
            if (iVar5 != 0) goto LAB_0012e39c;
            break;
          }
        }
        else {
          if ((uVar6 & 0xf) != 1) {
            lVar11 = *param_1;
            *(undefined4 *)(lVar11 + 0x28) = 0x79;
            (**(code **)(lVar11 + 8))(param_1,0xffffffff);
          }
          if ((int)uVar12 < 1) {
            iVar5 = FUN_0011df60(&local_128,uVar14,uVar12,1);
            if (iVar5 == 0) goto LAB_0012e310;
            uVar14 = local_118;
            uVar12 = local_110;
          }
          uVar13 = (ulong)(uVar12 - 1);
          uVar6 = uVar4;
          if ((uVar14 >> (uVar13 & 0x3f) & 1) == 0) {
            uVar6 = uVar2;
          }
        }
        lVar11 = (long)iVar8;
        do {
          iVar8 = (int)lVar11;
          lVar15 = (long)(int)(&DAT_00131068)[lVar11] * 2;
          if (*(short *)(lVar18 + lVar15) == 0) {
            uVar19 = uVar19 - 1;
            if (uVar19 == 0xffffffff) break;
          }
          else {
            uVar12 = (uint)uVar13;
            if ((int)(uint)uVar13 < 1) {
              iVar5 = FUN_0011df60(&local_128,uVar14,uVar13,1);
              if (iVar5 == 0) goto LAB_0012e310;
              uVar14 = local_118;
              uVar12 = local_110;
            }
            uVar13 = (ulong)(uVar12 - 1);
            if (((uVar14 >> (uVar13 & 0x3f) & 1) != 0) &&
               (sVar3 = *(short *)(lVar18 + lVar15), ((int)sVar3 & uVar4) == 0)) {
              uVar12 = uVar4;
              if (sVar3 < 0) {
                uVar12 = uVar2;
              }
              *(short *)(lVar18 + lVar15) = sVar3 + (short)uVar12;
            }
          }
          iVar8 = iVar8 + 1;
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 <= iVar1);
        if (uVar6 != 0) {
          iVar5 = (&DAT_00131068)[iVar8];
          local_100[iVar17] = iVar5;
          iVar17 = iVar17 + 1;
          *(short *)(lVar18 + (long)iVar5 * 2) = (short)uVar6;
        }
        iVar8 = iVar8 + 1;
      }
    }
    else {
      iVar17 = 0;
LAB_0012e39c:
      for (lVar9 = (long)iVar8; uVar6 = (uint)uVar13, (int)lVar9 <= iVar1; lVar9 = lVar9 + 1) {
        lVar11 = (long)(int)(&DAT_00131068)[lVar9] * 2;
        if (*(short *)(lVar18 + lVar11) != 0) {
          if ((int)uVar6 < 1) {
            iVar8 = FUN_0011df60(&local_128,uVar14,uVar13,1);
            if (iVar8 == 0) {
LAB_0012e310:
              for (lVar16 = (long)iVar17; (int)lVar16 != 0; lVar16 = lVar16 + -1) {
                *(undefined2 *)
                 (lVar18 + (long)local_100[(long)(iVar17 + -1) + (lVar16 - iVar17)] * 2) = 0;
              }
              return 0;
            }
            uVar14 = local_118;
            uVar6 = local_110;
          }
          uVar13 = (ulong)(uVar6 - 1);
          if (((uVar14 >> (uVar13 & 0x3f) & 1) != 0) &&
             (sVar3 = *(short *)(lVar18 + lVar11), ((int)sVar3 & uVar4) == 0)) {
            uVar6 = uVar4;
            if (sVar3 < 0) {
              uVar6 = uVar2;
            }
            *(short *)(lVar18 + lVar11) = sVar3 + (short)uVar6;
          }
        }
      }
      iVar7 = iVar5 + -1;
    }
    puVar10 = (undefined8 *)param_1[5];
    *puVar10 = local_128;
    puVar10[1] = local_120;
    *(ulong *)(lVar16 + 0x18) = uVar14;
    *(uint *)(lVar16 + 0x20) = uVar6;
    *(int *)(lVar16 + 0x28) = iVar7;
  }
  *(int *)(lVar16 + 0x3c) = *(int *)(lVar16 + 0x3c) + -1;
  return 1;
}

