// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0011ce30
// address: 0x11ce30
// body: available
// range: 0x11ce30-0x11d02b inclusive
// range: 0x11d030-0x11d03b inclusive
// range: 0x11d040-0x11d06b inclusive
// range: 0x11d070-0x11d107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011ce30(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  
  uVar6 = (int)param_2 - 1;
  uVar11 = (ulong)uVar6;
  piVar9 = (int *)(param_1 + (param_2 & 1) * 0x40);
  if ((int)uVar6 < 1) {
    iVar17 = 0x40000000;
LAB_0011d098:
    if (*piVar9 + 0xffef9eU < 0x1ffdf3d) {
      iVar5 = *piVar9 * -0x80;
      return (int)((ulong)((long)iVar17 *
                          (long)(0x40000000 - (int)((ulong)((long)iVar5 * (long)iVar5) >> 0x20))) >>
                  0x20) << 2;
    }
  }
  else {
    iVar17 = 0x40000000;
    lVar15 = (long)(int)uVar6 << 2;
    if (piVar9[(int)uVar6] + 0xffef9eU < 0x1ffdf3d) {
      iVar8 = piVar9[(int)uVar6] * -0x80;
      iVar3 = 0x40000000 - (int)((ulong)((long)iVar8 * (long)iVar8) >> 0x20);
      iVar5 = -iVar3;
      if (-1 < iVar3) {
        iVar5 = iVar3;
      }
      if (iVar5 == 0) goto LAB_0011d01c;
LAB_0011cec4:
      lVar14 = LZCOUNT(iVar5);
      iVar13 = (int)lVar14;
      uVar1 = iVar13 - 1;
      iVar5 = 0x20 - iVar13;
      uVar6 = (0x3d - uVar1) - (0x3e - iVar13);
      piVar12 = piVar9;
      lVar16 = lVar15;
      do {
        uVar1 = iVar3 << (ulong)(uVar1 & 0x1f);
        iVar13 = (int)uVar1 >> 0x10;
        iVar10 = 0;
        if (iVar13 != 0) {
          iVar10 = 0x1fffffff / iVar13;
        }
        iVar2 = (int)(short)iVar10;
        uVar1 = (iVar13 * iVar2 + ((int)((uVar1 & 0xffff) * iVar2) >> 0x10)) * -8;
        iVar13 = ((int)uVar1 >> 0x10) * iVar2 + ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) +
                 iVar10 * 0x10000 + ((iVar10 >> 0xf) + 1 >> 1) * uVar1;
        if ((int)uVar6 < 1) {
          uVar6 = -uVar6;
          iVar10 = -0x80000000 >> (uVar6 & 0x1f);
          iVar2 = 0x7fffffff >> (uVar6 & 0x1f);
          if (iVar2 < iVar10) {
            if (iVar10 < iVar13) {
              iVar2 = iVar10;
            }
            else {
              if (iVar13 < iVar2) {
                iVar13 = iVar2;
              }
              iVar2 = iVar13;
            }
          }
          else if ((iVar13 <= iVar2) && (iVar2 = iVar13, iVar13 < iVar10)) {
            iVar2 = iVar10;
          }
          iVar13 = iVar2 << (ulong)(uVar6 & 0x1f);
          lVar15 = (long)iVar13;
        }
        else if (uVar6 == 0x20) {
          lVar15 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = iVar13 >> (uVar6 & 0x1f);
          lVar15 = (long)iVar13;
        }
        piVar9 = (int *)(param_1 + (uVar11 & 1) * 0x40);
        lVar7 = (long)piVar12 + lVar16;
        lVar4 = 0;
        iVar17 = (int)((ulong)((long)iVar17 * (long)iVar3) >> 0x20) << 2;
        do {
          while( true ) {
            iVar3 = piVar12[lVar4] -
                    (int)(((long)iVar8 * (long)*(int *)(lVar7 + -4) >> 0x1e) + 1 >> 1);
            iVar10 = (int)uVar11;
            if (iVar5 != 1) break;
            lVar7 = lVar7 + -4;
            piVar9[lVar4] = (iVar3 * iVar13 & 1U) + (int)(iVar3 * lVar15 >> 1);
            lVar4 = lVar4 + 1;
            if (iVar10 <= (int)lVar4) goto LAB_0011cfe0;
          }
          lVar7 = lVar7 + -4;
          piVar9[lVar4] = (int)((iVar3 * lVar15 >> ((ulong)(0x1f - (int)lVar14) & 0x3f)) + 1U >> 1);
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar10);
LAB_0011cfe0:
        uVar11 = (ulong)(iVar10 - 1U);
        if (iVar10 - 1U == 0) goto LAB_0011d098;
        lVar15 = lVar16 + -4;
        iVar8 = *(int *)((long)piVar9 + lVar16 + -4);
        if (0x1ffdf3c < iVar8 + 0xffef9eU) {
          return 0;
        }
        iVar8 = iVar8 * -0x80;
        iVar3 = 0x40000000 - (int)((ulong)((long)iVar8 * (long)iVar8) >> 0x20);
        iVar5 = -iVar3;
        if (-1 < iVar3) {
          iVar5 = iVar3;
        }
        if (iVar5 != 0) goto LAB_0011cec4;
LAB_0011d01c:
        uVar6 = 0;
        uVar1 = 0x1f;
        iVar5 = 0;
        lVar14 = 0x20;
        piVar12 = piVar9;
        lVar16 = lVar15;
      } while( true );
    }
  }
  return 0;
}

