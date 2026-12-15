// 功能：功能未能确认；可见对 NEON_ucvtf、calloc 的调用。
// rea decompile_all
// name: FUN_00102088
// address: 0x102088
// body: available
// range: 0x102088-0x102797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102088(long param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined *puVar23;
  int iVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  int local_10;
  uint local_8;
  int local_4;
  
  local_10 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x18);
  local_8 = *(uint *)(param_1 + 8);
  uVar22 = *(uint *)(param_1 + 0xc);
  lVar8 = (long)local_10 * 0x18;
  uVar20 = *(uint *)(&DAT_00113cc8 + lVar8);
  uVar21 = *(uint *)(&DAT_00113ccc + lVar8);
  *(uint *)(param_1 + 0x18) = uVar20;
  *(uint *)(param_1 + 0x2c) = uVar21;
  if (uVar22 < local_8) {
    fVar27 = *(float *)(&DAT_00113cd0 + lVar8);
    fVar25 = (float)NEON_ucvtf(local_8);
    uVar14 = 0;
    if (uVar22 != 0) {
      uVar14 = (uVar20 * local_8) / uVar22;
    }
    uVar20 = uVar14 & 0xfffffffc;
    *(uint *)(param_1 + 0x18) = uVar20;
    *(float *)(param_1 + 0x28) = ((float)uVar22 * fVar27) / fVar25;
    if (uVar22 * 2 < local_8) {
      uVar21 = uVar21 >> 1;
      *(uint *)(param_1 + 0x2c) = uVar21;
    }
    if (uVar22 * 4 < local_8) {
      uVar21 = uVar21 >> 1;
      *(uint *)(param_1 + 0x2c) = uVar21;
    }
    if (uVar22 * 8 < local_8) {
      uVar21 = uVar21 >> 1;
      *(uint *)(param_1 + 0x2c) = uVar21;
    }
    if (uVar22 * 0x10 < local_8) {
      uVar21 = uVar21 >> 1;
      *(uint *)(param_1 + 0x2c) = uVar21;
    }
    if (uVar21 == 0) {
      uVar21 = 1;
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
    pvVar9 = *(void **)(param_1 + 0x58);
  }
  else {
    pvVar9 = *(void **)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(&DAT_00113cd4 + lVar8);
  }
  if (uVar21 < uVar22) {
    iVar24 = uVar21 * uVar20;
    uVar14 = iVar24 + 8;
    if (pvVar9 == (void *)0x0) {
      pvVar9 = calloc((long)(int)(uVar14 * 4),1);
      local_8 = *(uint *)(param_1 + 8);
      uVar22 = *(uint *)(param_1 + 0xc);
      *(void **)(param_1 + 0x58) = pvVar9;
      local_10 = *(int *)(param_1 + 0x10);
    }
    else if (*(uint *)(param_1 + 0x60) < uVar14) {
      pvVar9 = realloc(pvVar9,(long)(int)(uVar14 * 4));
      uVar20 = *(uint *)(param_1 + 0x18);
      uVar21 = *(uint *)(param_1 + 0x2c);
      local_8 = *(uint *)(param_1 + 8);
      uVar22 = *(uint *)(param_1 + 0xc);
      local_10 = *(int *)(param_1 + 0x10);
      iVar24 = uVar20 * uVar21;
      *(void **)(param_1 + 0x58) = pvVar9;
      *(int *)(param_1 + 0x60) = iVar24 + 8;
    }
    if (-4 < iVar24 + 4) {
      iVar7 = -4;
      puVar23 = (&PTR_PTR_00113cd8)[(long)local_10 * 3];
      puVar10 = *(undefined4 **)(param_1 + 0x58);
      do {
        fVar25 = (float)iVar7;
        iVar7 = iVar7 + 1;
        uVar26 = FUN_00101f30(*(undefined4 *)(param_1 + 0x28),
                              fVar25 / (float)uVar21 - (float)(uVar20 >> 1),uVar20,puVar23);
        *puVar10 = uVar26;
        puVar10 = puVar10 + 1;
      } while (iVar7 != iVar24 + 4);
    }
    if (local_10 < 9) {
      *(code **)(param_1 + 0x68) = FUN_00101828;
    }
    else {
      *(code **)(param_1 + 0x68) = FUN_00101a88;
    }
    pvVar9 = *(void **)(param_1 + 0x50);
    uVar21 = 0;
    if (uVar22 != 0) {
      uVar21 = local_8 / uVar22;
    }
    *(uint *)(param_1 + 0x20) = uVar21;
    *(uint *)(param_1 + 0x24) = local_8 - uVar21 * uVar22;
  }
  else {
    uVar21 = uVar22 * uVar20;
    if (pvVar9 == (void *)0x0) {
      pvVar9 = calloc((long)(int)(uVar21 * 4),1);
      local_8 = *(uint *)(param_1 + 8);
      *(void **)(param_1 + 0x58) = pvVar9;
      local_10 = *(int *)(param_1 + 0x10);
    }
    else if (*(uint *)(param_1 + 0x60) < uVar21) {
      pvVar9 = realloc(pvVar9,(long)(int)(uVar21 * 4));
      local_8 = *(uint *)(param_1 + 8);
      uVar22 = *(uint *)(param_1 + 0xc);
      *(void **)(param_1 + 0x58) = pvVar9;
      uVar20 = *(uint *)(param_1 + 0x18);
      local_10 = *(int *)(param_1 + 0x10);
      *(uint *)(param_1 + 0x60) = uVar20 * uVar22;
    }
    if (uVar22 != 0) {
      local_4 = (int)uVar20 / 2;
      iVar24 = -local_4;
      uVar21 = 0;
      do {
        if (uVar20 != 0) {
          lVar8 = *(long *)(param_1 + 0x58);
          puVar23 = (&PTR_PTR_00113cd8)[(long)local_10 * 3];
          iVar7 = iVar24 + 1;
          do {
            fVar25 = (float)iVar7;
            uVar14 = local_4 + -1 + iVar7;
            iVar7 = iVar7 + 1;
            uVar26 = FUN_00101f30(*(undefined4 *)(param_1 + 0x28),
                                  fVar25 - (float)uVar21 / (float)uVar22,uVar20,puVar23);
            *(undefined4 *)(lVar8 + (ulong)uVar14 * 4) = uVar26;
          } while (uVar20 + 1 + iVar24 != iVar7);
        }
        uVar21 = uVar21 + 1;
        local_4 = local_4 + uVar20;
      } while (uVar21 != uVar22);
    }
    puVar2 = &LAB_001016b8;
    if (local_10 < 9) {
      puVar2 = &LAB_00101558;
    }
    *(undefined1 **)(param_1 + 0x68) = puVar2;
    pvVar9 = *(void **)(param_1 + 0x50);
    uVar21 = 0;
    if (uVar22 != 0) {
      uVar21 = local_8 / uVar22;
    }
    *(uint *)(param_1 + 0x20) = uVar21;
    *(uint *)(param_1 + 0x24) = local_8 - uVar21 * uVar22;
  }
  if (pvVar9 == (void *)0x0) {
    iVar24 = *(int *)(param_1 + 0x14) * (uVar20 - 1);
    puVar10 = calloc((long)(int)((uVar20 + 0x3fffffff) * *(int *)(param_1 + 0x14) * 4),1);
    *(undefined4 **)(param_1 + 0x50) = puVar10;
    if (iVar24 != 0) {
      puVar13 = puVar10;
      do {
        puVar11 = puVar13 + 1;
        *puVar13 = 0;
        puVar13 = puVar11;
      } while (puVar11 != puVar10 + (ulong)(iVar24 - 1) + 1);
    }
    *(uint *)(param_1 + 0x1c) = uVar20 - 1;
  }
  else {
    if (*(int *)(param_1 + 0x34) == 0) {
      puVar10 = realloc(pvVar9,(long)(int)(*(int *)(param_1 + 0x14) * 4 * (uVar20 + 0x3fffffff)));
      *(undefined4 **)(param_1 + 0x50) = puVar10;
      iVar7 = *(int *)(param_1 + 0x18) + -1;
      iVar24 = iVar7 * *(int *)(param_1 + 0x14);
      if (iVar24 != 0) {
        puVar13 = puVar10;
        do {
          puVar11 = puVar13 + 1;
          *puVar13 = 0;
          puVar13 = puVar11;
        } while (puVar10 + (ulong)(iVar24 - 1) + 1 != puVar11);
      }
      *(int *)(param_1 + 0x1c) = iVar7;
      return;
    }
    if (uVar3 < uVar20) {
      uVar22 = *(uint *)(param_1 + 0x1c);
      iVar24 = *(int *)(param_1 + 0x14);
      if (uVar22 < uVar20 - 1) {
        pvVar9 = realloc(pvVar9,(long)(int)((uVar20 + 0x3fffffff) * iVar24 * 4));
        *(void **)(param_1 + 0x50) = pvVar9;
        iVar24 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x18) + -1;
      }
      uVar20 = iVar24 - 1;
      uVar17 = (ulong)uVar20;
      if (-1 < (int)uVar20) {
        iVar24 = uVar22 * uVar20;
        lVar8 = *(long *)(param_1 + 0x48);
        uVar18 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
        do {
          iVar5 = *(int *)(lVar8 + uVar18);
          iVar7 = iVar5 + (uVar3 - 2);
          uVar20 = uVar3 + iVar5 * 2;
          iVar16 = (int)uVar17;
          if (-1 < iVar7) {
            iVar4 = *(int *)(param_1 + 0x1c);
            lVar12 = (long)iVar7;
            lVar15 = *(long *)(param_1 + 0x50);
            do {
              lVar6 = lVar12 * 4;
              iVar7 = (int)lVar12;
              lVar12 = lVar12 + -1;
              *(undefined4 *)(lVar15 + (ulong)(uint)(iVar5 + iVar16 * iVar4 + iVar7) * 4) =
                   *(undefined4 *)(lVar15 + (long)iVar24 * 4 + lVar6);
            } while (-1 < (int)lVar12);
          }
          if (iVar5 != 0) {
            lVar12 = *(long *)(param_1 + 0x50);
            uVar21 = iVar16 * *(int *)(param_1 + 0x1c);
            uVar14 = iVar5 + uVar21;
            do {
              *(undefined4 *)(lVar12 + (ulong)uVar21 * 4) = 0;
              uVar21 = uVar21 + 1;
            } while (uVar14 != uVar21);
          }
          *(undefined4 *)(lVar8 + uVar18) = 0;
          uVar21 = *(uint *)(param_1 + 0x18);
          if (uVar20 < uVar21) {
            uVar14 = uVar20 - 1;
            if (uVar14 == 0) {
              uVar19 = uVar21 - uVar20;
              uVar20 = 0;
            }
            else {
              uVar19 = uVar21 - uVar20;
              lVar12 = *(long *)(param_1 + 0x50);
              iVar7 = iVar16 * *(int *)(param_1 + 0x1c);
              uVar20 = iVar7 + -2 + uVar20;
              do {
                uVar17 = (ulong)uVar20;
                uVar1 = uVar19 + uVar20;
                uVar20 = uVar20 - 1;
                *(undefined4 *)(lVar12 + (ulong)uVar1 * 4) = *(undefined4 *)(lVar12 + uVar17 * 4);
              } while (iVar7 - 1U != uVar20);
              uVar20 = uVar14;
            }
            if (uVar14 < uVar21 - 1) {
              iVar7 = *(int *)(param_1 + 0x1c);
              lVar12 = *(long *)(param_1 + 0x50);
              do {
                iVar5 = -2 - uVar14;
                uVar14 = uVar20 + 1;
                *(undefined4 *)(lVar12 + (ulong)(iVar5 + uVar21 + iVar16 * iVar7) * 4) = 0;
                uVar20 = uVar14;
              } while (uVar14 < uVar21 - 1);
            }
            *(uint *)(*(long *)(param_1 + 0x38) + uVar18) =
                 *(int *)(*(long *)(param_1 + 0x38) + uVar18) + (uVar19 >> 1);
          }
          else {
            uVar20 = uVar20 - uVar21 >> 1;
            *(uint *)(lVar8 + uVar18) = uVar20;
            iVar7 = uVar20 + *(int *)(param_1 + 0x18);
            if (iVar7 != 1) {
              lVar12 = *(long *)(param_1 + 0x50);
              uVar21 = iVar16 * *(int *)(param_1 + 0x1c);
              iVar5 = uVar21 - 1;
              do {
                *(undefined4 *)(lVar12 + (ulong)uVar21 * 4) =
                     *(undefined4 *)(lVar12 + (ulong)(uVar20 + uVar21) * 4);
                uVar21 = uVar21 + 1;
              } while (iVar5 + iVar7 != uVar21);
            }
          }
          uVar17 = (ulong)(iVar16 - 1U);
          uVar18 = uVar18 - 4;
          iVar24 = iVar24 - uVar22;
        } while (iVar16 - 1U != 0xffffffff);
        return;
      }
    }
    else if ((uVar3 != uVar20) && (*(int *)(param_1 + 0x14) != 0)) {
      lVar8 = *(long *)(param_1 + 0x48);
      uVar17 = 0;
      while( true ) {
        iVar7 = *(int *)(lVar8 + uVar17 * 4);
        uVar20 = uVar3 - uVar20 >> 1;
        *(uint *)(lVar8 + uVar17 * 4) = uVar20;
        iVar24 = uVar20 + *(int *)(param_1 + 0x18) + iVar7;
        if (iVar24 != 1) {
          uVar22 = (int)uVar17 * *(int *)(param_1 + 0x1c);
          iVar5 = uVar22 - 1;
          do {
            *(undefined4 *)((long)pvVar9 + (ulong)uVar22 * 4) =
                 *(undefined4 *)((long)pvVar9 + (ulong)(uVar20 + uVar22) * 4);
            uVar22 = uVar22 + 1;
          } while (iVar5 + iVar24 != uVar22);
        }
        *(uint *)(lVar8 + uVar17 * 4) = uVar20 + iVar7;
        uVar20 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar20;
        if (*(uint *)(param_1 + 0x14) <= uVar20) break;
        uVar20 = *(uint *)(param_1 + 0x18);
      }
    }
  }
  return;
}

