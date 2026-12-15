// 功能：功能未能确认。
// rea decompile_all
// name: opus_pcm_soft_clip
// address: 0x114b78
// body: available
// range: 0x114b78-0x114dcb inclusive
// range: 0x114dd0-0x114ecb inclusive
// range: 0x114ed0-0x114ee3 inclusive
// range: 0x114ee8-0x114f13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void opus_pcm_soft_clip(float *param_1,int param_2,uint param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((0 < (int)param_3 && 0 < param_2) && (param_1 != (float *)0x0 && param_4 != 0)) {
    lVar7 = 0;
    do {
      while (fVar10 = param_1[lVar7], 2.0 < fVar10) {
        param_1[lVar7] = 2.0;
        lVar7 = lVar7 + 1;
        if ((int)(param_3 * param_2) <= (int)lVar7) goto LAB_00114bec;
      }
      if (-2.0 <= fVar10) {
        if (2.0 < fVar10) {
          fVar10 = 2.0;
        }
      }
      else {
        fVar10 = -2.0;
      }
      param_1[lVar7] = fVar10;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < (int)(param_3 * param_2));
LAB_00114bec:
    uVar9 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
    lVar7 = 0;
    do {
      fVar10 = *(float *)(param_4 + lVar7 * 4);
      iVar5 = 0;
      pfVar4 = param_1;
      do {
        fVar11 = *pfVar4;
        iVar5 = iVar5 + 1;
        fVar14 = fVar10 * fVar11;
        if (0.0 <= fVar14) break;
        *pfVar4 = fVar11 + fVar14 * fVar11;
        pfVar4 = (float *)((long)pfVar4 + uVar9);
      } while (iVar5 < param_2);
      fVar10 = *param_1;
      iVar5 = 0;
LAB_00114c40:
      iVar6 = iVar5;
      if (iVar5 < param_2) {
        if ((1.0 < param_1[(int)(iVar5 * param_3)]) || (param_1[(int)(iVar5 * param_3)] < -1.0))
        goto LAB_00114cb0;
        pfVar4 = param_1 + (int)(param_3 + iVar5 * param_3);
        do {
          iVar6 = iVar6 + 1;
          if (param_2 == iVar6) goto LAB_00114c94;
          fVar11 = *pfVar4;
          pfVar4 = (float *)((long)pfVar4 + uVar9);
        } while ((fVar11 <= 1.0) && (-1.0 <= fVar11));
LAB_00114cbc:
        iVar2 = param_3 * iVar6;
        fVar11 = param_1[iVar2];
        iVar8 = iVar6;
        iVar3 = iVar6;
        if (fVar11 < 0.0) {
          fVar14 = -fVar11;
          if (0 < iVar6) goto LAB_00114cd8;
joined_r0x00114d30:
          if (0.0 <= fVar11 * fVar11) {
            pfVar4 = param_1 + (int)(param_3 + iVar2);
            fVar12 = fVar11;
            if (fVar11 < 0.0) goto LAB_00114e9c;
            do {
              if (fVar14 < fVar12) {
                fVar14 = fVar12;
                iVar8 = iVar6;
                if (fVar12 < 0.0) {
                  fVar14 = -fVar12;
                }
              }
              while( true ) {
                iVar6 = iVar6 + 1;
                if (param_2 == iVar6) {
                  iVar6 = param_2;
                  goto LAB_00114d38;
                }
                fVar12 = *pfVar4;
                pfVar4 = (float *)((long)pfVar4 + uVar9);
                if (fVar11 * fVar12 < 0.0) goto LAB_00114d38;
                if (0.0 <= fVar12) break;
LAB_00114e9c:
                if (fVar14 < -fVar12) {
                  fVar14 = -fVar12;
                  iVar8 = iVar6;
                }
              }
            } while( true );
          }
LAB_00114d34:
LAB_00114d38:
          bVar1 = false;
          if (iVar3 == 0) {
LAB_00114d40:
            if (fVar11 * *param_1 < 0.0) {
              bVar1 = false;
              iVar3 = 0;
            }
            else {
              iVar3 = 0;
              bVar1 = 1 < iVar8;
            }
          }
        }
        else {
          fVar14 = fVar11;
          if (iVar6 < 1) goto joined_r0x00114d30;
LAB_00114cd8:
          pfVar4 = param_1 + (int)((iVar2 - param_3) - param_3);
          if (fVar11 * param_1[(int)(iVar2 - param_3)] < 0.0) {
            if (iVar6 < param_2) goto joined_r0x00114d30;
            goto LAB_00114d34;
          }
          do {
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) {
              if (param_2 <= iVar6) goto LAB_00114d40;
              goto joined_r0x00114d30;
            }
            fVar12 = *pfVar4;
            pfVar4 = pfVar4 + (int)-param_3;
          } while (0.0 <= fVar11 * fVar12);
          bVar1 = false;
          if (iVar6 < param_2) goto joined_r0x00114d30;
        }
        fVar14 = (fVar14 - 1.0) / (fVar14 * fVar14);
        if (0.0 < fVar11) {
          fVar14 = -fVar14;
        }
        if (iVar3 < iVar6) {
          pfVar4 = param_1 + (int)(param_3 * iVar3);
          do {
            fVar11 = *pfVar4;
            iVar3 = iVar3 + 1;
            *pfVar4 = fVar11 + fVar14 * fVar11 * fVar11;
            pfVar4 = (float *)((long)pfVar4 + uVar9);
          } while (iVar3 != iVar6);
        }
        if (bVar1) {
          fVar11 = fVar10 - *param_1;
          fVar12 = fVar11 / (float)iVar8;
          if (iVar5 < iVar8) {
            pfVar4 = param_1 + (int)(iVar5 * param_3);
            do {
              while( true ) {
                fVar11 = fVar11 - fVar12;
                fVar13 = fVar11 + *pfVar4;
                if (fVar13 <= 1.0) break;
                fVar13 = 1.0;
LAB_00114dd4:
                iVar5 = iVar5 + 1;
                *pfVar4 = fVar13;
                pfVar4 = (float *)((long)pfVar4 + uVar9);
                if (iVar5 == iVar8) goto LAB_00114e1c;
              }
              if (-1.0 <= fVar13) {
                if (1.0 < fVar13) {
                  fVar13 = 1.0;
                }
                goto LAB_00114dd4;
              }
              iVar5 = iVar5 + 1;
              *pfVar4 = -1.0;
              pfVar4 = (float *)((long)pfVar4 + uVar9);
            } while (iVar5 != iVar8);
          }
        }
LAB_00114e1c:
        if (param_2 == iVar6) goto LAB_00114c98;
        iVar5 = iVar6;
        goto LAB_00114c40;
      }
LAB_00114cb0:
      if (iVar5 != param_2) goto LAB_00114cbc;
LAB_00114c94:
      fVar14 = 0.0;
LAB_00114c98:
      *(float *)(param_4 + lVar7 * 4) = fVar14;
      lVar7 = lVar7 + 1;
      param_1 = param_1 + 1;
    } while ((int)lVar7 < (int)param_3);
  }
  return;
}

