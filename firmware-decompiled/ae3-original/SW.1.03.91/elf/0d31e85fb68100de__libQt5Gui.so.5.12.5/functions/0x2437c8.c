// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002437c8
// address: 0x2437c8
// body: available
// range: 0x2437c8-0x244057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002437c8(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long *plVar2;
  void **ppvVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  void *pvVar16;
  void *pvVar17;
  int *piVar18;
  long lVar19;
  ulong uVar20;
  char *pcVar21;
  long lVar22;
  void *pvVar23;
  char *pcVar24;
  uint *puVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int local_1f7c [3];
  void *local_1f70 [6];
  void *local_1f40 [3];
  char acStack_1f28 [4];
  uint local_1f24 [1993];
  
  bVar7 = (param_3 & 0xc0) == 0x40 || *(int *)(param_2 + 0x30) == 5;
  uVar8 = 0;
  if (*(int *)(param_2 + 0x30) == 4) {
    uVar8 = 0xff000000;
  }
  lVar22 = 0;
  do {
    lVar19 = lVar22 + 8;
    acStack_1f28[lVar22 + 1] = '\0';
    lVar22 = lVar19;
  } while (lVar19 != 0x1f28);
  plVar2 = (long *)(param_1 + 0x20);
  iVar14 = 0;
  if (*(int *)(*(long *)(param_1 + 0x20) + 4) != 0) {
    ppvVar3 = local_1f70 + 6;
    FUN_0023f324(ppvVar3,plVar2);
    FUN_0023f5a0(plVar2,0x100);
    iVar29 = 0;
    iVar14 = 0;
LAB_00243884:
    if (iVar29 < *(int *)(*plVar2 + 4)) {
      puVar9 = (uint *)FUN_0023e488(ppvVar3,iVar29);
      uVar6 = uVar8 | *puVar9;
      uVar13 = uVar6 % 0x3e5;
      do {
        pcVar21 = acStack_1f28 + (long)(int)uVar13 * 8 + 1;
        uVar1 = uVar13;
        do {
          if (*pcVar21 == '\0') {
            puVar9 = (uint *)FUN_00244de4(plVar2,iVar14);
            *puVar9 = uVar6;
            uVar20 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
            acStack_1f28[uVar20] = (char)iVar14;
            iVar14 = iVar14 + 1;
            *(uint *)((long)local_1f24 + uVar20) = uVar6;
            acStack_1f28[uVar20 + 1] = '\x01';
LAB_00243938:
            iVar29 = iVar29 + 1;
            goto LAB_00243884;
          }
          if (*(uint *)(pcVar21 + 3) == uVar6) goto LAB_00243938;
          uVar1 = uVar1 + 1;
          pcVar21 = pcVar21 + 8;
          uVar13 = 0;
        } while (uVar1 != 0x3e5);
      } while( true );
    }
    FUN_0023f14c(ppvVar3);
  }
  if ((param_3 & 0xc0) != 0x40) {
    FUN_0023f5a0(plVar2,0x100);
    pcVar21 = *(char **)(param_1 + 0x28);
    lVar22 = *(long *)(param_2 + 0x28);
    for (iVar29 = 0; iVar29 < *(int *)(param_2 + 8); iVar29 = iVar29 + 1) {
      iVar27 = 0;
      pcVar24 = pcVar21;
LAB_00243984:
      if (iVar27 < *(int *)(param_2 + 4)) {
        uVar6 = uVar8 | *(uint *)(lVar22 + (long)iVar27 * 4);
        uVar13 = uVar6 % 0x3e5;
        do {
          pcVar10 = acStack_1f28 + (long)(int)uVar13 * 8 + 1;
          uVar1 = uVar13;
          do {
            if (*pcVar10 == '\0') {
              if (iVar14 == 0x100) {
                iVar29 = *(int *)(param_2 + 8);
                bVar7 = true;
                iVar27 = *(int *)(param_2 + 4);
              }
              else {
                puVar9 = (uint *)FUN_00244de4(plVar2,iVar14);
                *puVar9 = uVar6;
                uVar20 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
                acStack_1f28[uVar20] = (char)iVar14;
                iVar14 = iVar14 + 1;
                *(uint *)((long)local_1f24 + uVar20) = uVar6;
                acStack_1f28[uVar20 + 1] = '\x01';
              }
LAB_002439f8:
              iVar27 = iVar27 + 1;
              *pcVar24 = acStack_1f28
                         [-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3];
              pcVar24 = pcVar24 + 1;
              goto LAB_00243984;
            }
            if (*(uint *)(pcVar10 + 3) == uVar6) goto LAB_002439f8;
            uVar1 = uVar1 + 1;
            pcVar10 = pcVar10 + 8;
            uVar13 = 0;
          } while (uVar1 != 0x3e5);
        } while( true );
      }
      lVar22 = lVar22 + *(long *)(param_2 + 0x38);
      pcVar21 = pcVar21 + *(long *)(param_1 + 0x38);
    }
  }
  if (bVar7) {
    iVar14 = 0x100;
  }
  FUN_0023f5a0(plVar2,iVar14);
  if (bVar7) {
    iVar14 = 0;
    do {
      iVar29 = 0;
      iVar27 = iVar14 * 0x24;
      do {
        iVar28 = 0;
        do {
          uVar8 = FUN_00244910(iVar14 * 0x33,iVar29,iVar28 * 0x33);
          puVar9 = (uint *)FUN_00244de4(plVar2,iVar28 + iVar27);
          *puVar9 = uVar8 | 0xff000000;
          iVar28 = iVar28 + 1;
        } while (iVar28 != 6);
        iVar29 = iVar29 + 0x33;
        iVar27 = iVar27 + 6;
      } while (iVar29 != 0x132);
      iVar14 = iVar14 + 1;
    } while (iVar14 != 6);
    pcVar21 = *(char **)(param_1 + 0x28);
    puVar9 = *(uint **)(param_2 + 0x28);
    if ((param_3 & 0x30) == 0x20) {
      for (iVar14 = 0; iVar14 < *(int *)(param_2 + 8); iVar14 = iVar14 + 1) {
        iVar29 = *(int *)(param_2 + 4);
        pcVar24 = pcVar21;
        for (puVar25 = puVar9; puVar25 < puVar9 + iVar29; puVar25 = puVar25 + 1) {
          uVar8 = *puVar25;
          *pcVar24 = (char)(((uVar8 & 0xff) * 5 + 0x7f) / 0xff) +
                     ((char)(((uVar8 >> 8 & 0xff) * 5 + 0x7f) / 0xff) +
                     (char)(((uVar8 >> 0x10 & 0xff) * 5 + 0x7f) / 0xff) * '\x06') * '\x06';
          pcVar24 = pcVar24 + 1;
        }
        puVar9 = (uint *)((long)puVar9 + *(long *)(param_2 + 0x38));
        pcVar21 = pcVar21 + *(long *)(param_1 + 0x38);
      }
    }
    else if ((param_3 & 0x30) == 0) {
      uVar15 = (ulong)(*(int *)(param_2 + 4) * 9);
      uVar20 = uVar15 << 2;
      if (0x1ffffffffffffffe < uVar15) {
        uVar20 = 0xffffffffffffffff;
      }
      local_1f70[0] = operator_new__(uVar20);
      iVar14 = 1;
      uVar8 = 0;
      lVar22 = (long)*(int *)(param_2 + 4) * 4;
      local_1f70[3] = (void *)((long)local_1f70[0] + lVar22);
      local_1f70[1] = (void *)((long)local_1f70[0] + lVar22 + lVar22);
      local_1f70[4] = (void *)((long)local_1f70[1] + lVar22);
      local_1f70[2] = (void *)((long)local_1f70[1] + lVar22 + lVar22);
      local_1f70[5] = (void *)((long)local_1f70[2] + lVar22);
      local_1f40[0] = (void *)((long)local_1f70[2] + lVar22 + lVar22);
      local_1f40[1] = (void *)((long)local_1f40[0] + lVar22);
      local_1f40[2] = (void *)((long)local_1f40[1] + lVar22);
      while (iVar29 = *(int *)(param_2 + 8), (int)uVar8 < iVar29) {
        if ((int)uVar8 < iVar29 + -1) {
          lVar19 = (long)puVar9 + *(long *)(param_2 + 0x38);
        }
        else {
          lVar19 = *(long *)(param_2 + 0x28);
        }
        lVar11 = 0;
        do {
          uVar13 = *(uint *)(param_2 + 4);
          uVar20 = (ulong)uVar13;
          pvVar23 = local_1f70[lVar11];
          pvVar16 = local_1f70[lVar11 + 3];
          if ((uVar8 & 1) == 0) {
            pvVar17 = pvVar16;
            if (uVar8 == 0) {
              for (lVar12 = 0; (int)lVar12 < (int)uVar13; lVar12 = lVar12 + 1) {
                *(uint *)((long)pvVar23 + lVar12 * 4) =
                     (uint)*(byte *)((long)puVar9 + lVar12 * 4 + lVar11);
              }
            }
          }
          else {
            pvVar17 = pvVar23;
            pvVar23 = pvVar16;
          }
          if (iVar14 < iVar29) {
            for (lVar12 = 0; (int)lVar12 < (int)uVar13; lVar12 = lVar12 + 1) {
              *(uint *)((long)pvVar17 + lVar12 * 4) = (uint)*(byte *)(lVar19 + lVar11 + lVar12 * 4);
            }
          }
          if ((uVar8 & 1) == 0) {
            lVar12 = (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar20 << 2) - 8;
            piVar26 = (int *)((long)pvVar23 + lVar12);
            piVar18 = (int *)((long)pvVar17 + lVar12);
            while (iVar27 = (int)uVar20, 0 < iVar27) {
              iVar28 = piVar26[1];
              local_1f7c[2] = 0;
              local_1f7c[1] = (iVar28 * 5 + 0x80) / 0xff;
              local_1f7c[0] = 5;
              piVar4 = local_1f7c + 1;
              if (5 < local_1f7c[1]) {
                piVar4 = local_1f7c;
              }
              if (*piVar4 < 0) {
                piVar4 = local_1f7c + 2;
              }
              iVar5 = *piVar4;
              *(int *)((long)piVar26 + (long)local_1f70[lVar11 + 6] + (4 - (long)pvVar23)) = iVar5;
              iVar28 = iVar28 + iVar5 * -0x33;
              if (iVar27 != 1) {
                *piVar26 = *piVar26 + (iVar28 * 7 >> 4);
                *piVar18 = *piVar18 + (iVar28 >> 4);
              }
              piVar18[1] = piVar18[1] + (iVar28 * 5 >> 4);
              if (iVar27 < (int)uVar13) {
                piVar18[2] = piVar18[2] + (iVar28 * 3 >> 4);
              }
              piVar26 = piVar26 + -1;
              piVar18 = piVar18 + -1;
              uVar20 = (ulong)(iVar27 - 1);
            }
          }
          else {
            lVar12 = 0;
            iVar27 = 0;
            while (iVar27 < (int)uVar13) {
              iVar28 = *(int *)((long)pvVar23 + lVar12);
              local_1f7c[2] = 0;
              local_1f7c[1] = (iVar28 * 5 + 0x80) / 0xff;
              local_1f7c[0] = 5;
              piVar26 = local_1f7c + 1;
              if (5 < local_1f7c[1]) {
                piVar26 = local_1f7c;
              }
              if (*piVar26 < 0) {
                piVar26 = local_1f7c + 2;
              }
              iVar5 = *piVar26;
              *(int *)((long)local_1f70[lVar11 + 6] + lVar12) = iVar5;
              iVar28 = iVar28 + iVar5 * -0x33;
              if (iVar27 + 1 < (int)uVar13) {
                *(int *)((long)pvVar23 + lVar12 + 4) =
                     *(int *)((long)pvVar23 + lVar12 + 4) + (iVar28 * 7 >> 4);
                *(int *)((long)pvVar17 + lVar12 + 4) =
                     *(int *)((long)pvVar17 + lVar12 + 4) + (iVar28 >> 4);
              }
              *(int *)((long)pvVar17 + lVar12) =
                   *(int *)((long)pvVar17 + lVar12) + (iVar28 * 5 >> 4);
              if (1 < iVar27) {
                *(int *)((long)pvVar17 + lVar12 + -4) =
                     *(int *)((long)pvVar17 + lVar12 + -4) + (iVar28 * 3 >> 4);
              }
              lVar12 = lVar12 + 4;
              iVar27 = iVar27 + 1;
            }
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 != 3);
        uVar8 = uVar8 + 1;
        for (lVar19 = 0; (int)lVar19 < *(int *)(param_2 + 4); lVar19 = lVar19 + 1) {
          pcVar21[lVar19] =
               (char)*(undefined4 *)((long)local_1f40[0] + lVar19 * 4) +
               ((char)*(undefined4 *)((long)local_1f40[1] + lVar19 * 4) +
               (char)*(undefined4 *)((long)local_1f40[1] + lVar22 + lVar19 * 4) * '\x06') * '\x06';
        }
        iVar14 = iVar14 + 1;
        puVar9 = (uint *)((long)puVar9 + *(long *)(param_2 + 0x38));
        pcVar21 = pcVar21 + *(long *)(param_1 + 0x38);
      }
      operator_delete__(local_1f70[0]);
    }
    else {
      for (uVar20 = 0; (int)uVar20 < *(int *)(param_2 + 8); uVar20 = (ulong)((int)uVar20 + 1)) {
        iVar14 = *(int *)(param_2 + 4);
        uVar15 = 0;
        for (puVar25 = puVar9; puVar25 < puVar9 + iVar14; puVar25 = puVar25 + 1) {
          iVar29 = (&DAT_004273dc)[(uVar20 & 0xf) * 0x10 + (uVar15 & 0xf)] * 0x100;
          uVar8 = *puVar25;
          pcVar21[uVar15] =
               (char)(iVar29 + (uVar8 & 0xff) * 0x506 >> 0x10) +
               ((char)(iVar29 + (uVar8 >> 8 & 0xff) * 0x506 >> 0x10) +
               (char)(iVar29 + (uVar8 >> 0x10 & 0xff) * 0x506 >> 0x10) * '\x06') * '\x06';
          uVar15 = uVar15 + 1;
        }
        puVar9 = (uint *)((long)puVar9 + *(long *)(param_2 + 0x38));
        pcVar21 = pcVar21 + *(long *)(param_1 + 0x38);
      }
    }
    if ((*(int *)(param_2 + 0x30) != 4) && (*(int *)(param_2 + 0x30) != 7)) {
      FUN_00244d30(plVar2);
      *(undefined4 *)
       (*(long *)(param_1 + 0x20) + *(long *)(*(long *)(param_1 + 0x20) + 0x10) + 0x360) = 0;
      local_1f40[0] = *(void **)(param_2 + 4);
      lVar11 = QImageData::create(local_1f70 + 6,1);
      FUN_00242c84(lVar11,param_2,param_3,1);
      lVar19 = *(long *)(param_1 + 0x28);
      lVar22 = *(long *)(lVar11 + 0x28);
      for (iVar14 = 0; iVar14 < *(int *)(param_2 + 8); iVar14 = iVar14 + 1) {
        for (lVar12 = 0; uVar8 = (uint)lVar12, (int)uVar8 < *(int *)(param_2 + 4);
            lVar12 = lVar12 + 1) {
          if (((uint)*(byte *)(lVar22 + ((int)uVar8 >> 3)) & 0x80 >> (uVar8 & 7)) == 0) {
            *(undefined1 *)(lVar19 + lVar12) = 0xd8;
          }
        }
        lVar22 = lVar22 + *(long *)(lVar11 + 0x38);
        lVar19 = lVar19 + *(long *)(param_1 + 0x38);
      }
      *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 4;
      FUN_00244d04(lVar11);
    }
  }
  return;
}

