// 功能：功能未能确认；可见对 LZCOUNT、_celt_autocorr 的调用。
// rea decompile_all
// name: pitch_downsample
// address: 0x111158
// body: available
// range: 0x111158-0x1113c3 inclusive
// range: 0x1113c8-0x11141b inclusive
// range: 0x111420-0x11147b inclusive
// range: 0x111480-0x1114bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pitch_downsample(undefined8 *param_1,short *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int *piVar16;
  short local_20 [4];
  int local_18;
  uint local_14 [5];
  
  piVar16 = (int *)*param_1;
  if (param_3 < 1) {
    uVar10 = (uint)(param_4 == 2);
  }
  else {
    lVar11 = 0;
    iVar13 = 0;
    iVar4 = 0;
    do {
      iVar14 = piVar16[lVar11];
      lVar11 = lVar11 + 1;
      if (iVar4 < iVar14) {
        iVar4 = iVar14;
      }
      if (iVar14 < iVar13) {
        iVar13 = iVar14;
      }
    } while ((int)lVar11 < param_3);
    iVar14 = -iVar13;
    if (-iVar13 < iVar4) {
      iVar14 = iVar4;
    }
    if (param_4 == 2) {
      lVar11 = 0;
      iVar4 = 0;
      iVar13 = 0;
      do {
        iVar7 = *(int *)(param_1[1] + lVar11 * 4);
        lVar11 = lVar11 + 1;
        if (iVar13 < iVar7) {
          iVar13 = iVar7;
        }
        if (iVar7 < iVar4) {
          iVar4 = iVar7;
        }
      } while ((int)lVar11 < param_3);
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      iVar14 = -iVar4;
      if (-iVar4 < iVar13) {
        iVar14 = iVar13;
      }
      if (0 < iVar14) goto LAB_001111c0;
      uVar10 = 1;
    }
    else if (iVar14 < 1) {
      uVar10 = 0;
    }
    else {
LAB_001111c0:
      uVar10 = (0x1fU - (int)LZCOUNT(iVar14) & 0xffff) - 10;
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      if (param_4 == 2) {
        uVar10 = uVar10 + 1;
      }
    }
  }
  param_3 = param_3 >> 1;
  if (param_3 < 2) {
    sVar2 = (short)((*piVar16 + (piVar16[1] >> 1) >> 1) >> (uVar10 & 0x1f));
    *param_2 = sVar2;
    if (param_4 != 2) goto LAB_0011124c;
    piVar16 = (int *)param_1[1];
  }
  else {
    piVar5 = piVar16 + 1;
    psVar15 = param_2 + 1;
    do {
      iVar4 = *piVar5;
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 2;
      *psVar15 = (short)((*piVar1 + (iVar4 + *piVar5 >> 1) >> 1) >> (uVar10 & 0x1f));
      psVar15 = psVar15 + 1;
    } while (piVar5 != piVar16 + (ulong)(param_3 - 2) * 2 + 3);
    *param_2 = (short)((*piVar16 + (piVar16[1] >> 1) >> 1) >> (uVar10 & 0x1f));
    if (param_4 != 2) goto LAB_0011124c;
    piVar16 = (int *)param_1[1];
    piVar5 = piVar16 + 1;
    psVar15 = param_2 + 1;
    do {
      iVar4 = *piVar5;
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 2;
      *psVar15 = (short)((*piVar1 + (iVar4 + *piVar5 >> 1) >> 1) >> (uVar10 & 0x1f)) + *psVar15;
      psVar15 = psVar15 + 1;
    } while (piVar16 + (ulong)(param_3 - 2) * 2 + 3 != piVar5);
    sVar2 = *param_2;
  }
  *param_2 = (short)((*piVar16 + (piVar16[1] >> 1) >> 1) >> (uVar10 & 0x1f)) + sVar2;
LAB_0011124c:
  _celt_autocorr(param_2,&local_18,0,0,4,param_3,param_5);
  iVar4 = 1;
  local_18 = local_18 + (local_18 >> 0xd);
  puVar12 = local_14;
  do {
    uVar10 = *puVar12;
    iVar13 = iVar4 * iVar4;
    iVar4 = iVar4 + 1;
    uVar3 = iVar13 * 2 & 0xfffe;
    *puVar12 = uVar10 - (((int)((uVar10 & 0xffff) * uVar3) >> 0xf) +
                        ((int)uVar10 >> 0x10) * uVar3 * 2);
    puVar12 = puVar12 + 1;
  } while (iVar4 != 5);
  _celt_lpc(local_20,&local_18,4);
  lVar11 = 0;
  iVar4 = 0x7fff;
  do {
    iVar13 = iVar4 * 0x7333 >> 0xf;
    iVar4 = (int)(short)iVar13;
    *(short *)((long)local_20 + lVar11) =
         (short)(*(short *)((long)local_20 + lVar11) * iVar13 >> 0xf);
    lVar11 = lVar11 + 2;
  } while (lVar11 != 8);
  if (0 < param_3) {
    lVar11 = 0;
    iVar4 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar7 = 0;
    iVar9 = 0;
    do {
      iVar8 = iVar13;
      iVar6 = iVar4;
      sVar2 = param_2[lVar11];
      param_2[lVar11] =
           (short)(iVar6 * (short)(local_20[0] + 0xccd) + sVar2 * 0x1000 +
                   iVar7 * (short)(local_20[1] + (short)(local_20[0] * 0x6666 >> 0xf)) +
                   iVar8 * (short)(local_20[2] + (short)(local_20[1] * 0x6666 >> 0xf)) +
                   iVar9 * (short)(local_20[3] + (short)(local_20[2] * 0x6666 >> 0xf)) +
                   (local_20[3] * 0x6666 >> 0xf) * iVar14 + 0x800 >> 0xc);
      lVar11 = lVar11 + 1;
      iVar4 = (int)sVar2;
      iVar13 = iVar7;
      iVar14 = iVar9;
      iVar7 = iVar6;
      iVar9 = iVar8;
    } while ((int)lVar11 < param_3);
  }
  return;
}

