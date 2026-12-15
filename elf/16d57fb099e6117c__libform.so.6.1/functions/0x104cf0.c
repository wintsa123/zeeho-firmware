// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00104cf0
// address: 0x104cf0
// body: available
// range: 0x104cf0-0x104f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00104cf0(long param_1,long param_2)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  
  *(long *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar6 = __errno_location();
  if (param_2 == 0) {
LAB_00104d24:
    iVar5 = 0;
    *piVar6 = 0;
  }
  else {
    lVar15 = 0;
    uVar16 = 0;
    while( true ) {
      puVar7 = *(ushort **)(param_2 + lVar15 * 8);
      if (puVar7 == (ushort *)0x0) break;
      if (*(long *)(puVar7 + 0x28) != 0) {
        iVar5 = -4;
        goto LAB_00104d3c;
      }
      if ((lVar15 == 0) || ((*puVar7 >> 2 & 1) != 0)) {
        uVar16 = (ulong)((int)uVar16 + 1);
      }
      lVar15 = lVar15 + 1;
      *(long *)(puVar7 + 0x28) = param_1;
    }
    if (((int)lVar15 == 0) || (sVar4 = (short)lVar15, sVar4 < 0)) {
      iVar5 = -2;
    }
    else {
      puVar8 = malloc(-(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3);
      if (puVar8 != (undefined2 *)0x0) {
        lVar10 = 0;
        *(undefined2 **)(param_1 + 0x50) = puVar8;
        do {
          puVar7 = *(ushort **)(param_2 + lVar10 * 8);
          if (lVar10 == 0) {
            *puVar8 = 0;
          }
          else if ((*puVar7 >> 2 & 1) != 0) {
            puVar8[4] = (short)lVar10;
            puVar8[1] = (short)lVar10 + -1;
            puVar8 = puVar8 + 4;
          }
          uVar2 = puVar7[4];
          uVar3 = puVar7[2];
          if ((int)*(short *)(param_1 + 2) < (int)(short)puVar7[3] + (int)(short)puVar7[1]) {
            *(short *)(param_1 + 2) = (short)((int)(short)puVar7[3] + (int)(short)puVar7[1]);
          }
          if ((int)*(short *)(param_1 + 4) < (int)(short)uVar2 + (int)(short)uVar3) {
            *(short *)(param_1 + 4) = (short)((int)(short)uVar2 + (int)(short)uVar3);
          }
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < (int)lVar15);
        puVar8[1] = sVar4 + -1;
        *(short *)(param_1 + 0x18) = sVar4;
        *(short *)(param_1 + 0x1a) = (short)uVar16;
        for (lVar15 = 0; (int)lVar15 < (int)(short)uVar16; lVar15 = lVar15 + 1) {
          lVar1 = *(long *)(param_1 + 0x50) + lVar15 * 8;
          sVar4 = *(short *)(lVar1 + 2);
          lVar11 = 0;
          for (lVar10 = (long)*(short *)(*(long *)(param_1 + 0x50) + lVar15 * 8);
              (int)lVar10 <= (int)sVar4; lVar10 = lVar10 + 1) {
            lVar9 = *(long *)(param_2 + lVar10 * 8);
            *(short *)(lVar9 + 0x20) = (short)lVar15;
            *(short *)(lVar9 + 0x22) = (short)lVar10;
            if (lVar11 == 0) {
              *(long *)(lVar9 + 0x38) = lVar9;
              *(long *)(lVar9 + 0x40) = lVar9;
            }
            else {
              lVar12 = lVar11;
              do {
                if ((*(short *)(lVar9 + 6) <= *(short *)(lVar12 + 6)) &&
                   ((*(short *)(lVar12 + 6) != *(short *)(lVar9 + 6) ||
                    (*(short *)(lVar9 + 8) <= *(short *)(lVar12 + 8))))) {
                  lVar13 = lVar11;
                  goto LAB_00104ee8;
                }
                lVar12 = *(long *)(lVar12 + 0x38);
              } while (lVar11 != lVar12);
              lVar13 = 0;
              lVar12 = lVar11;
LAB_00104ee8:
              uVar14 = *(undefined8 *)(lVar12 + 0x40);
              *(long *)(lVar9 + 0x38) = lVar12;
              *(undefined8 *)(lVar9 + 0x40) = uVar14;
              *(long *)(lVar12 + 0x40) = lVar9;
              *(long *)(*(long *)(lVar9 + 0x40) + 0x38) = lVar9;
              if (lVar12 != lVar13) {
                lVar9 = lVar11;
              }
            }
            lVar11 = lVar9;
          }
          if (lVar11 == 0) {
            *(undefined4 *)(lVar1 + 4) = 0;
          }
          else {
            *(undefined2 *)(lVar1 + 4) = *(undefined2 *)(lVar11 + 0x22);
            *(undefined2 *)(lVar1 + 6) = *(undefined2 *)(*(long *)(lVar11 + 0x40) + 0x22);
          }
        }
        goto LAB_00104d24;
      }
      iVar5 = -1;
    }
LAB_00104d3c:
    *piVar6 = iVar5;
  }
  return iVar5;
}

