// 功能：功能未能确认；可见对 AudioMP3ENCmuls3、AudioMP3ENCmuls 的调用。
// rea decompile_all
// name: FUN_00115e64
// address: 0x115e64
// body: available
// range: 0x115e64-0x115e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115e64(long param_1)

{
  int *piVar1;
  void *__src;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  void *pvVar19;
  undefined8 *puVar20;
  int *piVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lStack_a8;
  void *pvStack_a0;
  int iStack_90;
  int iStack_8c;
  long lStack_88;
  long lStack_80;
  void *pvStack_30;
  void *pvStack_28;
  int iStack_c;
  long lStack_8;
  
  if (*(int *)(param_1 + 0x43f8) < 1) {
    return;
  }
  pvStack_a0 = (void *)(param_1 + 0x58c0);
  lStack_a8 = param_1 + 0x7cc0;
  iStack_90 = 0;
  lStack_88 = param_1 + 0x538;
LAB_00115edc:
  if (0 < *(int *)(param_1 + 0x43f4)) {
    iStack_8c = 0;
    __src = (void *)((long)pvStack_a0 + 0x900);
    pvStack_30 = pvStack_a0;
    lStack_80 = lStack_a8;
    pvStack_28 = __src;
LAB_00115f14:
    lVar25 = lStack_88 + 0x900;
    *(long *)(param_1 + 0xa118) = lStack_80;
    *(void **)(param_1 + 0xa120) = pvStack_28;
    pvVar19 = pvStack_28;
    do {
      FUN_001152b0(lStack_88,pvVar19);
      lVar18 = lStack_88 + 0x80;
      lStack_88 = lStack_88 + 0x100;
      FUN_001152b0(lVar18,*(long *)(param_1 + 0xa120) + 0x80);
      lVar18 = *(long *)(param_1 + 0xa120);
      pvVar19 = (void *)(lVar18 + 0x100);
      iVar11 = *(int *)(lVar18 + 0xac);
      iVar6 = *(int *)(lVar18 + 0x84);
      iVar7 = *(int *)(lVar18 + 0x8c);
      iVar8 = *(int *)(lVar18 + 0x94);
      iVar9 = *(int *)(lVar18 + 0x9c);
      iVar10 = *(int *)(lVar18 + 0xa4);
      iVar14 = *(int *)(lVar18 + 0xb4);
      iVar13 = *(int *)(lVar18 + 0xbc);
      iVar15 = *(int *)(lVar18 + 0xc4);
      *(void **)(param_1 + 0xa120) = pvVar19;
      *(int *)(lVar18 + 0xac) = -iVar11;
      *(int *)(lVar18 + 0x84) = -iVar6;
      *(int *)(lVar18 + 0x8c) = -iVar7;
      *(int *)(lVar18 + 0x94) = -iVar8;
      *(int *)(lVar18 + 0x9c) = -iVar9;
      *(int *)(lVar18 + 0xa4) = -iVar10;
      *(int *)(lVar18 + 0xb4) = -iVar14;
      *(int *)(lVar18 + 0xbc) = -iVar13;
      *(int *)(lVar18 + 0xc4) = -iVar15;
      *(int *)(lVar18 + 0xcc) = -*(int *)(lVar18 + 0xcc);
      *(int *)(lVar18 + 0xd4) = -*(int *)(lVar18 + 0xd4);
      *(int *)(lVar18 + 0xdc) = -*(int *)(lVar18 + 0xdc);
      *(int *)(lVar18 + 0xe4) = -*(int *)(lVar18 + 0xe4);
      *(int *)(lVar18 + 0xec) = -*(int *)(lVar18 + 0xec);
      *(int *)(lVar18 + 0xf4) = -*(int *)(lVar18 + 0xf4);
      *(int *)(lVar18 + 0xfc) = -*(int *)(lVar18 + 0xfc);
    } while (lStack_88 != lVar25);
    iStack_c = 1;
    lStack_8 = 0;
    do {
      pvVar19 = (void *)((long)pvStack_28 + (long)*(int *)(AudioMP3ENCorder + lStack_8 * 4) * 4);
      *(void **)(param_1 + 0xa108) =
           (void *)((long)pvStack_30 + (long)*(int *)(AudioMP3ENCorder + lStack_8 * 4) * 4);
      *(void **)(param_1 + 0xa110) = pvVar19;
      if ((int)lStack_8 < *(int *)(param_1 + 0x90)) {
        lVar25 = 0;
        lVar18 = 0x880;
        piVar21 = (int *)(param_1 + 0xa0c0);
        piVar22 = &DAT_001211e0;
        while( true ) {
          iVar6 = AudioMP3ENCmuls3((long)piVar22[0x12],(long)*(int *)((long)pvVar19 + lVar25 * 0x20)
                                  );
          iVar7 = AudioMP3ENCmuls3((long)piVar22[0x1b],
                                   (long)*(int *)(*(long *)(param_1 + 0xa110) + lVar18));
          iVar8 = AudioMP3ENCmuls3((long)*piVar22,
                                   (long)*(int *)(*(long *)(param_1 + 0xa108) + lVar25 * 0x20));
          piVar1 = (int *)(*(long *)(param_1 + 0xa108) + lVar18);
          lVar18 = lVar18 + -0x80;
          iVar9 = AudioMP3ENCmuls3((long)piVar22[9],(long)*piVar1);
          iVar11 = *(int *)((long)&DAT_00121270 + lVar25);
          lVar25 = lVar25 + 4;
          iVar10 = AudioMP3ENCmuls((long)(iVar8 - iVar9),(long)iVar11);
          *piVar21 = iVar7 + iVar6 + iVar10 * -0x17;
          iVar11 = AudioMP3ENCmuls((long)(iVar7 + iVar6),(long)iVar11);
          piVar21[9] = (iVar8 - iVar9) + iVar11 * 0x17;
          if (lVar25 == 0x24) break;
          pvVar19 = *(void **)(param_1 + 0xa110);
          piVar21 = piVar21 + 1;
          piVar22 = piVar22 + 1;
        }
        iVar15 = *(int *)(param_1 + 0xa0fc) - *(int *)(param_1 + 0xa0ec);
        iVar11 = *(int *)(param_1 + 0xa0fc) + *(int *)(param_1 + 0xa0ec);
        iVar2 = *(int *)(param_1 + 0xa0d8) - *(int *)(param_1 + 0xa0c8);
        iVar6 = *(int *)(param_1 + 0xa0e0) + *(int *)(param_1 + 0xa0c0);
        iVar7 = *(int *)(param_1 + 0xa100) + *(int *)(param_1 + 0xa0e8);
        iVar3 = *(int *)(param_1 + 0xa0e0) - *(int *)(param_1 + 0xa0c0);
        iVar8 = *(int *)(param_1 + 0xa104) + *(int *)(param_1 + 0xa0e4);
        iVar16 = *(int *)(param_1 + 0xa0f8) - *(int *)(param_1 + 0xa0f0);
        iVar9 = *(int *)(param_1 + 0xa0f8) + *(int *)(param_1 + 0xa0f0);
        iVar4 = *(int *)(param_1 + 0xa0d4) - *(int *)(param_1 + 0xa0cc);
        iVar10 = *(int *)(param_1 + 0xa0c4) + *(int *)(param_1 + 0xa0dc);
        iVar14 = *(int *)(param_1 + 0xa0d4) + *(int *)(param_1 + 0xa0cc);
        iVar17 = *(int *)(param_1 + 0xa104) - *(int *)(param_1 + 0xa0e4);
        iVar13 = *(int *)(param_1 + 0xa0d8) + *(int *)(param_1 + 0xa0c8);
        piVar21 = *(int **)(param_1 + 0xa118);
        iVar12 = AudioMP3ENCmuls((long)(*(int *)(param_1 + 0xa100) - *(int *)(param_1 + 0xa0e8)),
                                 0x6ed9eba0);
        lVar18 = (long)iVar13;
        iVar13 = (iVar6 + iVar13) - iVar14;
        piVar21[0x11] = iVar13 - (iVar10 - *(int *)(param_1 + 0xa0d0));
        iVar13 = AudioMP3ENCmuls((long)iVar13,0x3fffffff);
        lVar25 = (long)iVar14;
        iVar13 = (iVar10 - *(int *)(param_1 + 0xa0d0)) + iVar13;
        lVar23 = (long)iVar17;
        iVar14 = AudioMP3ENCmuls((long)((iVar17 - iVar15) - iVar16),0x6ed9eba0);
        lVar26 = (long)iVar15;
        lVar24 = (long)iVar16;
        piVar21[5] = iVar13 + iVar14;
        piVar21[6] = iVar14 - iVar13;
        iVar10 = AudioMP3ENCmuls((long)iVar10,0x3fffffff);
        iVar10 = *(int *)(param_1 + 0xa0d0) + iVar10;
        iVar14 = AudioMP3ENCmuls(lVar23,0x7e0e2e31);
        iVar13 = AudioMP3ENCmuls(lVar26,0x5246dd48);
        iVar15 = AudioMP3ENCmuls(lVar24,0x2bc750e8);
        iVar14 = iVar15 + iVar13 + iVar14 + iVar12;
        iVar13 = AudioMP3ENCmuls((long)-iVar6,0xffffffffe9c5e583);
        iVar15 = AudioMP3ENCmuls(lVar18,0xffffffff9df24176);
        iVar16 = AudioMP3ENCmuls(lVar25,0x7847d908);
        iVar13 = iVar16 + iVar13 + (iVar10 - iVar15);
        piVar21[1] = iVar14 + iVar13;
        piVar21[2] = iVar14 - iVar13;
        iVar13 = AudioMP3ENCmuls(lVar23,0x5246dd48);
        iVar15 = AudioMP3ENCmuls(lVar26,0x2bc750e8);
        iVar14 = AudioMP3ENCmuls(lVar24,0x7e0e2e31);
        iVar14 = ((iVar13 - iVar12) - iVar15) + iVar14;
        iVar13 = AudioMP3ENCmuls((long)-iVar6,0xffffffff9df24176);
        iVar15 = AudioMP3ENCmuls(lVar18,0x7847d908);
        iVar16 = AudioMP3ENCmuls(lVar25,0xffffffffe9c5e583);
        iVar13 = iVar16 + iVar13 + (iVar10 - iVar15);
        piVar21[9] = iVar14 + iVar13;
        piVar21[10] = iVar14 - iVar13;
        iVar14 = AudioMP3ENCmuls(lVar23,0x2bc750e8);
        iVar13 = AudioMP3ENCmuls(lVar26,0x7e0e2e31);
        iVar15 = AudioMP3ENCmuls(lVar24,0x5246dd48);
        iVar6 = AudioMP3ENCmuls((long)iVar6,0x7847d908);
        iVar16 = AudioMP3ENCmuls(lVar18,0xffffffffe9c5e583);
        iVar17 = AudioMP3ENCmuls(lVar25,0xffffffff9df24176);
        iVar6 = (iVar16 + iVar6) - (iVar10 + iVar17);
        iVar10 = (iVar13 + iVar14) - (iVar15 + iVar12);
        piVar21[0xd] = iVar10 + iVar6;
        piVar21[0xe] = iVar10 - iVar6;
        iVar6 = iVar8 + iVar11 + iVar9;
        lVar18 = (long)iVar11;
        lVar25 = (long)iVar9;
        *piVar21 = iVar7 + *(int *)(param_1 + 0xa0f4) + iVar6;
        lVar26 = (long)iVar3;
        iVar11 = AudioMP3ENCmuls((long)iVar6,0x3fffffff);
        iVar11 = iVar11 - (iVar7 + *(int *)(param_1 + 0xa0f4));
        lVar24 = (long)iVar2;
        lVar23 = (long)iVar4;
        iVar6 = AudioMP3ENCmuls((long)((iVar3 - iVar2) + iVar4),0x6ed9eba0);
        piVar21[0xb] = iVar11 + iVar6;
        piVar21[0xc] = iVar11 - iVar6;
        iVar10 = AudioMP3ENCmuls((long)(*(int *)(param_1 + 0xa0dc) - *(int *)(param_1 + 0xa0c4)),
                                 0x6ed9eba0);
        iVar9 = *(int *)(param_1 + 0xa0f4);
        iVar11 = AudioMP3ENCmuls((long)iVar7,0x3fffffff);
        iVar9 = iVar9 - iVar11;
        iVar11 = AudioMP3ENCmuls((long)iVar8,0x7847d908);
        iVar6 = AudioMP3ENCmuls(lVar18,0xffffffffe9c5e583);
        iVar7 = AudioMP3ENCmuls(lVar25,0xffffffff9df24176);
        iVar11 = (iVar7 - iVar9) + iVar6 + iVar11;
        iVar6 = AudioMP3ENCmuls(lVar26,0x2bc750e8);
        iVar7 = AudioMP3ENCmuls(lVar24,0x7e0e2e31);
        iVar14 = AudioMP3ENCmuls(lVar23,0x5246dd48);
        iVar6 = iVar14 + iVar7 + iVar6 + iVar10;
        piVar21[3] = iVar11 + iVar6;
        piVar21[4] = iVar11 - iVar6;
        iVar11 = AudioMP3ENCmuls((long)-iVar8,0xffffffff9df24176);
        iVar6 = AudioMP3ENCmuls(lVar18,0x7847d908);
        iVar7 = AudioMP3ENCmuls(lVar25,0xffffffffe9c5e583);
        iVar11 = (iVar11 - iVar7) + (iVar9 - iVar6);
        iVar6 = AudioMP3ENCmuls(lVar26,0x5246dd48);
        iVar7 = AudioMP3ENCmuls(lVar24,0x2bc750e8);
        iVar14 = AudioMP3ENCmuls(lVar23,0x7e0e2e31);
        iVar6 = (iVar6 + iVar10) - (iVar14 + iVar7);
        piVar21[7] = iVar11 + iVar6;
        piVar21[8] = iVar11 - iVar6;
        iVar11 = AudioMP3ENCmuls((long)-iVar8,0xffffffffe9c5e583);
        iVar6 = AudioMP3ENCmuls(lVar18,0xffffffff9df24176);
        iVar7 = AudioMP3ENCmuls(lVar25,0x7847d908);
        iVar11 = (iVar11 - iVar7) + (iVar9 - iVar6);
        iVar6 = AudioMP3ENCmuls(lVar26,0x7e0e2e31);
        iVar7 = AudioMP3ENCmuls(lVar24,0x5246dd48);
        iVar8 = AudioMP3ENCmuls(lVar23,0x2bc750e8);
        puVar20 = *(undefined8 **)(param_1 + 0xa118);
        iVar6 = (iVar7 + iVar6) - (iVar8 + iVar10);
        piVar21[0xf] = iVar11 + iVar6;
        piVar21[0x10] = iVar11 - iVar6;
LAB_001166d8:
        if (lStack_8 != 0) {
          lVar25 = 0x1c;
          do {
            lVar18 = -4 - lVar25;
            iVar11 = *(int *)(&DAT_001212a0 + lVar25);
            iVar7 = AudioMP3ENCmuls((long)*(int *)((long)puVar20 + lVar25),(long)iVar11);
            iVar6 = *(int *)(&UNK_001212c0 + lVar25);
            iVar8 = AudioMP3ENCmuls((long)*(int *)(*(long *)(param_1 + 0xa118) + lVar18),(long)iVar6
                                   );
            iVar6 = AudioMP3ENCmuls((long)*(int *)(*(long *)(param_1 + 0xa118) + lVar25),(long)iVar6
                                   );
            iVar11 = AudioMP3ENCmuls((long)*(int *)(*(long *)(param_1 + 0xa118) + lVar18),
                                     (long)iVar11);
            puVar20 = *(undefined8 **)(param_1 + 0xa118);
            *(int *)((long)puVar20 + lVar18) = iVar7 + iVar8;
            *(int *)((long)puVar20 + lVar25) = iVar6 - iVar11;
            bVar5 = lVar25 != 0;
            lVar25 = lVar25 + -4;
          } while (bVar5);
          *(undefined8 **)(param_1 + 0xa118) = puVar20 + 9;
          goto joined_r0x001167c8;
        }
        *(undefined8 **)(param_1 + 0xa118) = puVar20 + 9;
      }
      else {
        puVar20 = *(undefined8 **)(param_1 + 0xa118);
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0;
        puVar20[3] = 0;
        puVar20[4] = 0;
        puVar20[5] = 0;
        puVar20[6] = 0;
        puVar20[7] = 0;
        puVar20[8] = 0;
        if ((int)lStack_8 <= *(int *)(param_1 + 0x90)) goto LAB_001166d8;
        *(undefined8 **)(param_1 + 0xa118) = puVar20 + 9;
joined_r0x001167c8:
        if (iStack_c == 0x20) goto LAB_001167cc;
      }
      lStack_8 = lStack_8 + 1;
      iStack_c = iStack_c + 1;
    } while( true );
  }
  goto LAB_00116830;
LAB_001167cc:
  lStack_80 = lStack_80 + 0x1200;
  pvStack_28 = (void *)((long)pvStack_28 + -0x900);
  iStack_8c = iStack_8c + 1;
  pvStack_30 = (void *)((long)pvStack_30 + 0x900);
  if (*(int *)(param_1 + 0x43f4) <= iStack_8c) goto code_r0x00116814;
  goto LAB_00115f14;
code_r0x00116814:
  if (*(int *)(param_1 + 0x43f4) == 1) {
    *(void **)(param_1 + 0xa108) = pvStack_a0;
    *(void **)(param_1 + 0xa110) = __src;
    memmove(pvStack_a0,__src,0x900);
  }
LAB_00116830:
  pvStack_a0 = (void *)((long)pvStack_a0 + 0x1200);
  iStack_90 = iStack_90 + 1;
  lStack_a8 = lStack_a8 + 0x900;
  lStack_88 = param_1 + 0x1eb4;
  if (*(int *)(param_1 + 0x43f8) <= iStack_90) {
    return;
  }
  goto LAB_00115edc;
}

