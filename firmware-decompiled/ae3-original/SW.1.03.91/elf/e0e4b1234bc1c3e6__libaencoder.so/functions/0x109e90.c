// 功能：功能未能确认；可见对 memcpy、a64_TBL 的调用。
// rea decompile_all
// name: AudioAACENCFilterBank
// address: 0x109e90
// body: available
// range: 0x109e90-0x10a403 inclusive
// range: 0x10a408-0x10a493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109ff0) */
/* WARNING: Removing unreachable block (ram,0x0010a474) */
/* WARNING: Removing unreachable block (ram,0x0010a030) */
/* WARNING: Removing unreachable block (ram,0x0010a468) */
/* WARNING: Removing unreachable block (ram,0x0010a068) */
/* WARNING: Removing unreachable block (ram,0x0010a140) */
/* WARNING: Removing unreachable block (ram,0x0010a198) */
/* WARNING: Removing unreachable block (ram,0x0010a1e4) */

void AudioAACENCFilterBank
               (long param_1,long param_2,void *param_3,int *param_4,void *param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  void *__dest;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  
  iVar11 = *(int *)(param_2 + 8);
  __dest = *(void **)(param_1 + 0x6a69c);
  if (param_6 == 1) {
    memcpy(__dest,param_3,0x2000);
  }
  else {
    memcpy(__dest,param_5,0x1000);
    memcpy((void *)((long)__dest + 0x1000),param_3,0x1000);
    memcpy(param_5,param_3,0x1000);
  }
  if (iVar11 == 2) {
    piVar16 = param_4 + 0x84;
    piVar14 = (int *)((long)__dest + 0x700);
    do {
      piVar2 = piVar14 + 0x80;
      if (param_4 < piVar14 + 0x84 && piVar2 < piVar16 || param_4 < piVar14 + 4 && piVar14 < piVar16
         ) {
        lVar18 = 0x200;
        lVar7 = 0;
        piVar12 = &DAT_00118bbc;
        do {
          *(int *)((long)param_4 + lVar7) =
               (int)((ulong)((long)(*(int *)((long)piVar14 + lVar7) << 1) *
                            (long)*(int *)(AudioAACENCsqrt_table + lVar18 + 0x20)) >> 0x20);
          lVar7 = lVar7 + 4;
          piVar13 = piVar12 + -1;
          *(int *)((long)param_4 + lVar18) =
               (int)((ulong)((long)(*(int *)((long)piVar14 + lVar18) << 1) * (long)*piVar12) >> 0x20
                    );
          lVar18 = lVar18 + 4;
          piVar12 = piVar13;
        } while (piVar13 != (int *)(AudioAACENCpow14 + 0xc));
      }
      else {
        uVar8 = 0;
        lVar7 = 0;
        do {
          uVar20 = ((undefined8 *)((long)piVar14 + lVar7))[1];
          uVar19 = *(undefined8 *)((long)piVar14 + lVar7);
          iVar11 = *(int *)((long)&AudioAACENCsin_window_short_table + lVar7);
          iVar10 = *(int *)((long)&DAT_001189c4 + lVar7);
          uVar8 = uVar8 + 1;
          ((undefined8 *)((long)param_4 + lVar7))[1] =
               CONCAT44((int)((ulong)((long)*(int *)(&UNK_001189cc + lVar7) *
                                     (long)((int)((ulong)uVar20 >> 0x20) << 1)) >> 0x20),
                        (int)((ulong)((long)*(int *)((long)&DAT_001189c8 + lVar7) *
                                     (long)((int)uVar20 << 1)) >> 0x20));
          *(undefined8 *)((long)param_4 + lVar7) =
               CONCAT44((int)((ulong)((long)iVar10 * (long)((int)((ulong)uVar19 >> 0x20) << 1)) >>
                             0x20),(int)((ulong)((long)iVar11 * (long)((int)uVar19 << 1)) >> 0x20));
          puVar6 = (undefined8 *)((long)piVar14 + lVar7 + 0x200);
          uVar20 = puVar6[1];
          uVar19 = *puVar6;
          auVar21._8_8_ = 0x302010007060504;
          auVar21._0_8_ = 0xb0a09080f0e0d0c;
          auVar21 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(&DAT_00118bb0 + -lVar7),auVar21);
          puVar6 = (undefined8 *)((long)param_4 + lVar7 + 0x200);
          puVar6[1] = CONCAT44((int)((ulong)((long)auVar21._12_4_ *
                                            (long)((int)((ulong)uVar20 >> 0x20) << 1)) >> 0x20),
                               (int)((ulong)((long)auVar21._8_4_ * (long)((int)uVar20 << 1)) >> 0x20
                                    ));
          *puVar6 = CONCAT44((int)((ulong)((long)auVar21._4_4_ *
                                          (long)((int)((ulong)uVar19 >> 0x20) << 1)) >> 0x20),
                             (int)((ulong)((long)auVar21._0_4_ * (long)((int)uVar19 << 1)) >> 0x20))
          ;
          lVar7 = lVar7 + 0x10;
        } while (uVar8 < 0x20);
      }
      piVar14 = param_4 + 0x3f;
      piVar12 = param_4 + -0x40;
      uVar17 = 0;
      iVar10 = 0x7fffd886;
      lVar18 = *(long *)(param_1 + 0x6a688);
      lVar7 = *(long *)(param_1 + 0x6a690);
      iVar11 = 0x6487e3;
      do {
        if (uVar17 < 0x20) {
          iVar3 = piVar12[0x100];
          iVar9 = piVar12[0x80] - *piVar14;
        }
        else {
          iVar3 = -*piVar12;
          iVar9 = piVar12[0x80] + piVar14[0x100];
        }
        iVar3 = (piVar14[0x80] + iVar3) * 2;
        piVar14 = piVar14 + -2;
        piVar12 = piVar12 + 2;
        lVar15 = (long)iVar10;
        *(int *)(lVar7 + uVar17 * 4) =
             (int)((ulong)((long)iVar3 * (long)iVar10) >> 0x20) +
             (int)((ulong)((long)(iVar9 << 1) * (long)iVar11) >> 0x20);
        *(int *)(lVar18 + uVar17 * 4) =
             (int)((ulong)((long)iVar10 * (long)(iVar9 << 1)) >> 0x20) -
             (int)((ulong)((long)iVar3 * (long)iVar11) >> 0x20);
        iVar10 = (int)((long)iVar10 * 0x7ff62182 >> 0x1f) - (int)((long)iVar11 * 0x3242abf >> 0x1f);
        uVar17 = uVar17 + 1;
        iVar11 = (int)((long)iVar11 * 0x7ff62182 >> 0x1f) + (int)(lVar15 * 0x3242abf >> 0x1f);
      } while (uVar17 != 0x40);
      AudioAACENCfft(param_1 + 0x65670,lVar7,lVar18,6);
      lVar15 = 0;
      piVar14 = param_4 + 0x7f;
      piVar12 = param_4;
      iVar10 = 0x7fffd886;
      iVar11 = 0x6487e3;
      do {
        piVar13 = (int *)(lVar7 + lVar15);
        piVar1 = (int *)(lVar18 + lVar15);
        lVar15 = lVar15 + 4;
        iVar3 = *piVar13 << 2;
        iVar4 = *piVar1 << 2;
        iVar9 = (int)((ulong)((long)iVar3 * (long)iVar10) >> 0x20) +
                (int)((ulong)((long)iVar4 * (long)iVar11) >> 0x20);
        iVar3 = (int)((ulong)((long)iVar10 * (long)iVar4) >> 0x20) -
                (int)((ulong)((long)iVar3 * (long)iVar11) >> 0x20);
        *piVar12 = -iVar9;
        *piVar14 = iVar3;
        piVar12[0x80] = -iVar3;
        piVar14[0x80] = iVar9;
        lVar5 = (long)iVar10;
        iVar10 = (int)((long)iVar10 * 0x7ff62182 >> 0x1f) - (int)((long)iVar11 * 0x3242abf >> 0x1f);
        iVar11 = (int)((long)iVar11 * 0x7ff62182 >> 0x1f) + (int)(lVar5 * 0x3242abf >> 0x1f);
        piVar14 = piVar14 + -2;
        piVar12 = piVar12 + 2;
      } while (lVar15 != 0x100);
      param_4 = param_4 + 0x80;
      piVar16 = piVar16 + 0x80;
      piVar14 = piVar2;
    } while (piVar2 != (int *)((long)__dest + 0x1700U));
  }
  return;
}

