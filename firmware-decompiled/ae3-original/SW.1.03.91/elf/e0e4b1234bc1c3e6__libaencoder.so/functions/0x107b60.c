// 功能：功能未能确认；可见对 AudioAACENCSortBookNumbers、AudioAACENCWriteScalefactors 的调用。
// rea decompile_all
// name: FUN_00107b60
// address: 0x107b60
// body: available
// range: 0x107b60-0x107d23 inclusive
// range: 0x107d28-0x107d33 inclusive
// range: 0x107d38-0x107ddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107b60(long param_1,undefined8 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar10 = 8;
  if (param_3 == 0) {
    iVar8 = *(int *)(param_1 + 8);
    iVar10 = 0x17;
    if (iVar8 != 2) {
      if (param_4 == 4) {
        iVar10 = 0x13;
        if (*(int *)(param_1 + 0x4208) != 0) {
          if ((iVar8 < 0) || ((1 < iVar8 && (iVar8 != 3)))) {
            iVar10 = 0x14;
          }
          else {
            iVar10 = *(int *)(param_1 + 0x23c);
            if (0x28 < iVar10) {
              iVar10 = 0x28;
            }
            iVar10 = iVar10 + 0x22;
          }
        }
      }
      else {
        iVar10 = 0x13;
        if (*(short *)(param_1 + 0x2b244) != 0) {
          iVar10 = 6;
          if (*(int *)(param_1 + 0x2b448) == -1) {
            iVar10 = 1;
          }
          iVar8 = *(int *)(param_1 + 0x23c);
          if (*(int *)(param_1 + 0x2b240) < *(int *)(param_1 + 0x23c)) {
            iVar8 = *(int *)(param_1 + 0x2b240);
          }
          iVar10 = iVar8 + iVar10 + 0x13;
        }
      }
    }
  }
  iVar5 = AudioAACENCSortBookNumbers(param_1,param_2,0);
  iVar6 = AudioAACENCWriteScalefactors(param_1,param_2,0);
  iVar8 = 1;
  if (*(int *)(param_1 + 0x858) != 0) {
    bVar4 = *(int *)(param_1 + 8) != 2;
    iVar15 = 8;
    if (bVar4) {
      iVar15 = 1;
    }
    iVar8 = 3;
    if (!bVar4) {
      iVar8 = 9;
    }
    piVar12 = (int *)(param_1 + 0x880);
    iVar16 = 0xb;
    if (!bVar4) {
      iVar16 = 7;
    }
    do {
      iVar9 = piVar12[-2];
      if (iVar9 != 0) {
        iVar8 = iVar8 + 1 + iVar16 * iVar9;
        if (0 < iVar9) {
          piVar11 = piVar12;
          iVar17 = iVar8;
          do {
            piVar1 = piVar11 + 2;
            iVar18 = *piVar11;
            piVar11 = piVar11 + 0x6e;
            iVar8 = iVar17 + 2 + (piVar12[-1] - *piVar1) * iVar18;
            if (iVar18 == 0) {
              iVar8 = iVar17;
            }
            iVar17 = iVar8;
          } while (piVar11 != piVar12 + (ulong)(iVar9 - 1) * 0x6e + 0x6e);
        }
      }
      piVar12 = piVar12 + 0x1ba;
    } while ((int *)(param_1 + (ulong)(iVar15 - 1) * 0x6e8 + 0xf68) != piVar12);
  }
  iVar15 = *(int *)(param_1 + 0x638);
  lVar13 = *(long *)(param_1 + 0x848);
  if (iVar15 < 1) {
    iVar16 = 0;
  }
  else {
    uVar2 = (iVar15 - 4U >> 2) + 1;
    iVar9 = uVar2 * 4;
    if (iVar15 - 1U < 3) {
      iVar16 = 0;
      iVar9 = 0;
    }
    else {
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      lVar7 = 0;
      do {
        lVar14 = lVar7 * 0x10;
        lVar7 = lVar7 + 1;
        puVar3 = (undefined8 *)(lVar13 + lVar14);
        uVar21 = puVar3[1];
        uVar20 = *puVar3;
        iVar16 = iVar16 + (int)uVar20;
        iVar17 = iVar17 + (int)((ulong)uVar20 >> 0x20);
        iVar18 = iVar18 + (int)uVar21;
        iVar19 = iVar19 + (int)((ulong)uVar21 >> 0x20);
      } while ((uint)lVar7 < uVar2);
      iVar16 = iVar16 + iVar17 + iVar18 + iVar19;
      if (iVar9 == iVar15) goto LAB_00107d10;
    }
    iVar16 = iVar16 + *(int *)(lVar13 + (long)iVar9 * 4);
    if (iVar9 + 1 < iVar15) {
      lVar13 = lVar13 + (long)iVar9 * 4;
      iVar16 = iVar16 + *(int *)(lVar13 + 4);
      if (iVar9 + 2 < iVar15) {
        iVar16 = iVar16 + *(int *)(lVar13 + 8);
      }
    }
  }
LAB_00107d10:
  return iVar5 + iVar10 + iVar6 + iVar8 + 2 + iVar16;
}

