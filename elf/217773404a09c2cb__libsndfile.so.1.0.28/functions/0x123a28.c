// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00123a28
// address: 0x123a28
// body: available
// range: 0x123a28-0x123ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123df0 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123a28(long param_1,int *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar14;
  float *pfVar13;
  int iVar15;
  float fVar16;
  float local_280 [160];
  
  lVar7 = 0;
  iVar3 = 0;
  do {
    sVar2 = *(short *)(param_1 + lVar7 * 2);
    iVar5 = (int)sVar2;
    if (sVar2 < 1) {
      if (sVar2 == -0x8000) {
        iVar5 = 0x7fff;
      }
      else {
        iVar5 = (int)-sVar2;
      }
    }
    lVar7 = lVar7 + 1;
    if (iVar3 <= iVar5) {
      iVar3 = iVar5;
    }
    iVar3 = (int)(short)iVar3;
  } while (lVar7 != 0xa0);
  uVar4 = 0;
  if (iVar3 != 0) {
    sVar2 = FUN_0011feb0(iVar3 << 0x10);
    uVar4 = (uint)(short)(4 - sVar2);
    if (0 < (int)uVar4) {
      switch(4 - sVar2) {
      case 1:
        lVar7 = 0;
        do {
          iVar3 = *(short *)(param_1 + lVar7 * 2) * 0x4000 + 0x4000 >> 0xf;
          *(short *)(param_1 + lVar7 * 2) = (short)iVar3;
          local_280[lVar7] = (float)iVar3;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xa0);
        uVar4 = 1;
        break;
      case 2:
        lVar7 = 0;
        do {
          iVar3 = *(short *)(param_1 + lVar7 * 2) * 0x2000 + 0x4000 >> 0xf;
          *(short *)(param_1 + lVar7 * 2) = (short)iVar3;
          local_280[lVar7] = (float)iVar3;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xa0);
        uVar4 = 2;
        break;
      case 3:
        lVar7 = 0;
        do {
          iVar3 = *(short *)(param_1 + lVar7 * 2) * 0x1000 + 0x4000 >> 0xf;
          *(short *)(param_1 + lVar7 * 2) = (short)iVar3;
          local_280[lVar7] = (float)iVar3;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xa0);
        uVar4 = 3;
        break;
      case 4:
        lVar7 = 0;
        do {
          iVar3 = *(short *)(param_1 + lVar7 * 2) * 0x800 + 0x4000 >> 0xf;
          *(short *)(param_1 + lVar7 * 2) = (short)iVar3;
          local_280[lVar7] = (float)iVar3;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xa0);
        uVar4 = 4;
      }
      goto switchD_00123ac4_default;
    }
  }
  lVar7 = 0;
  do {
    local_280[lVar7] = (float)(int)*(short *)(param_1 + lVar7 * 2);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0xa0);
switchD_00123ac4_default:
  lVar7 = 9;
  while (lVar7 != 0) {
    param_2[lVar7 + -1] = 0;
    lVar7 = lVar7 + -1;
  }
  iVar15 = param_2[8];
  iVar3 = (int)(local_280[0] * local_280[0]) + *param_2 + (int)(local_280[1] * local_280[1]) +
          (int)(local_280[2] * local_280[2]) + (int)(local_280[3] * local_280[3]) +
          (int)(local_280[4] * local_280[4]) + (int)(local_280[5] * local_280[5]) +
          (int)(local_280[6] * local_280[6]) + (int)(local_280[7] * local_280[7]);
  iVar5 = (int)(local_280[0] * local_280[1]) + param_2[1] + (int)(local_280[1] * local_280[2]) +
          (int)(local_280[2] * local_280[3]) + (int)(local_280[3] * local_280[4]) +
          (int)(local_280[4] * local_280[5]) + (int)(local_280[5] * local_280[6]) +
          (int)(local_280[6] * local_280[7]);
  iVar11 = (int)(local_280[0] * local_280[2]) + param_2[2] + (int)(local_280[1] * local_280[3]) +
           (int)(local_280[2] * local_280[4]) + (int)(local_280[3] * local_280[5]) +
           (int)(local_280[4] * local_280[6]) + (int)(local_280[5] * local_280[7]);
  iVar12 = (int)(local_280[0] * local_280[3]) + param_2[3] + (int)(local_280[1] * local_280[4]) +
           (int)(local_280[2] * local_280[5]) + (int)(local_280[3] * local_280[6]) +
           (int)(local_280[4] * local_280[7]);
  iVar9 = (int)(local_280[0] * local_280[4]) + param_2[4] + (int)(local_280[1] * local_280[5]) +
          (int)(local_280[2] * local_280[6]) + (int)(local_280[3] * local_280[7]);
  iVar6 = (int)(local_280[0] * local_280[5]) + param_2[5] + (int)(local_280[1] * local_280[6]) +
          (int)(local_280[2] * local_280[7]);
  iVar8 = (int)(local_280[0] * local_280[6]) + param_2[6] + (int)(local_280[1] * local_280[7]);
  iVar10 = (int)(local_280[0] * local_280[7]) + param_2[7];
  pfVar13 = local_280 + 7;
  do {
    pfVar14 = pfVar13 + 1;
    fVar16 = *pfVar14;
    iVar3 = iVar3 + (int)(fVar16 * fVar16);
    iVar5 = iVar5 + (int)(fVar16 * *pfVar13);
    iVar11 = iVar11 + (int)(fVar16 * pfVar13[-1]);
    iVar12 = iVar12 + (int)(fVar16 * pfVar13[-2]);
    iVar9 = iVar9 + (int)(fVar16 * pfVar13[-3]);
    iVar6 = iVar6 + (int)(fVar16 * pfVar13[-4]);
    iVar8 = iVar8 + (int)(fVar16 * pfVar13[-5]);
    iVar10 = iVar10 + (int)(fVar16 * pfVar13[-6]);
    iVar15 = iVar15 + (int)(fVar16 * pfVar13[-7]);
    pfVar13 = pfVar14;
  } while (pfVar14 != local_280 + 0x9f);
  *param_2 = iVar3;
  param_2[1] = iVar5;
  param_2[2] = iVar11;
  param_2[3] = iVar12;
  param_2[4] = iVar9;
  param_2[5] = iVar6;
  param_2[6] = iVar8;
  param_2[7] = iVar10;
  param_2[8] = iVar15;
  lVar7 = 8;
  do {
    param_2[lVar7] = param_2[lVar7] << 1;
    bVar1 = lVar7 != 0;
    lVar7 = lVar7 + -1;
  } while (bVar1);
  if (0 < (int)uVar4) {
    lVar7 = 0;
    if (4 < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("scalauto <= 4","GSM610/lpc.c",0x88,"Autocorrelation");
    }
    do {
      *(short *)(param_1 + lVar7) =
           (short)((int)*(short *)(param_1 + lVar7) << (ulong)(uVar4 & 0x1f));
      lVar7 = lVar7 + 2;
    } while (lVar7 != 0x140);
  }
  return;
}

