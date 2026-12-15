// 功能：功能未能确认；可见对 perror、calloc 的调用。
// rea decompile_all
// name: FUN_00406e24
// address: 0x406e24
// body: available
// range: 0x406e24-0x4072ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00406e24(undefined8 param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint *puVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  ulong *__ptr;
  uint *__ptr_00;
  char *pcVar11;
  void *__ptr_01;
  undefined8 *puVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  undefined **ppuVar16;
  FILE *__stream;
  long lVar17;
  uint *puVar18;
  uint uVar19;
  ulong *puVar20;
  ulong uVar21;
  undefined *puVar22;
  ulong uVar23;
  size_t __size;
  int *piVar24;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  __ptr = (ulong *)FUN_00404068();
  if (__ptr == (ulong *)0x0) {
    perror("Cannot get device feature names");
    return 1;
  }
  if (*__ptr == 0) {
    __ptr_00 = (uint *)0x0;
LAB_00406edc:
    __ptr_01 = calloc(*__ptr + 0xc,0x30);
    if (__ptr_01 == (void *)0x0) goto LAB_00406eb0;
    puVar12 = (undefined8 *)((long)__ptr_01 + 0xc);
    for (ppuVar16 = &PTR_s_rx_0041c243_9_00419df0; ppuVar16 != (undefined **)&DAT_00419fd0;
        ppuVar16 = ppuVar16 + 5) {
      *puVar12 = 0;
      puVar12[1] = 0;
      uVar5 = *(undefined4 *)(ppuVar16 + 4);
      puVar22 = *ppuVar16;
      puVar12[2] = 0;
      *(undefined **)((long)puVar12 + -0xc) = puVar22;
      *(undefined4 *)((long)puVar12 + -4) = 10;
      *(uint **)((long)puVar12 + 4) = &local_10;
      *(undefined4 *)((long)puVar12 + 0x14) = uVar5;
      *(undefined4 *)(puVar12 + 3) = 0;
      *(uint **)((long)puVar12 + 0x1c) = &local_c;
      puVar12 = puVar12 + 6;
    }
    puVar12 = (undefined8 *)((long)__ptr_01 + 0x24c);
    puVar20 = __ptr + 7;
    for (uVar23 = 0; uVar23 < *__ptr; uVar23 = uVar23 + 1) {
      uVar21 = uVar23 >> 5 & 0x7ffffff;
      puVar12[2] = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      *(int *)((long)puVar12 + 0x14) = 1 << (ulong)((uint)uVar23 & 0x1f);
      *(undefined4 *)(puVar12 + 3) = 0;
      *(ulong **)((long)puVar12 + -0xc) = puVar20;
      *(undefined4 *)((long)puVar12 + -4) = 10;
      *(uint **)((long)puVar12 + 4) = __ptr_00 + uVar21 * 2 + 3;
      *(uint **)((long)puVar12 + 0x1c) = __ptr_00 + uVar21 * 2 + 2;
      puVar20 = (ulong *)((long)puVar20 + 0x24);
      puVar12 = puVar12 + 6;
    }
    FUN_004022b8(param_1,&local_14,__ptr_01,(int)*__ptr + 0xc);
    free(__ptr_01);
    if (local_14 == 0) {
      pcVar11 = "no features changed\n";
      uVar8 = false;
      __stream = stdout;
LAB_00406f70:
      fputs(pcVar11,__stream);
      goto LAB_0040707c;
    }
    puVar13 = (uint *)FUN_00406bdc(param_1,__ptr);
    if (puVar13 != (uint *)0x0) {
      if (__ptr_00 == (uint *)0x0) {
        piVar24 = &DAT_00419e0c;
        for (iVar9 = 0; iVar9 != 0xc; iVar9 = iVar9 + 1) {
          if ((*piVar24 != 0) && ((piVar24[1] & local_c) != 0)) {
            local_4 = (uint)((piVar24[1] & local_10) != 0);
            local_8 = *piVar24;
            iVar10 = FUN_00402b30(param_1,&local_8);
            if (iVar10 != 0) {
              fprintf(stderr,"Cannot set device %s settings: %m\n",
                      (&PTR_s_rx_checksumming_00419df8)[(long)iVar9 * 5]);
              goto LAB_00406ebc;
            }
          }
          piVar24 = piVar24 + 10;
        }
        if ((local_c & 0x18008180) != 0) {
          local_8 = 0x26;
          local_4 = (*puVar13 & (local_c ^ 0xffffffff) | local_10) & 0x18008180;
          iVar9 = FUN_00402b30(param_1,&local_8);
          if (iVar9 != 0) {
            uVar8 = 0x5c;
            perror("Cannot set device flag settings");
            goto LAB_0040707c;
          }
        }
LAB_004071fc:
        puVar15 = (uint *)FUN_00406bdc(param_1,__ptr);
        if (puVar15 != (uint *)0x0) {
          uVar3 = *puVar15;
          bVar6 = false;
          uVar4 = *puVar13;
          uVar19 = (uint)(uVar3 != uVar4);
          uVar8 = (uVar4 & (local_c ^ 0xffffffff) | local_10) != uVar3;
          lVar17 = 0x14;
          puVar7 = __ptr_00;
          while (puVar18 = puVar7 + 2, puVar18 != __ptr_00 + (*__ptr + 0x1f >> 5) * 2 + 2) {
            puVar1 = (uint *)((long)puVar15 + lVar17);
            puVar2 = (uint *)((long)puVar13 + lVar17);
            if (*puVar1 != *puVar2) {
              bVar6 = true;
              uVar19 = 1;
            }
            lVar17 = lVar17 + 0x10;
            if (*puVar1 != (*puVar2 & (*puVar18 ^ 0xffffffff) | puVar7[3])) {
              uVar8 = true;
            }
            puVar7 = puVar18;
          }
          local_14 = (uint)(uVar3 != uVar4);
          if (bVar6) {
            local_14 = uVar19;
          }
          if ((bool)uVar8 == false) goto LAB_0040707c;
          if (local_14 != 0) {
            puts("Actual changes:");
            uVar8 = 0;
            FUN_00401e88(__ptr,puVar15,puVar13);
            goto LAB_0040707c;
          }
          pcVar11 = "Could not change any device features\n";
          __stream = stderr;
          goto LAB_00406f70;
        }
        goto LAB_00406ebc;
      }
      ppuVar16 = &PTR_s_rx_checksumming_00419df8;
      iVar9 = 0;
      do {
        uVar3 = *(uint *)(ppuVar16 + 3);
        if ((uVar3 & local_c) != 0) {
          uVar21 = *__ptr;
          bVar6 = true;
          for (uVar23 = 0; uVar21 != uVar23; uVar23 = uVar23 + 1) {
            if (*(int *)((long)__ptr + uVar23 * 0x24 + 0x58) == iVar9) {
              uVar14 = uVar23 >> 5 & 0x7ffffff;
              uVar4 = 1 << (ulong)((uint)uVar23 & 0x1f);
              if (((uVar4 & puVar13[uVar14 * 4 + 3]) != 0) &&
                 ((uVar4 & puVar13[uVar14 * 4 + 6]) == 0)) {
                if (((uVar4 & __ptr_00[uVar14 * 2 + 2]) == 0) &&
                   (__ptr_00[uVar14 * 2 + 2] = uVar4 | __ptr_00[uVar14 * 2 + 2],
                   (uVar3 & local_10) != 0)) {
                  __ptr_00[uVar14 * 2 + 3] = __ptr_00[uVar14 * 2 + 3] | uVar4;
                }
                bVar6 = false;
              }
            }
          }
          if (bVar6) {
            fprintf(stderr,"Cannot change %s\n",*ppuVar16);
          }
        }
        iVar9 = iVar9 + 1;
        ppuVar16 = ppuVar16 + 5;
      } while (iVar9 != 0xc);
      iVar9 = FUN_00402b30(param_1,__ptr_00);
      if (-1 < iVar9) goto LAB_004071fc;
      pcVar11 = "Cannot set device feature settings";
      goto LAB_00406eb8;
    }
  }
  else {
    uVar23 = *__ptr + 0x1f >> 5;
    __size = (uVar23 + 1) * 8;
    __ptr_00 = malloc(__size);
    if (__ptr_00 != (uint *)0x0) {
      *__ptr_00 = 0x3b;
      __ptr_00[1] = (uint)uVar23;
      memset(__ptr_00 + 2,0,__size - 8);
      goto LAB_00406edc;
    }
LAB_00406eb0:
    pcVar11 = "Cannot parse arguments";
LAB_00406eb8:
    perror(pcVar11);
  }
LAB_00406ebc:
  uVar8 = 1;
LAB_0040707c:
  free(__ptr);
  if (__ptr_00 != (uint *)0x0) {
    free(__ptr_00);
  }
  return uVar8;
}

