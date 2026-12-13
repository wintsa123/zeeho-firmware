// 功能：功能未能确认；可见对 memcpy、NEON_scvtf 的调用。
// rea decompile_all
// name: FUN_0010fc10
// address: 0x10fc10
// body: available
// range: 0x10fc10-0x10ff33 inclusive
// range: 0x10ff38-0x110063 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ff30 to 0x104610 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fc10(long param_1,double *param_2,int *param_3,void *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *__dest;
  double *pdVar4;
  int iVar5;
  uint uVar6;
  double *pdVar7;
  uint uVar8;
  void *pvVar9;
  double *pdVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  void *__src;
  uint uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  
  __src = (void *)(param_1 + 0xe18);
  pvVar9 = *(void **)(param_3 + 2);
  __dest = (void *)(param_1 + 0x4018);
  iVar14 = *param_3;
  uVar16 = (ulong)__dest >> 3 & 1;
  uVar15 = (uint)uVar16;
  **(int **)(param_3 + 6) = (int)((double)(uint)(param_5 * 2 * param_3[1]) / *param_2);
  pvVar9 = memcpy((void *)(param_1 + 0x18),pvVar9,(long)iVar14 << 3);
  memcpy((void *)((long)pvVar9 + (long)*param_3 * 8),param_4,(long)*param_3 * 8);
  uVar1 = (0x7fc - uVar15 >> 2) + 1;
  pdVar4 = (double *)(param_1 + (uVar16 + 0x803) * 8);
  do {
    memcpy(__dest,__src,
           -(ulong)((param_3[1] & 0x7fffffffU) >> 0x1e) & 0xfffffff800000000 |
           (ulong)(uint)(param_3[1] << 1) << 3);
    uVar8 = param_3[1] * 2;
    if (uVar8 == 0x800) {
      iVar14 = 0x800;
      if (uVar15 != 0) {
        iVar14 = 0x7ff;
        *(double *)(param_1 + 0x4018) = *(double *)(param_1 + 0x4018) * 5.881302058696747e-07;
      }
      uVar8 = 0;
      pdVar7 = pdVar4;
      pdVar10 = pdVar4;
      piVar13 = &AudioAACENChannWindow_table + uVar16;
      do {
        dVar23 = pdVar10[2];
        uVar8 = uVar8 + 1;
        dVar22 = pdVar10[1];
        dVar21 = *pdVar10;
        auVar20._0_8_ = (long)piVar13[2];
        auVar20._8_8_ = (long)piVar13[3];
        auVar18._0_8_ = (long)*piVar13;
        auVar18._8_8_ = (long)piVar13[1];
        auVar20 = NEON_scvtf(auVar20,8);
        auVar18 = NEON_scvtf(auVar18,8);
        pdVar7[3] = auVar20._8_8_ * 4.656612873077393e-10 * pdVar10[3];
        pdVar7[2] = auVar20._0_8_ * 4.656612873077393e-10 * dVar23;
        pdVar7[1] = auVar18._8_8_ * 4.656612873077393e-10 * dVar22;
        *pdVar7 = auVar18._0_8_ * 4.656612873077393e-10 * dVar21;
        pdVar7 = pdVar7 + 4;
        pdVar10 = pdVar10 + 4;
        piVar13 = piVar13 + 4;
      } while (uVar8 < uVar1);
      iVar5 = uVar1 * 4 + (uint)(uVar15 != 0);
      iVar14 = iVar14 + uVar1 * -4;
      if (0x800 - uVar15 != uVar1 * 4) {
        lVar12 = (long)iVar5;
        *(double *)((long)__dest + lVar12 * 8) =
             *(double *)((long)__dest + lVar12 * 8) *
             (double)(int)(&AudioAACENChannWindow_table)[lVar12] * 4.656612873077393e-10;
        if (iVar14 != 1) {
          lVar3 = lVar12 * 8 + 8;
          *(double *)((long)__dest + lVar3) =
               *(double *)((long)__dest + lVar3) *
               (double)(int)(&AudioAACENChannWindow_table)[iVar5 + 1] * 4.656612873077393e-10;
          if (iVar14 != 2) {
            lVar12 = lVar12 * 8 + 0x10;
            *(double *)((long)__dest + lVar12) =
                 *(double *)((long)__dest + lVar12) *
                 (double)(int)(&AudioAACENChannWindow_table)[iVar5 + 2] * 4.656612873077393e-10;
          }
        }
      }
    }
    else if (0 < (int)uVar8) {
      uVar6 = uVar8;
      if ((int)uVar8 < 5) {
LAB_0010fd3c:
        iVar14 = 1;
        *(double *)(param_1 + 0x4018) = *(double *)(param_1 + 0x4018) * 3.764918074011803e-05;
        if (uVar6 != 1) {
          iVar14 = 2;
          *(double *)(param_1 + 0x4020) = *(double *)(param_1 + 0x4020) * 0.00033880770206451416;
          if (uVar6 != 2) {
            iVar14 = 3;
            *(double *)(param_1 + 0x4028) = *(double *)(param_1 + 0x4028) * 0.0009409436024725437;
            if (uVar6 == 4) {
              *(double *)(param_1 + 0x4030) = *(double *)(param_1 + 0x4030) * 0.001843694131821394;
              iVar14 = 4;
            }
          }
        }
        if (uVar8 == uVar6) goto LAB_0010fedc;
      }
      else {
        if (uVar15 != 0) {
          uVar6 = uVar15;
          goto LAB_0010fd3c;
        }
        uVar6 = 0;
        iVar14 = 0;
      }
      uVar2 = ((uVar8 - uVar6) - 4 >> 2) + 1;
      iVar5 = uVar2 * 4;
      if (2 < (uVar8 - 1) - uVar6) {
        pdVar7 = (double *)(param_1 + ((ulong)uVar6 + 0x803) * 8);
        uVar11 = 0;
        pdVar10 = pdVar7;
        piVar13 = &AudioAACENChannWindowS_table + uVar6;
        do {
          dVar23 = pdVar10[2];
          uVar11 = uVar11 + 1;
          dVar22 = pdVar10[1];
          dVar21 = *pdVar10;
          auVar19._0_8_ = (long)piVar13[2];
          auVar19._8_8_ = (long)piVar13[3];
          auVar17._0_8_ = (long)*piVar13;
          auVar17._8_8_ = (long)piVar13[1];
          auVar20 = NEON_scvtf(auVar19,8);
          auVar18 = NEON_scvtf(auVar17,8);
          pdVar7[3] = auVar20._8_8_ * 4.656612873077393e-10 * pdVar10[3];
          pdVar7[2] = auVar20._0_8_ * 4.656612873077393e-10 * dVar23;
          pdVar7[1] = auVar18._8_8_ * 4.656612873077393e-10 * dVar22;
          *pdVar7 = auVar18._0_8_ * 4.656612873077393e-10 * dVar21;
          pdVar7 = pdVar7 + 4;
          pdVar10 = pdVar10 + 4;
          piVar13 = piVar13 + 4;
        } while (uVar11 < uVar2);
        iVar14 = iVar14 + iVar5;
        if (uVar8 - uVar6 == iVar5) goto LAB_0010fedc;
      }
      lVar12 = (long)iVar14;
      *(double *)((long)__dest + lVar12 * 8) =
           *(double *)((long)__dest + lVar12 * 8) *
           (double)(int)(&AudioAACENChannWindowS_table)[lVar12] * 4.656612873077393e-10;
      if (iVar14 + 1 < (int)uVar8) {
        lVar3 = lVar12 * 8 + 8;
        *(double *)((long)__dest + lVar3) =
             *(double *)((long)__dest + lVar3) *
             (double)(int)(&AudioAACENChannWindowS_table)[iVar14 + 1] * 4.656612873077393e-10;
        if (iVar14 + 2 < (int)uVar8) {
          lVar12 = lVar12 * 8 + 0x10;
          *(double *)((long)__dest + lVar12) =
               *(double *)((long)__dest + lVar12) *
               (double)(int)(&AudioAACENChannWindowS_table)[iVar14 + 2] * 4.656612873077393e-10;
        }
      }
    }
LAB_0010fedc:
    __src = (void *)((long)__src + 0x400);
    AudioAACENCrfft(param_1,__dest,8);
    if (__src == (void *)(param_1 + 0x2e18)) {
      memcpy(*(void **)(param_3 + 2),param_4,(long)*param_3 << 3);
      return;
    }
  } while( true );
}

