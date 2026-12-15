// 功能：功能未能确认。
// rea decompile_all
// name: cook_CategorizeAndExpand
// address: 0x105500
// body: available
// range: 0x105500-0x105693 inclusive
// range: 0x105698-0x105853 inclusive
// range: 0x105858-0x1058b3 inclusive
// range: 0x1058b8-0x105943 inclusive
// range: 0x105948-0x105953 inclusive
// range: 0x105958-0x10599b inclusive
// range: 0x1059a0-0x1059cb inclusive
// range: 0x1059d0-0x105a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cook_CategorizeAndExpand(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  
  iVar2 = param_1[0xd];
  param_1[0x122e] = 0x7fffffff;
  param_1[0x1295] = -0x80000000;
  iVar17 = *param_1;
  if (iVar17 < param_2) {
    param_2 = iVar17 + ((param_2 - iVar17) * 5 >> 3);
  }
  iVar17 = param_1[8];
  iVar6 = 6;
  iVar16 = 0x20;
  iVar18 = -0x20;
  do {
    while (iVar17 < 1) {
      iVar19 = iVar18 + iVar16;
      if (0 < param_2 + -0x20) {
        iVar19 = iVar18;
      }
      iVar6 = iVar6 + -1;
      iVar16 = iVar16 >> 1;
      iVar18 = iVar19;
      if (iVar6 == 0) goto LAB_00105614;
    }
    lVar9 = 0;
    iVar13 = 0;
    do {
      while( true ) {
        iVar11 = 0;
        iVar19 = ((iVar16 + iVar18) - param_1[lVar9 + 0x12fc]) / 2;
        if (-1 < iVar19) break;
        lVar9 = lVar9 + 1;
        iVar13 = iVar13 + 0x34;
        if (iVar17 <= (int)lVar9) goto LAB_001055fc;
      }
      if (iVar19 < 8) {
        iVar11 = *(int *)(&DAT_0010b870 + (long)iVar19 * 4);
      }
      lVar9 = lVar9 + 1;
      iVar13 = iVar13 + iVar11;
    } while ((int)lVar9 < iVar17);
LAB_001055fc:
    iVar19 = iVar18 + iVar16;
    if (iVar13 < param_2 + -0x20) {
      iVar19 = iVar18;
    }
    iVar6 = iVar6 + -1;
    iVar16 = iVar16 >> 1;
    iVar18 = iVar19;
  } while (iVar6 != 0);
LAB_00105614:
  if (iVar17 < 1) {
    iVar17 = param_1[9];
    if (iVar17 < 2) goto LAB_00105810;
    iVar18 = 0;
    iVar6 = 0;
    iVar16 = 0;
LAB_001056dc:
    iVar13 = 1;
    iVar11 = iVar17;
    iVar19 = iVar16;
    do {
      while (param_2 * 2 < iVar16 + iVar19) {
        if (iVar18 == 0) goto LAB_001057e4;
        uVar4 = *(ushort *)(param_1 + 0x122f);
        param_1[(long)iVar11 + 0x112e] = (uint)uVar4;
        iVar12 = param_1[(ulong)uVar4 + 0x10c8];
        iVar21 = iVar12 + 1;
        param_1[(ulong)uVar4 + 0x10c8] = iVar21;
        iVar19 = (iVar19 - *(int *)(&DAT_0010b870 + (long)iVar12 * 4)) +
                 *(int *)(&DAT_0010b870 + (long)iVar21 * 4);
        if (iVar21 == 7) {
          iVar21 = param_1[(long)iVar18 + 0x122e];
          iVar18 = iVar18 + -1;
        }
        else {
          iVar21 = param_1[0x122f] + -0x20000;
        }
        param_1[0x122f] = iVar21;
        piVar15 = param_1 + 0x122f;
        iVar12 = 1;
        if (iVar18 >> 1 != 0) {
          do {
            iVar5 = iVar12 * 2;
            iVar1 = iVar5 + 1;
            lVar10 = (long)iVar1;
            lVar9 = (long)iVar5 * 4;
            if (iVar18 < iVar1) {
              iVar7 = param_1[(long)iVar5 + 0x122e];
LAB_001058bc:
              iVar1 = iVar5;
              iVar3 = iVar7;
              lVar8 = lVar9;
            }
            else {
              lVar8 = lVar10 * 4;
              iVar3 = param_1[lVar10 + 0x122e];
              lVar9 = lVar8 + -4;
              iVar7 = param_1[lVar10 + 0x122d];
              if (iVar3 <= iVar7) goto LAB_001058bc;
            }
            if (iVar3 < iVar21) {
              piVar15 = param_1 + (long)iVar12 + 0x122e;
              break;
            }
            param_1[(long)iVar12 + 0x122e] = iVar3;
            piVar15 = (int *)((long)param_1 + lVar8 + 0x48b8);
            iVar12 = iVar1;
          } while (iVar1 <= iVar18 >> 1);
        }
        *piVar15 = iVar21;
        iVar13 = iVar13 + 1;
        iVar11 = iVar11 + 1;
        if (param_1[9] <= iVar13) goto LAB_001057e4;
      }
      if (iVar6 == 0) break;
      iVar17 = iVar17 + -1;
      uVar4 = *(ushort *)(param_1 + 0x1296);
      param_1[(long)iVar17 + 0x112e] = (uint)uVar4;
      iVar21 = param_1[(ulong)uVar4 + 0x1062];
      iVar12 = iVar21 + -1;
      param_1[(ulong)uVar4 + 0x1062] = iVar12;
      iVar16 = (iVar16 - *(int *)(&DAT_0010b870 + (long)iVar21 * 4)) +
               *(int *)(&DAT_0010b870 + (long)iVar12 * 4);
      if (iVar12 == 0) {
        iVar21 = param_1[(long)iVar6 + 0x1295];
        iVar6 = iVar6 + -1;
      }
      else {
        iVar21 = param_1[0x1296] + 0x20000;
      }
      param_1[0x1296] = iVar21;
      piVar15 = param_1 + 0x1296;
      iVar12 = 1;
      if (iVar6 >> 1 != 0) {
        do {
          iVar5 = iVar12 * 2;
          iVar1 = iVar5 + 1;
          lVar10 = (long)iVar1;
          lVar9 = (long)iVar5 * 4;
          if (iVar6 < iVar1) {
            iVar7 = param_1[(long)iVar5 + 0x1295];
LAB_00105764:
            iVar1 = iVar5;
            lVar8 = lVar9;
            iVar3 = iVar7;
          }
          else {
            lVar8 = lVar10 * 4;
            iVar3 = param_1[lVar10 + 0x1295];
            lVar9 = lVar8 + -4;
            iVar7 = param_1[lVar10 + 0x1294];
            if (iVar7 <= iVar3) goto LAB_00105764;
          }
          if (iVar21 < iVar3) {
            piVar15 = param_1 + (long)iVar12 + 0x1295;
            break;
          }
          param_1[(long)iVar12 + 0x1295] = iVar3;
          piVar15 = (int *)((long)param_1 + lVar8 + 0x4a54);
          iVar12 = iVar1;
        } while (iVar1 <= iVar6 >> 1);
      }
      *piVar15 = iVar21;
      iVar13 = iVar13 + 1;
    } while (iVar13 < param_1[9]);
LAB_001057e4:
    iVar13 = param_1[8];
  }
  else {
    lVar9 = 0;
    iVar18 = 0;
    iVar6 = 0;
    iVar16 = 0;
    do {
      iVar17 = (iVar19 - param_1[lVar9 + 0x12fc]) / 2;
      uVar20 = (uint)lVar9;
      if (iVar17 < 0) {
        param_1[lVar9 + 0x10c8] = 0;
        iVar16 = iVar16 + 0x34;
        param_1[lVar9 + 0x1062] = 0;
        iVar17 = 0;
        uVar14 = uVar20 | (iVar19 - param_1[lVar9 + 0x12fc]) * 0x10000;
LAB_00105974:
        iVar18 = iVar18 + 1;
        lVar10 = (long)iVar18;
        param_1[lVar10 + 0x122e] = uVar14;
        iVar13 = param_1[(long)(iVar18 >> 1) + 0x122e];
        if (iVar13 < (int)uVar14) {
          iVar11 = iVar18 >> 1;
          iVar21 = iVar18;
          while( true ) {
            iVar12 = iVar11;
            param_1[(long)iVar21 + 0x122e] = iVar13;
            iVar13 = param_1[(long)(iVar12 >> 1) + 0x122e];
            if ((int)uVar14 <= iVar13) break;
            iVar11 = iVar12 >> 1;
            iVar21 = iVar12;
          }
          lVar10 = (long)iVar12;
        }
        param_1[lVar10 + 0x122e] = uVar14;
        if (iVar17 != 0) goto LAB_0010566c;
      }
      else {
        if (iVar17 < 8) {
          param_1[lVar9 + 0x10c8] = iVar17;
          iVar13 = *(int *)(&DAT_0010b870 + (long)iVar17 * 4);
          param_1[lVar9 + 0x1062] = iVar17;
          iVar16 = iVar16 + iVar13;
          uVar14 = uVar20 | ((iVar19 - param_1[lVar9 + 0x12fc]) + iVar17 * -2) * 0x10000;
          if (iVar17 != 7) goto LAB_00105974;
        }
        else {
          param_1[lVar9 + 0x10c8] = 7;
          param_1[lVar9 + 0x1062] = 7;
          uVar14 = uVar20 | ((iVar19 - param_1[lVar9 + 0x12fc]) + -0xe) * 0x10000;
        }
LAB_0010566c:
        iVar6 = iVar6 + 1;
        lVar10 = (long)iVar6;
        param_1[lVar10 + 0x1295] = uVar14;
        iVar17 = param_1[(long)(iVar6 >> 1) + 0x1295];
        if ((int)uVar14 < iVar17) {
          iVar13 = iVar6 >> 1;
          iVar11 = iVar6;
          while( true ) {
            iVar21 = iVar13;
            param_1[(long)iVar11 + 0x1295] = iVar17;
            iVar17 = param_1[(long)(iVar21 >> 1) + 0x1295];
            if (iVar17 <= (int)uVar14) break;
            iVar13 = iVar21 >> 1;
            iVar11 = iVar21;
          }
          lVar10 = (long)iVar21;
        }
        param_1[lVar10 + 0x1295] = uVar14;
      }
      iVar13 = param_1[8];
      lVar9 = lVar9 + 1;
    } while ((int)(uVar20 + 1) < iVar13);
    iVar17 = param_1[9];
    if (1 < iVar17) goto LAB_001056dc;
  }
  lVar9 = 0;
  if (0 < iVar13) {
    do {
      iVar6 = (int)lVar9;
      param_1[lVar9 + 0x1362] = param_1[lVar9 + 0x1062];
      lVar9 = lVar9 + 1;
    } while (iVar6 + 1 < param_1[8]);
  }
LAB_00105810:
  iVar6 = iVar2 + -1;
  piVar15 = param_1 + (long)iVar17 + 0x112e;
  if (iVar2 != 0) {
    do {
      iVar6 = iVar6 + -1;
      param_1[(long)*piVar15 + 0x1362] = param_1[(long)*piVar15 + 0x1362] + 1;
      piVar15 = piVar15 + 1;
    } while (iVar6 != -1);
  }
  return;
}

