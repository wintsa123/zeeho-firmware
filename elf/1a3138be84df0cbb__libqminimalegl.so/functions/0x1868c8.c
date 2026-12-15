// 功能：功能未能确认；检查 bVar15 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001868c8
// address: 0x1868c8
// body: available
// range: 0x1868c8-0x186f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186dec to 0x183174 FUN_00183174 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001868c8(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  byte bVar15;
  undefined1 *puVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  
  uVar12 = *(ulong *)(param_2 + 8);
  bVar15 = *(byte *)(param_1 + 0x2d6);
  uVar11 = (uint)bVar15;
  lVar8 = *(long *)(param_1 + 0x298);
  iVar1 = (int)(*(byte *)(param_2 + 0x13) + 7) >> 3;
  if (uVar12 < 0x1ffffffffffffff) {
    if ((bVar15 >> 3 & 1) == 0) goto LAB_00186904;
    if (bVar15 != 8) {
      uVar18 = 0;
      uVar10 = 0;
      while (uVar18 != uVar12) {
        lVar13 = lVar8 + uVar18;
        uVar18 = uVar18 + 1;
        bVar15 = *(byte *)(lVar13 + 1);
        uVar9 = (ulong)(0x100 - bVar15);
        if (bVar15 < 0x80) {
          uVar9 = (ulong)bVar15;
        }
        uVar10 = uVar10 + uVar9;
      }
      goto LAB_00186a54;
    }
    uVar10 = 0xfffffffffffffeff;
LAB_0018691c:
    if ((uVar11 >> 4 & 1) != 0) {
      puVar16 = *(undefined1 **)(param_1 + 0x2a0);
      uVar9 = (ulong)iVar1;
      lVar13 = 1;
      *puVar16 = 1;
      uVar18 = 0;
      while (lVar13 != uVar9 + 1) {
        bVar15 = *(byte *)(lVar8 + lVar13);
        puVar16[lVar13] = bVar15;
        lVar13 = lVar13 + 1;
        uVar14 = (ulong)(0x100 - bVar15);
        if (bVar15 < 0x80) {
          uVar14 = (ulong)bVar15;
        }
        uVar18 = uVar18 + uVar14;
      }
      for (uVar14 = uVar9; uVar14 < uVar12; uVar14 = uVar14 + 1) {
        bVar15 = *(char *)(lVar8 + 1 + uVar14) - *(char *)(lVar8 + (uVar14 - uVar9) + 1);
        puVar16[uVar14 + 1] = bVar15;
        uVar19 = 0x100 - bVar15;
        if ((bVar15 & 0x80) == 0) {
          uVar19 = (uint)bVar15;
        }
        uVar18 = uVar18 + uVar19;
        if (uVar10 < uVar18) goto LAB_00186980;
      }
      if (uVar18 < uVar10) {
        lVar8 = *(long *)(param_1 + 0x2a0);
        if (*(long *)(param_1 + 0x2a8) != 0) {
          *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x2a8);
          *(long *)(param_1 + 0x2a8) = lVar8;
        }
        uVar10 = uVar18;
      }
    }
LAB_00186980:
    if (uVar11 != 0x20) goto LAB_00186a98;
    puVar16 = *(undefined1 **)(param_1 + 0x2a0);
    lVar20 = *(long *)(param_1 + 0x290);
    lVar13 = *(long *)(param_1 + 0x298);
    *puVar16 = 2;
    lVar8 = 0;
    while (lVar8 = lVar8 + 1, uVar12 + 1 != lVar8) {
      puVar16[lVar8] = *(char *)(lVar13 + lVar8) - *(char *)(lVar20 + lVar8);
    }
    lVar8 = *(long *)(param_1 + 0x2a0);
LAB_001869b4:
    if ((uVar11 >> 6 & 1) != 0) {
      puVar16 = *(undefined1 **)(param_1 + 0x2a0);
      lVar20 = *(long *)(param_1 + 0x290);
      lVar21 = *(long *)(param_1 + 0x298);
      *puVar16 = 3;
      uVar18 = 0;
      lVar13 = 1;
      while (lVar13 != (long)iVar1 + 1) {
        bVar15 = *(char *)(lVar21 + lVar13) - (*(byte *)(lVar20 + lVar13) >> 1);
        puVar16[lVar13] = bVar15;
        lVar13 = lVar13 + 1;
        uVar19 = 0x100 - bVar15;
        if ((bVar15 & 0x80) == 0) {
          uVar19 = (uint)bVar15;
        }
        uVar18 = uVar18 + uVar19;
      }
      lVar17 = 0;
      do {
        if (uVar12 <= (uint)(iVar1 + (int)lVar17)) {
          if (uVar18 < uVar10) {
            lVar8 = *(long *)(param_1 + 0x2a0);
            if (*(long *)(param_1 + 0x2a8) != 0) {
              *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x2a8);
              *(long *)(param_1 + 0x2a8) = lVar8;
            }
            uVar10 = uVar18;
          }
          break;
        }
        uVar19 = (uint)*(byte *)(lVar21 + lVar13 + lVar17) -
                 ((uint)*(byte *)(lVar21 + lVar17 + 1) + (uint)*(byte *)(lVar20 + lVar13 + lVar17)
                 >> 1);
        puVar16[lVar17 + lVar13] = (char)uVar19;
        lVar17 = lVar17 + 1;
        uVar7 = 0x100 - (uVar19 & 0xff);
        if ((uVar19 & 0x80) == 0) {
          uVar7 = uVar19 & 0xff;
        }
        uVar18 = uVar18 + uVar7;
      } while (uVar18 <= uVar10);
    }
    if (uVar11 == 0x80) {
      puVar16 = *(undefined1 **)(param_1 + 0x2a0);
      uVar18 = (ulong)iVar1;
      lVar20 = *(long *)(param_1 + 0x290);
      lVar13 = *(long *)(param_1 + 0x298);
      *puVar16 = 4;
      lVar8 = 0;
      while (lVar8 = lVar8 + 1, lVar8 != uVar18 + 1) {
        puVar16[lVar8] = *(char *)(lVar13 + lVar8) - *(char *)(lVar20 + lVar8);
      }
      for (uVar10 = uVar18; uVar10 < uVar12; uVar10 = uVar10 + 1) {
        bVar5 = *(byte *)(lVar20 + 1 + uVar10);
        bVar4 = *(byte *)(lVar20 + (uVar10 - uVar18) + 1);
        bVar15 = *(byte *)(lVar13 + (uVar10 - uVar18) + 1);
        iVar1 = (uint)bVar5 - (uint)bVar4;
        iVar2 = -iVar1;
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        iVar6 = (uint)bVar15 - (uint)bVar4;
        iVar3 = -iVar6;
        if (-1 < iVar6) {
          iVar3 = iVar6;
        }
        iVar1 = iVar1 + iVar6;
        iVar6 = -iVar1;
        if (-1 < iVar1) {
          iVar6 = iVar1;
        }
        if ((iVar3 < iVar2 || iVar6 < iVar2) && (bVar15 = bVar5, iVar6 < iVar3)) {
          bVar15 = bVar4;
        }
        puVar16[uVar10 + 1] = *(char *)(lVar13 + 1 + uVar10) - bVar15;
      }
      lVar8 = *(long *)(param_1 + 0x2a0);
      goto LAB_00186d90;
    }
  }
  else {
    uVar11 = (uint)bVar15 & -(uint)bVar15;
LAB_00186904:
    uVar10 = 0xfffffffffffffeff;
LAB_00186a54:
    if (uVar11 != 0x10) goto LAB_0018691c;
    puVar16 = *(undefined1 **)(param_1 + 0x2a0);
    uVar18 = (ulong)iVar1;
    *puVar16 = 1;
    lVar13 = 0;
    while (lVar13 = lVar13 + 1, uVar18 + 1 != lVar13) {
      puVar16[lVar13] = *(undefined1 *)(lVar8 + lVar13);
    }
    for (uVar9 = uVar18; uVar9 < uVar12; uVar9 = uVar9 + 1) {
      puVar16[uVar9 + 1] = *(char *)(lVar8 + 1 + uVar9) - *(char *)(lVar8 + (uVar9 - uVar18) + 1);
    }
    lVar8 = *(long *)(param_1 + 0x2a0);
LAB_00186a98:
    if ((uVar11 >> 5 & 1) != 0) {
      puVar16 = *(undefined1 **)(param_1 + 0x2a0);
      lVar21 = *(long *)(param_1 + 0x290);
      lVar20 = *(long *)(param_1 + 0x298);
      lVar13 = 1;
      uVar18 = 0;
      *puVar16 = 2;
      do {
        if (uVar12 + 1 == lVar13) {
          if (uVar18 < uVar10) {
            lVar8 = *(long *)(param_1 + 0x2a0);
            if (*(long *)(param_1 + 0x2a8) != 0) {
              *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x2a8);
              *(long *)(param_1 + 0x2a8) = lVar8;
            }
            uVar10 = uVar18;
          }
          break;
        }
        bVar15 = *(char *)(lVar20 + lVar13) - *(char *)(lVar21 + lVar13);
        puVar16[lVar13] = bVar15;
        lVar13 = lVar13 + 1;
        uVar19 = 0x100 - bVar15;
        if ((bVar15 & 0x80) == 0) {
          uVar19 = (uint)bVar15;
        }
        uVar18 = uVar18 + uVar19;
      } while (uVar18 <= uVar10);
    }
    if (uVar11 != 0x40) goto LAB_001869b4;
    puVar16 = *(undefined1 **)(param_1 + 0x2a0);
    lVar20 = *(long *)(param_1 + 0x290);
    lVar13 = 0;
    lVar21 = *(long *)(param_1 + 0x298);
    *puVar16 = 3;
    lVar8 = (long)iVar1 + 1;
    while (lVar13 = lVar13 + 1, lVar8 != lVar13) {
      puVar16[lVar13] = *(char *)(lVar21 + lVar13) - (*(byte *)(lVar20 + lVar13) >> 1);
    }
    for (lVar13 = 0; (uint)(iVar1 + (int)lVar13) < uVar12; lVar13 = lVar13 + 1) {
      puVar16[lVar13 + lVar8] =
           *(char *)(lVar21 + lVar8 + lVar13) -
           (char)((uint)*(byte *)(lVar21 + lVar13 + 1) + (uint)*(byte *)(lVar20 + lVar8 + lVar13) >>
                 1);
    }
    lVar8 = *(long *)(param_1 + 0x2a0);
  }
  if (uVar11 >> 7 != 0) {
    puVar16 = *(undefined1 **)(param_1 + 0x2a0);
    uVar9 = (ulong)iVar1;
    lVar21 = *(long *)(param_1 + 0x290);
    lVar20 = *(long *)(param_1 + 0x298);
    lVar13 = 1;
    uVar18 = 0;
    *puVar16 = 4;
    while (uVar9 + 1 != lVar13) {
      bVar15 = *(char *)(lVar20 + lVar13) - *(char *)(lVar21 + lVar13);
      puVar16[lVar13] = bVar15;
      lVar13 = lVar13 + 1;
      uVar11 = 0x100 - bVar15;
      if ((bVar15 & 0x80) == 0) {
        uVar11 = (uint)bVar15;
      }
      uVar18 = uVar18 + uVar11;
    }
    for (uVar14 = uVar9; uVar14 < uVar12; uVar14 = uVar14 + 1) {
      bVar15 = *(byte *)(lVar21 + (uVar14 - uVar9) + 1);
      bVar4 = *(byte *)(lVar20 + (uVar14 - uVar9) + 1);
      uVar11 = (uint)*(byte *)(lVar21 + 1 + uVar14);
      iVar1 = uVar11 - bVar15;
      iVar2 = -iVar1;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      iVar6 = (uint)bVar4 - (uint)bVar15;
      iVar3 = -iVar6;
      if (-1 < iVar6) {
        iVar3 = iVar6;
      }
      iVar1 = iVar1 + iVar6;
      iVar6 = -iVar1;
      if (-1 < iVar1) {
        iVar6 = iVar1;
      }
      uVar19 = (uint)bVar4;
      if (iVar3 < iVar2 || iVar6 < iVar2) {
        if (iVar6 < iVar3) {
          uVar11 = (uint)bVar15;
        }
        uVar19 = uVar11;
      }
      uVar19 = *(byte *)(lVar20 + 1 + uVar14) - uVar19;
      puVar16[uVar14 + 1] = (char)uVar19;
      uVar11 = 0x100 - (uVar19 & 0xff);
      if ((uVar19 & 0x80) == 0) {
        uVar11 = uVar19 & 0xff;
      }
      uVar18 = uVar18 + uVar11;
      if (uVar10 < uVar18) goto LAB_00186d90;
    }
    if (uVar18 < uVar10) {
      lVar8 = *(long *)(param_1 + 0x2a0);
      if (*(long *)(param_1 + 0x2a8) != 0) {
        *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x2a8);
        *(long *)(param_1 + 0x2a8) = lVar8;
      }
    }
  }
LAB_00186d90:
  FUN_001851e0(param_1,lVar8,*(long *)(param_2 + 8) + 1,0);
  lVar8 = *(long *)(param_1 + 0x290);
  if (lVar8 != 0) {
    *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_1 + 0x298);
    *(long *)(param_1 + 0x298) = lVar8;
  }
  FUN_00186548(param_1);
  uVar11 = *(int *)(param_1 + 0x30c) + 1;
  *(uint *)(param_1 + 0x30c) = uVar11;
  if ((*(uint *)(param_1 + 0x308) == 0) || (uVar11 < *(uint *)(param_1 + 0x308))) {
    return;
  }
  FUN_00183174(param_1);
  return;
}

