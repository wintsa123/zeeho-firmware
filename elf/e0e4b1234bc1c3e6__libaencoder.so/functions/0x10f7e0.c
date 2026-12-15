// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: AudioAACENCMSReconstruct
// address: 0x10f7e0
// body: available
// range: 0x10f7e0-0x10f9b3 inclusive
// range: 0x10f9b8-0x10fa3b inclusive
// range: 0x10fa40-0x10fa4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCMSReconstruct(long param_1,long param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  if (param_3 < 1) {
    return;
  }
  piVar16 = (int *)(param_2 + 0x24);
  piVar1 = (int *)(param_2 + (ulong)(param_3 - 1) * 0x224 + 0x248);
  lVar18 = param_1;
  do {
    if ((((piVar16[-8] != 0) && (piVar16[-4] != 0)) && (piVar16[-7] != 0)) &&
       ((piVar16[-1] != 0 && (0 < *(int *)(lVar18 + 0x23c))))) {
      piVar10 = (int *)(lVar18 + 0x240);
      piVar15 = (int *)(lVar18 + ((ulong)(*(int *)(lVar18 + 0x23c) - 1) + 0x91) * 4);
      lVar19 = param_1 + (long)piVar16[-6] * 0x327d8;
      piVar13 = piVar16;
      do {
        if (*piVar13 != 0) {
          iVar7 = *piVar10;
          iVar14 = piVar10[1];
          if (iVar7 < iVar14) {
            do {
              lVar5 = (long)iVar7;
              lVar9 = *(long *)(lVar18 + 0x850);
              lVar8 = *(long *)(lVar19 + 0x850);
              lVar12 = (lVar5 + 2) * 8;
              uVar2 = iVar14 - iVar7;
              lVar20 = lVar12 + -0x10;
              if ((ulong)(lVar8 + lVar20) < (ulong)(lVar9 + lVar12) &&
                  (ulong)(lVar9 + lVar20) < (ulong)(lVar8 + lVar12) || uVar2 < 5) {
                do {
                  dVar21 = *(double *)(lVar9 + lVar5 * 8);
                  dVar22 = *(double *)(lVar8 + lVar5 * 8);
                  *(double *)(lVar9 + lVar5 * 8) = dVar22 + dVar21;
                  *(double *)(lVar8 + lVar5 * 8) = dVar21 - dVar22;
                  lVar5 = lVar5 + 1;
                } while ((int)lVar5 < iVar14);
              }
              else {
                uVar6 = (ulong)(lVar9 + lVar20) >> 3 & 1;
                if ((int)uVar6 != 0) {
                  dVar21 = *(double *)(lVar9 + lVar5 * 8);
                  iVar7 = iVar7 + 1;
                  dVar22 = *(double *)(lVar8 + lVar5 * 8);
                  *(double *)(lVar9 + lVar5 * 8) = dVar21 + dVar22;
                  *(double *)(lVar8 + lVar5 * 8) = dVar21 - dVar22;
                }
                iVar3 = uVar2 - (int)uVar6;
                lVar20 = lVar20 + uVar6 * 8;
                lVar12 = (uVar6 + lVar5) * 8;
                uVar2 = (iVar3 - 2U >> 1) + 1;
                iVar14 = uVar2 * 2;
                lVar5 = 0;
                uVar11 = 0;
                do {
                  pdVar4 = (double *)(lVar9 + lVar20 + lVar5);
                  dVar22 = pdVar4[1];
                  dVar21 = *pdVar4;
                  uVar11 = uVar11 + 1;
                  pdVar4 = (double *)(lVar8 + lVar12 + lVar5);
                  dVar24 = pdVar4[1];
                  dVar23 = *pdVar4;
                  pdVar4 = (double *)(lVar9 + lVar12 + lVar5);
                  pdVar4[1] = dVar22 + dVar24;
                  *pdVar4 = dVar21 + dVar23;
                  pdVar4 = (double *)(lVar8 + lVar20 + lVar5);
                  pdVar4[1] = dVar22 - dVar24;
                  *pdVar4 = dVar21 - dVar23;
                  lVar5 = lVar5 + 0x10;
                } while (uVar11 < uVar2);
                if (iVar3 != iVar14) {
                  lVar5 = (long)(iVar14 + iVar7);
                  dVar21 = *(double *)(lVar9 + lVar5 * 8);
                  dVar22 = *(double *)(lVar8 + lVar5 * 8);
                  *(double *)(lVar9 + lVar5 * 8) = dVar21 + dVar22;
                  *(double *)(lVar8 + lVar5 * 8) = dVar21 - dVar22;
                }
              }
              do {
                do {
                  piVar10 = piVar10 + 1;
                  piVar13 = piVar13 + 1;
                  if (piVar15 == piVar10) {
                    do {
                      lVar19 = lVar18;
                      piVar17 = piVar16;
                      piVar13 = piVar17 + 0x89;
                      lVar18 = lVar19 + 0x327d8;
                      if (piVar13 == piVar1) {
                        return;
                      }
                      piVar16 = piVar13;
                    } while (((piVar17[0x81] == 0) || (piVar17[0x85] == 0)) ||
                            ((piVar17[0x82] == 0 ||
                             ((piVar17[0x88] == 0 || (*(int *)(lVar19 + 0x32a14) < 1))))));
                    piVar10 = (int *)(lVar19 + 0x32a18);
                    piVar15 = (int *)(lVar18 + ((ulong)(*(int *)(lVar19 + 0x32a14) - 1) + 0x91) * 4)
                    ;
                    lVar19 = param_1 + (long)piVar17[0x83] * 0x327d8;
                  }
                } while (*piVar13 == 0);
                iVar7 = *piVar10;
                iVar14 = piVar10[1];
              } while (iVar14 <= iVar7);
            } while( true );
          }
        }
        piVar10 = piVar10 + 1;
        piVar13 = piVar13 + 1;
      } while (piVar15 != piVar10);
    }
    piVar16 = piVar16 + 0x89;
    lVar18 = lVar18 + 0x327d8;
  } while (piVar16 != piVar1);
  return;
}

