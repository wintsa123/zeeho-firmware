// 功能：功能未能确认；可见对 silk_insertion_sort_increasing_all_values_int16 的调用。
// rea decompile_all
// name: silk_NLSF_stabilize
// address: 0x11e400
// body: available
// range: 0x11e400-0x11e5ab inclusive
// range: 0x11e5b0-0x11e6db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF_stabilize(short *param_1,short *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short *psVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  
  iVar4 = 0x14;
  lVar14 = (long)param_3;
  do {
    iVar12 = (int)*param_1 - (int)*param_2;
    if (param_3 < 2) {
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      iVar10 = 1;
      psVar8 = param_1;
      psVar5 = param_2;
      do {
        psVar5 = psVar5 + 1;
        sVar7 = *psVar8;
        psVar8 = psVar8 + 1;
        iVar11 = (int)*psVar8 - ((int)sVar7 + (int)*psVar5);
        if (iVar11 < iVar12) {
          iVar12 = iVar11;
          iVar13 = iVar10;
        }
        iVar10 = iVar10 + 1;
      } while (param_3 != iVar10);
    }
    sVar7 = param_2[lVar14];
    iVar10 = 0x8000 - ((int)param_1[lVar14 + -1] + (int)sVar7);
    if (iVar10 < iVar12) {
      iVar12 = iVar10;
      iVar13 = param_3;
    }
    if (-1 < iVar12) {
      return;
    }
    if (iVar13 == 0) {
      *param_1 = *param_2;
    }
    else if (iVar13 == param_3) {
      param_1[lVar14 + -1] = -0x8000 - sVar7;
    }
    else {
      lVar9 = 0;
      iVar12 = 0;
      if (0 < iVar13) {
        do {
          psVar8 = param_2 + lVar9;
          lVar9 = lVar9 + 1;
          iVar12 = iVar12 + *psVar8;
        } while ((int)lVar9 < iVar13);
      }
      iVar10 = (int)param_2[iVar13] >> 1;
      iVar12 = iVar10 + iVar12;
      if (iVar13 < param_3) {
        iVar11 = 0x8000;
        psVar8 = param_2 + lVar14;
        while( true ) {
          psVar8 = psVar8 + -1;
          iVar11 = iVar11 - sVar7;
          if (psVar8 == param_2 + (lVar14 - (ulong)(uint)((param_3 + -1) - iVar13)) + -1) break;
          sVar7 = *psVar8;
        }
      }
      else {
        iVar11 = 0x8000;
      }
      iVar11 = iVar11 - iVar10;
      iVar1 = ((int)param_1[(long)iVar13 + -1] + (int)param_1[iVar13] & 1U) +
              ((int)param_1[(long)iVar13 + -1] + (int)param_1[iVar13] >> 1);
      sVar7 = (short)iVar11;
      if (iVar11 < iVar12) {
        if (iVar12 < iVar1) {
          sVar7 = (short)iVar12;
        }
        else {
          sVar3 = (short)iVar1;
          if (iVar1 < iVar11) {
            sVar3 = sVar7;
          }
          sVar7 = sVar3;
        }
      }
      else if ((iVar1 <= iVar11) && (sVar7 = (short)iVar1, iVar1 < iVar12)) {
        sVar7 = (short)iVar12;
      }
      sVar7 = sVar7 - (short)iVar10;
      param_1[(long)iVar13 + -1] = sVar7;
      param_1[iVar13] = sVar7 + param_2[iVar13];
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  silk_insertion_sort_increasing_all_values_int16(param_1,param_3);
  uVar2 = param_3 - 2;
  sVar7 = *param_1;
  if (*param_1 < *param_2) {
    sVar7 = *param_2;
  }
  *param_1 = sVar7;
  if (1 < param_3) {
    psVar5 = param_1 + 1;
    psVar8 = param_2;
    do {
      psVar8 = psVar8 + 1;
      iVar4 = (int)psVar5[-1] + (int)*psVar8;
      if (iVar4 < *psVar5) {
        iVar4 = (int)*psVar5;
      }
      psVar6 = psVar5 + 1;
      *psVar5 = (short)iVar4;
      psVar5 = psVar6;
    } while (psVar6 != param_1 + (ulong)uVar2 + 2);
  }
  iVar4 = 0x8000 - param_2[lVar14];
  if (param_1[lVar14 + -1] < iVar4) {
    iVar4 = (int)param_1[lVar14 + -1];
  }
  param_1[lVar14 + -1] = (short)iVar4;
  if (-1 < (int)uVar2) {
    param_2 = param_2 + lVar14 + -2;
    psVar8 = param_1 + lVar14 + -2;
    do {
      psVar5 = param_2 + 1;
      param_2 = param_2 + -1;
      iVar4 = (int)psVar8[1] - (int)*psVar5;
      if (*psVar8 < iVar4) {
        iVar4 = (int)*psVar8;
      }
      psVar5 = psVar8 + -1;
      *psVar8 = (short)iVar4;
      psVar8 = psVar5;
    } while (param_1 + ((long)(int)uVar2 - (ulong)uVar2) + -1 != psVar5);
  }
  return;
}

