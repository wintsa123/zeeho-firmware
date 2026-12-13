// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_0059c380
// address: 0x59c380
// body: available
// range: 0x59c380-0x59c793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0059c380(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  byte bVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  byte local_90 [16];
  uint local_80 [16];
  uint local_40 [16];
  
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0] = *(byte *)(param_1 + 1);
  local_90[1] = *(undefined1 *)(param_1 + 2);
  if (*(int *)(param_2 + 4) == 3) {
    bVar4 = *(byte *)(param_2 + 0x11);
    uVar22 = (ulong)(bVar4 + 0x20);
    if ((ulong)(param_3 << 3) < uVar22) {
      return 0xffffffff;
    }
    iVar18 = bVar4 - 1;
    *(undefined1 *)(param_2 + 0x17) = 0;
    uVar8 = (uint)bVar4;
    bVar12 = 0;
    uVar17 = 0;
    if (0 < iVar18) {
      do {
        uVar2 = 7 - uVar17;
        uVar1 = uVar17 & 0x1f;
        uVar17 = uVar17 + 1;
        bVar12 = (byte)(((int)(uint)*(byte *)(param_1 + 4) >> (uVar2 & 0x1f) & 1U) << (ulong)uVar1)
                 | bVar12;
        *(byte *)(param_2 + 0x17) = bVar12;
      } while ((int)uVar17 < iVar18);
    }
    if (bVar4 == 4) {
      iVar18 = 0x14;
      local_90[2] = *(byte *)(param_1 + 4) & 0xf0;
    }
    else {
      iVar18 = bVar4 + 0x10;
      local_90[2] = *(byte *)(param_1 + 4);
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_2 + 0x11);
    iVar18 = 0x10;
    uVar22 = 0x20;
  }
  uVar23 = param_3 * 8;
  bVar4 = *(byte *)(param_2 + 8);
  iVar5 = uVar8 * 4;
  if (uVar23 < (int)uVar22 + iVar5 * (uint)bVar4) {
    return 0xffffffff;
  }
  if (bVar4 != 0) {
    uVar17 = 0;
    lVar11 = param_2;
    do {
      if (uVar8 != 0) {
        iVar21 = (int)uVar22;
        lVar9 = lVar11;
        do {
          uVar13 = (uint)uVar22;
          uVar2 = (iVar18 - iVar21) + uVar13;
          uVar19 = uVar22 >> 3;
          iVar3 = (int)uVar2 >> 3;
          uVar1 = uVar13 + 4;
          uVar22 = (ulong)uVar1;
          uVar13 = (int)(uint)*(byte *)(param_1 + uVar19) >> (4 - (uVar13 & 7) & 0x1f) & 0xf;
          bVar12 = local_90[iVar3];
          *(uint *)(lVar9 + 0x20) = uVar13;
          local_90[iVar3] = (byte)(uVar13 << (ulong)(4 - (uVar2 & 7) & 0x1f)) | bVar12;
          lVar9 = lVar9 + 4;
        } while (uVar1 != iVar21 + iVar5);
        uVar22 = (ulong)uVar1;
        iVar18 = iVar5 + iVar18;
      }
      uVar17 = uVar17 + 1;
      lVar11 = lVar11 + 0x20;
    } while (bVar4 != uVar17);
  }
  cVar7 = FUN_0059b778(local_90,(long)iVar18);
  if (*(char *)(param_1 + 3) != cVar7) {
    return 0xfffffffd;
  }
  FUN_0059b7f4(param_2,local_80);
  bVar4 = *(byte *)(param_2 + 8);
  if (bVar4 != 0) {
    bVar12 = *(byte *)(param_2 + 0x11);
    lVar11 = 0;
    do {
      lVar9 = 0;
      if (bVar12 != 0) {
        do {
          *(int *)((long)local_40 + lVar9 * 4 + lVar11) =
               (1 << (ulong)(*(uint *)((long)local_80 + lVar9 * 4 + lVar11) & 0x1f)) + -1;
          lVar9 = lVar9 + 1;
        } while ((uint)bVar12 != (uint)lVar9 && (int)(uint)lVar9 <= (int)(uint)bVar12);
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != ((ulong)(bVar4 - 1) + 1) * 0x20);
  }
  if (*(byte *)(param_2 + 2) != 0) {
    uVar19 = (ulong)(*(byte *)(param_2 + 2) - 1);
    lVar11 = 0;
    do {
      if (bVar4 != 0) {
        bVar12 = *(byte *)(param_2 + 0x11);
        lVar9 = 0;
        lVar20 = param_2;
        do {
          if (bVar12 != 0) {
            piVar16 = (int *)(lVar11 + 0x460 + lVar20);
            lVar15 = 0;
            do {
              uVar17 = *(uint *)((long)local_40 + lVar15 + lVar9);
              if (uVar17 == 0) {
                *piVar16 = 0;
              }
              else {
                uVar8 = *(uint *)((long)local_80 + lVar15 + lVar9);
                if ((int)uVar8 < 1) {
                  uVar14 = 1;
                }
                else {
                  if (uVar23 < uVar22) {
                    return 0xffffffff;
                  }
                  uVar14 = 0;
                  uVar1 = uVar8 + (int)uVar22;
                  while( true ) {
                    uVar8 = uVar8 - 1;
                    uVar6 = uVar22 >> 3;
                    uVar2 = (int)uVar22 + 1;
                    uVar22 = (ulong)uVar2;
                    if (((int)(uint)*(byte *)(param_1 + uVar6) >> (uVar8 - uVar1 & 7) & 1U) != 0) {
                      uVar14 = (ulong)((uint)uVar14 | 1 << (ulong)(uVar8 & 0x1f));
                    }
                    if (uVar2 == uVar1) break;
                    if (uVar23 < uVar2) {
                      return 0xffffffff;
                    }
                  }
                  uVar14 = uVar14 << 1 | 1;
                }
                uVar8 = *(int *)(lVar20 + lVar15 + 0x20) + 3;
                iVar18 = 0;
                if ((ulong)uVar17 != 0) {
                  iVar18 = (int)((uVar14 << ((ulong)uVar8 & 0x3f)) / (ulong)uVar17);
                }
                *piVar16 = iVar18 - (1 << (ulong)(uVar8 & 0x1f));
              }
              lVar15 = lVar15 + 4;
              piVar16 = piVar16 + 1;
            } while (lVar15 != ((ulong)(bVar12 - 1) + 1) * 4);
          }
          lVar9 = lVar9 + 0x20;
          lVar20 = lVar20 + 0x20;
        } while (lVar9 != ((ulong)(bVar4 - 1) + 1) * 0x20);
      }
      lVar11 = lVar11 + 0x40;
    } while (lVar11 != (uVar19 + 1) * 0x40);
    if (*(int *)(param_2 + 4) == 3) {
      bVar4 = *(byte *)(param_2 + 0x11);
      piVar16 = (int *)(param_2 + 0x460);
      do {
        if (bVar4 != 0) {
          bVar12 = *(byte *)(param_2 + 0x17);
          uVar17 = 0;
          piVar10 = piVar16;
          do {
            uVar8 = uVar17 & 0x1f;
            uVar17 = uVar17 + 1;
            if (((int)(uint)bVar12 >> uVar8 & 1U) != 0) {
              iVar18 = piVar10[8];
              piVar10[8] = *piVar10 - iVar18;
              *piVar10 = *piVar10 + iVar18;
            }
            piVar10 = piVar10 + 1;
          } while (uVar17 != bVar4);
        }
        piVar16 = piVar16 + 0x10;
      } while (piVar16 != (int *)(param_2 + uVar19 * 0x40 + 0x4a0));
    }
  }
  if ((uVar22 & 7) != 0) {
    uVar22 = (ulong)(((uint)uVar22 & 0xfffffff8) + 8);
  }
  return uVar22 >> 3;
}

