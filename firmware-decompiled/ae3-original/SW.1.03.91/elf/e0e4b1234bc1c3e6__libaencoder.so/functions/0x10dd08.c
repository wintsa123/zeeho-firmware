// 功能：功能未能确认；可见对 MP_INT_ABS、NEON_smax 的调用。
// rea decompile_all
// name: AudioAACENCNoiselessBitCount
// address: 0x10dd08
// body: available
// range: 0x10dd08-0x10df2b inclusive
// range: 0x10df30-0x10df3b inclusive
// range: 0x10df40-0x10dfe3 inclusive
// range: 0x10dfe8-0x10e05b inclusive
// range: 0x10e060-0x10e08b inclusive
// range: 0x10e090-0x10e0fb inclusive
// range: 0x10e100-0x10e17b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCNoiselessBitCount(long param_1,long param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int in_w9;
  long lVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int local_10;
  
  iVar2 = *(int *)(param_1 + 0x23c);
  if (iVar2 < 1) {
    iVar17 = 0;
  }
  else {
    lVar11 = (long)param_3;
    iVar17 = 0;
    lVar16 = lVar11;
    do {
      iVar15 = *(int *)(param_1 + 0x240 + lVar11 * -4 + lVar16 * 4);
      iVar8 = *(int *)(param_1 + 0x240 + lVar16 * 4);
      if (iVar15 < iVar8) {
        iVar10 = iVar8 - iVar15;
        uVar1 = (iVar10 - 4U >> 2) + 1;
        iVar9 = uVar1 * 4;
        if ((uint)((iVar8 + -1) - iVar15) < 3) {
          iVar18 = 0;
          iVar13 = iVar15;
LAB_0010dddc:
          iVar3 = *(int *)(param_2 + (long)iVar13 * 4);
          iVar9 = -iVar3;
          if (-1 < iVar3) {
            iVar9 = iVar3;
          }
          if (iVar18 < iVar9) {
            iVar18 = iVar9;
          }
          if (iVar13 + 1 < iVar8) {
            lVar12 = param_2 + (long)iVar13 * 4;
            iVar3 = *(int *)(lVar12 + 4);
            iVar9 = -iVar3;
            if (-1 < iVar3) {
              iVar9 = iVar3;
            }
            if (iVar18 < iVar9) {
              iVar18 = iVar9;
            }
            if (iVar13 + 2 < iVar8) {
              iVar9 = *(int *)(lVar12 + 8);
              iVar8 = -iVar9;
              if (-1 < iVar9) {
                iVar8 = iVar9;
              }
              if (iVar18 < iVar8) {
                iVar18 = iVar8;
              }
            }
          }
        }
        else {
          auVar19 = ZEXT816(0);
          lVar12 = 0;
          do {
            lVar14 = lVar12 * 0x10;
            lVar12 = lVar12 + 1;
            puVar4 = (undefined8 *)(param_2 + (long)iVar15 * 4 + lVar14);
            uVar7 = puVar4[1];
            uVar6 = *puVar4;
            uVar20 = MP_INT_ABS((int)uVar6);
            uVar21 = MP_INT_ABS((int)((ulong)uVar6 >> 0x20));
            uVar22 = MP_INT_ABS((int)uVar7);
            uVar23 = MP_INT_ABS((int)((ulong)uVar7 >> 0x20));
            auVar5._4_4_ = uVar21;
            auVar5._0_4_ = uVar20;
            auVar5._8_4_ = uVar22;
            auVar5._12_4_ = uVar23;
            auVar19 = NEON_smax(auVar19,auVar5,4);
          } while ((uint)lVar12 < uVar1);
          iVar18 = NEON_smaxv(auVar19,4);
          iVar13 = iVar9 + iVar15;
          if (iVar9 != iVar10) goto LAB_0010dddc;
        }
        if (iVar18 == 0) goto LAB_0010df44;
        if (iVar18 == 1) {
          iVar8 = AudioAACENCCalcBits(param_1,1,param_2,iVar15,iVar10);
          iVar9 = AudioAACENCCalcBits(param_1,2,param_2,iVar15,iVar10);
          in_w9 = AudioAACENCCalcBits(param_1,3,param_2,iVar15,iVar10);
          iVar18 = 2;
          iVar10 = 3;
          local_10 = 3;
          iVar15 = 1;
LAB_0010deb8:
          *param_4 = iVar8;
          param_4[1] = iVar15;
          if (iVar9 < iVar8) {
            *param_4 = iVar9;
            param_4[1] = iVar18;
            iVar8 = iVar9;
          }
          if ((iVar10 == 3) && (in_w9 < iVar8)) {
            *param_4 = in_w9;
            param_4[1] = local_10;
            iVar8 = in_w9;
          }
        }
        else {
          if (iVar18 == 2) {
            iVar8 = AudioAACENCCalcBits(param_1,3,param_2,iVar15,iVar10);
            iVar9 = AudioAACENCCalcBits(param_1,4,param_2,iVar15,iVar10);
            in_w9 = AudioAACENCCalcBits(param_1,5,param_2,iVar15,iVar10);
            iVar15 = 3;
            local_10 = 5;
            iVar18 = 4;
            iVar10 = 3;
            goto LAB_0010deb8;
          }
          if (iVar18 < 5) {
            iVar8 = AudioAACENCCalcBits(param_1,5,param_2,iVar15,iVar10);
            iVar9 = AudioAACENCCalcBits(param_1,6,param_2,iVar15,iVar10);
            in_w9 = AudioAACENCCalcBits(param_1,7,param_2,iVar15,iVar10);
            iVar15 = 5;
            local_10 = 7;
            iVar18 = 6;
            iVar10 = 3;
            goto LAB_0010deb8;
          }
          if (iVar18 < 8) {
            iVar8 = AudioAACENCCalcBits(param_1,7,param_2,iVar15,iVar10);
            iVar9 = AudioAACENCCalcBits(param_1,8,param_2,iVar15,iVar10);
            in_w9 = AudioAACENCCalcBits(param_1,9,param_2,iVar15,iVar10);
            iVar15 = 7;
            local_10 = 9;
            iVar18 = 8;
            iVar10 = 3;
            goto LAB_0010deb8;
          }
          if (iVar18 < 0xd) {
            iVar8 = AudioAACENCCalcBits(param_1,9,param_2,iVar15,iVar10);
            iVar9 = AudioAACENCCalcBits(param_1,10,param_2,iVar15,iVar10);
            iVar15 = 9;
            iVar18 = 10;
            iVar10 = 2;
            goto LAB_0010deb8;
          }
          iVar8 = AudioAACENCCalcBits(param_1,0xb,param_2,iVar15,iVar10);
          *param_4 = iVar8;
          param_4[1] = 0xb;
        }
      }
      else {
        iVar10 = iVar8 - iVar15;
LAB_0010df44:
        iVar8 = AudioAACENCCalcBits(param_1,0,param_2,iVar15,iVar10);
        *param_4 = iVar8;
        param_4[1] = 0;
      }
      iVar17 = iVar17 + iVar8;
      param_4 = param_4 + (long)param_3 * 3;
      lVar16 = lVar16 + lVar11;
    } while ((int)lVar16 - param_3 < iVar2);
  }
  return iVar17;
}

