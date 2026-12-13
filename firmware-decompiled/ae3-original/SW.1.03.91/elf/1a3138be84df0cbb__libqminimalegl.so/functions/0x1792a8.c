// 功能：功能未能确认；根据 (char)param_2[4] 分派处理分支。
// rea decompile_all
// name: FUN_001792a8
// address: 0x1792a8
// body: available
// range: 0x1792a8-0x17b6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1792c4 to 0x171a04 FUN_00171a04 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001792a8(long param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  ushort uVar14;
  undefined2 uVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  bool bVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  undefined1 *puVar27;
  long lVar28;
  byte *pbVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  uint local_10 [4];
  
  pbVar23 = *(byte **)(param_1 + 0x298);
  if (pbVar23 == (byte *)0x0) {
    pcVar17 = "NULL row buffer";
    goto LAB_001792c4;
  }
  if ((*(uint *)(param_1 + 0x1a0) & 0x4040) == 0x4000) {
    pcVar17 = "Uninitialized row";
    goto LAB_001792c4;
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0xc & 1) != 0) {
    pbVar29 = pbVar23 + 1;
    uVar6 = *(ushort *)(param_1 + 0x2d0);
    if ((char)param_2[4] == '\x03') {
      bVar20 = *(byte *)((long)param_2 + 0x11);
      uVar11 = *param_2;
      lVar28 = *(long *)(param_1 + 0x2c0);
      lVar30 = *(long *)(param_1 + 0x358);
      if (bVar20 < 8) {
        uVar31 = (ulong)uVar11;
        if (bVar20 == 2) {
          pbVar29 = pbVar29 + (uVar11 - 1 >> 2);
          uVar25 = (~(uVar11 + 3) & 3) << 1;
          for (pbVar12 = pbVar23 + uVar31; pbVar23 != pbVar12; pbVar12 = pbVar12 + -1) {
            *pbVar12 = (byte)((int)(uint)*pbVar29 >> (uVar25 & 0x1f)) & 3;
            if (uVar25 == 6) {
              pbVar29 = pbVar29 + -1;
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + 2;
            }
          }
        }
        else if (bVar20 == 4) {
          pbVar29 = pbVar29 + (uVar11 - 1 >> 1);
          uVar25 = (uVar11 & 1) << 2;
          for (pbVar12 = pbVar23 + uVar31; pbVar23 != pbVar12; pbVar12 = pbVar12 + -1) {
            *pbVar12 = (byte)((int)(uint)*pbVar29 >> (uVar25 & 0x1f)) & 0xf;
            if (uVar25 == 4) {
              pbVar29 = pbVar29 + -1;
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + 4;
            }
          }
        }
        else if (bVar20 == 1) {
          pbVar29 = pbVar29 + (uVar11 - 1 >> 3);
          uVar25 = ~(uVar11 + 7) & 7;
          for (pbVar12 = pbVar23 + uVar31; pbVar23 != pbVar12; pbVar12 = pbVar12 + -1) {
            *pbVar12 = ((int)(uint)*pbVar29 >> (uVar25 & 0x1f) & 1U) != 0;
            if (uVar25 == 7) {
              pbVar29 = pbVar29 + -1;
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + 1;
            }
          }
        }
        *(ulong *)(param_2 + 2) = uVar31;
        *(undefined1 *)((long)param_2 + 0x11) = 8;
        *(undefined1 *)((long)param_2 + 0x13) = 8;
      }
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        pbVar29 = pbVar23 + uVar11;
        if (uVar6 == 0) {
          pbVar12 = pbVar23 + uVar11 * 3;
          for (; pbVar23 != pbVar29; pbVar29 = pbVar29 + -1) {
            *pbVar12 = *(byte *)(lVar28 + (ulong)*pbVar29 * 3 + 2);
            pbVar12[-1] = *(byte *)(lVar28 + (ulong)*pbVar29 * 3 + 1);
            pbVar12[-2] = *(byte *)(lVar28 + (ulong)*pbVar29 * 3);
            pbVar12 = pbVar12 + -3;
          }
          *(ulong *)(param_2 + 2) = (ulong)(uVar11 * 3);
          uVar11 = 0x18030802;
        }
        else {
          pbVar12 = pbVar23 + (ulong)uVar11 * 4;
          for (; pbVar23 != pbVar29; pbVar29 = pbVar29 + -1) {
            if (*pbVar29 < uVar6) {
              *pbVar12 = *(byte *)(lVar30 + (ulong)*pbVar29);
            }
            else {
              *pbVar12 = 0xff;
            }
            pbVar12[-1] = *(byte *)(lVar28 + (ulong)*pbVar29 * 3 + 2);
            pbVar12[-2] = *(byte *)(lVar28 + (ulong)*pbVar29 * 3 + 1);
            pbVar12[-3] = *(byte *)(lVar28 + (ulong)*pbVar29 * 3);
            pbVar12 = pbVar12 + -4;
          }
          *(ulong *)(param_2 + 2) = (ulong)(uVar11 << 2);
          uVar11 = 0x20040806;
        }
        param_2[4] = uVar11;
      }
    }
    else {
      if ((uVar6 == 0) || ((*(uint *)(param_1 + 0x1a4) >> 0x19 & 1) == 0)) {
        lVar28 = 0;
      }
      else {
        lVar28 = param_1 + 0x360;
      }
      FUN_00177194(param_2,pbVar29,lVar28);
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) & 0x40080) == 0x40000) && ((param_2[4] & 0xfd) == 4)) {
    FUN_001819b4(param_2,*(long *)(param_1 + 0x298) + 1,0);
  }
  if (((*(uint *)(param_1 + 0x1a4) & 0x600000) != 0) && (uVar11 = param_2[4], (uVar11 & 3) == 2)) {
    uVar6 = *(ushort *)(param_1 + 0x442);
    uVar7 = *(ushort *)(param_1 + 0x444);
    uVar25 = *param_2;
    iVar22 = 0x8000 - ((uint)uVar6 + (uint)uVar7);
    pbVar23 = (byte *)(*(long *)(param_1 + 0x298) + 1);
    uVar26 = (uint)uVar6;
    uVar21 = (uint)uVar7;
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      lVar28 = *(long *)(param_1 + 0x328);
      if ((lVar28 == 0) || (lVar30 = *(long *)(param_1 + 0x330), lVar30 == 0)) {
        bVar19 = false;
        pbVar29 = pbVar23;
        for (uVar36 = 0; uVar25 != uVar36; uVar36 = uVar36 + 1) {
          bVar20 = *pbVar23;
          pbVar12 = pbVar29 + 1;
          if ((uint)bVar20 == (uint)pbVar23[1] && (uint)bVar20 == (uint)pbVar23[2]) {
            *pbVar29 = bVar20;
          }
          else {
            bVar19 = true;
            *pbVar29 = (byte)(pbVar23[1] * uVar21 + bVar20 * uVar26 + (uint)pbVar23[2] * iVar22 >>
                             0xf);
          }
          if ((uVar11 & 4) == 0) {
            pbVar23 = pbVar23 + 3;
          }
          else {
            pbVar12 = pbVar29 + 2;
            pbVar29[1] = pbVar23[3];
            pbVar23 = pbVar23 + 4;
          }
          pbVar29 = pbVar12;
        }
      }
      else {
        bVar19 = false;
        pbVar29 = pbVar23;
        for (uVar36 = 0; uVar25 != uVar36; uVar36 = uVar36 + 1) {
          bVar20 = *pbVar23;
          pbVar12 = pbVar29 + 1;
          if (bVar20 == pbVar23[1] && bVar20 == pbVar23[2]) {
            if (*(long *)(param_1 + 0x318) != 0) {
              bVar20 = *(byte *)(*(long *)(param_1 + 0x318) + (ulong)bVar20);
            }
            *pbVar29 = bVar20;
          }
          else {
            bVar19 = true;
            *pbVar29 = *(byte *)(lVar28 + (ulong)(*(byte *)(lVar30 + (ulong)pbVar23[1]) * uVar21 +
                                                  *(byte *)(lVar30 + (ulong)bVar20) * uVar26 +
                                                  (uint)*(byte *)(lVar30 + (ulong)pbVar23[2]) *
                                                  iVar22 + 0x4000 >> 0xf));
          }
          if ((uVar11 & 4) == 0) {
            pbVar23 = pbVar23 + 3;
          }
          else {
            pbVar12 = pbVar29 + 2;
            pbVar29[1] = pbVar23[3];
            pbVar23 = pbVar23 + 4;
          }
          pbVar29 = pbVar12;
        }
      }
    }
    else {
      lVar28 = *(long *)(param_1 + 0x340);
      if ((lVar28 == 0) || (lVar30 = *(long *)(param_1 + 0x338), lVar30 == 0)) {
        bVar19 = false;
        pbVar29 = pbVar23;
        for (uVar36 = 0; uVar25 != uVar36; uVar36 = uVar36 + 1) {
          uVar10 = (uint)CONCAT11(*pbVar23,pbVar23[1]);
          if (uVar10 != CONCAT11(pbVar23[2],pbVar23[3]) || uVar10 != CONCAT11(pbVar23[4],pbVar23[5])
             ) {
            bVar19 = true;
          }
          uVar10 = CONCAT11(pbVar23[2],pbVar23[3]) * uVar21 + uVar10 * uVar26 +
                   (uint)CONCAT11(pbVar23[4],pbVar23[5]) * iVar22 + 0x4000;
          pbVar29[1] = (byte)(uVar10 >> 0xf);
          *pbVar29 = (byte)(uVar10 >> 0x17);
          if ((uVar11 & 4) == 0) {
            pbVar12 = pbVar23 + 6;
            pbVar18 = pbVar29 + 2;
          }
          else {
            pbVar18 = pbVar29 + 4;
            pbVar29[2] = pbVar23[6];
            pbVar12 = pbVar23 + 8;
            pbVar29[3] = pbVar23[7];
          }
          pbVar23 = pbVar12;
          pbVar29 = pbVar18;
        }
      }
      else {
        bVar19 = false;
        pbVar29 = pbVar23;
        for (uVar26 = 0; uVar25 != uVar26; uVar26 = uVar26 + 1) {
          bVar20 = *pbVar23;
          uVar14 = CONCAT11(bVar20,pbVar23[1]);
          uVar21 = (uint)uVar14;
          if (uVar21 == CONCAT11(pbVar23[2],pbVar23[3]) && uVar21 == CONCAT11(pbVar23[4],pbVar23[5])
             ) {
            if (*(long *)(param_1 + 800) != 0) {
              uVar14 = *(ushort *)
                        (*(long *)(*(long *)(param_1 + 800) +
                                  (long)((int)(uVar21 & 0xff) >> (*(uint *)(param_1 + 0x310) & 0x1f)
                                        ) * 8) + (ulong)bVar20 * 2);
            }
          }
          else {
            uVar36 = *(uint *)(param_1 + 0x310);
            uVar21 = (uint)*(ushort *)
                            (*(long *)(lVar28 + (long)((int)(uVar21 & 0xff) >> (uVar36 & 0x1f)) * 8)
                            + (ulong)bVar20 * 2) * (uint)uVar6 +
                     (uint)*(ushort *)
                            (*(long *)(lVar28 + (long)((int)(uint)pbVar23[3] >> (uVar36 & 0x1f)) * 8
                                      ) + (ulong)pbVar23[2] * 2) * (uint)uVar7 +
                     (uint)*(ushort *)
                            (*(long *)(lVar28 + (long)((int)(uint)pbVar23[5] >> (uVar36 & 0x1f)) * 8
                                      ) + (ulong)pbVar23[4] * 2) * iVar22 + 0x4000;
            uVar14 = *(ushort *)
                      (*(long *)(lVar30 + (long)((int)(uVar21 >> 0xf & 0xff) >> (uVar36 & 0x1f)) * 8
                                ) + ((ulong)(uVar21 >> 0x17) & 0xff) * 2);
            bVar19 = true;
          }
          *pbVar29 = (byte)(uVar14 >> 8);
          pbVar29[1] = (byte)uVar14;
          if ((uVar11 & 4) == 0) {
            pbVar12 = pbVar23 + 6;
            pbVar18 = pbVar29 + 2;
          }
          else {
            pbVar18 = pbVar29 + 4;
            pbVar29[2] = pbVar23[6];
            pbVar12 = pbVar23 + 8;
            pbVar29[3] = pbVar23[7];
          }
          pbVar23 = pbVar12;
          pbVar29 = pbVar18;
        }
      }
    }
    cVar5 = *(char *)((long)param_2 + 0x12);
    *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfd;
    *(char *)((long)param_2 + 0x12) = cVar5 + -2;
    bVar20 = (cVar5 + -2) * *(char *)((long)param_2 + 0x11);
    *(byte *)((long)param_2 + 0x13) = bVar20;
    uVar31 = (ulong)uVar25 * (ulong)(uint)bVar20 + 7 >> 3;
    if (7 < bVar20) {
      uVar31 = (ulong)(bVar20 >> 3) * (ulong)uVar25;
    }
    *(ulong *)(param_2 + 2) = uVar31;
    if (bVar19) {
      *(undefined1 *)(param_1 + 0x440) = 1;
      if ((*(uint *)(param_1 + 0x1a4) & 0x600000) == 0x400000) {
        FUN_001716dc(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
      if ((*(uint *)(param_1 + 0x1a4) & 0x600000) == 0x200000) {
        pcVar17 = "png_do_rgb_to_gray found nongray pixel";
        goto LAB_001792c4;
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 0xe & 1) != 0) &&
     ((*(uint *)(param_1 + 0x19c) >> 0xb & 1) == 0)) {
    FUN_00176fc4(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 7 & 1) != 0) {
    lVar35 = *(long *)(param_1 + 0x298);
    lVar28 = *(long *)(param_1 + 0x318);
    lVar33 = *(long *)(param_1 + 800);
    uVar11 = *(uint *)(param_1 + 0x1a0) & 0x2000;
    lVar30 = *(long *)(param_1 + 0x328);
    lVar3 = *(long *)(param_1 + 0x330);
    pbVar23 = (byte *)(lVar35 + 1);
    uVar25 = *(uint *)(param_1 + 0x310);
    uVar26 = *param_2;
    lVar32 = *(long *)(param_1 + 0x338);
    lVar34 = *(long *)(param_1 + 0x340);
    switch((char)param_2[4]) {
    case '\0':
      switch(*(undefined1 *)((long)param_2 + 0x11)) {
      case 1:
        uVar25 = 7;
        for (uVar11 = 0; uVar26 != uVar11; uVar11 = uVar11 + 1) {
          if (((int)(uint)*pbVar23 >> (uVar25 & 0x1f) & 1U) == (uint)*(ushort *)(param_1 + 0x368)) {
            *pbVar23 = (char)*(undefined2 *)(param_1 + 0x2f4) << (ulong)(uVar25 & 0x1f) |
                       (byte)(0x7f7f >> (7 - uVar25 & 0x1f)) & *pbVar23;
          }
          if (uVar25 == 0) {
            pbVar23 = pbVar23 + 1;
            uVar25 = 7;
          }
          else {
            uVar25 = uVar25 - 1;
          }
        }
        break;
      case 2:
        uVar11 = 6;
        if (lVar28 == 0) {
          for (uVar25 = 0; uVar26 != uVar25; uVar25 = uVar25 + 1) {
            if (((int)(uint)*pbVar23 >> (uVar11 & 0x1f) & 3U) == (uint)*(ushort *)(param_1 + 0x368))
            {
              *pbVar23 = (char)*(undefined2 *)(param_1 + 0x2f4) << (ulong)(uVar11 & 0x1f) |
                         (byte)(0x3f3f >> (6 - uVar11 & 0x1f)) & *pbVar23;
            }
            if (uVar11 == 0) {
              pbVar23 = pbVar23 + 1;
              uVar11 = 6;
            }
            else {
              uVar11 = uVar11 - 2;
            }
          }
        }
        else {
          for (uVar25 = 0; uVar26 != uVar25; uVar25 = uVar25 + 1) {
            uVar21 = (int)(uint)*pbVar23 >> (uVar11 & 0x1f) & 3;
            if (uVar21 == *(ushort *)(param_1 + 0x368)) {
              uVar21 = (uint)*(ushort *)(param_1 + 0x2f4);
            }
            else {
              uVar21 = (uint)(*(byte *)(lVar28 + (ulong)(uVar21 << 4 | uVar21 << 2 |
                                                        uVar21 | uVar21 << 6)) >> 6);
            }
            *pbVar23 = (byte)(uVar21 << (ulong)(uVar11 & 0x1f)) |
                       (byte)(0x3f3f >> (6 - uVar11 & 0x1f)) & *pbVar23;
            if (uVar11 == 0) {
              pbVar23 = pbVar23 + 1;
              uVar11 = 6;
            }
            else {
              uVar11 = uVar11 - 2;
            }
          }
        }
        break;
      case 4:
        uVar11 = 4;
        if (lVar28 == 0) {
          for (uVar25 = 0; uVar26 != uVar25; uVar25 = uVar25 + 1) {
            if (((int)(uint)*pbVar23 >> (uVar11 & 0x1f) & 0xfU) ==
                (uint)*(ushort *)(param_1 + 0x368)) {
              *pbVar23 = (char)*(undefined2 *)(param_1 + 0x2f4) << (ulong)(uVar11 & 0x1f) |
                         (byte)(0xf0f >> (4 - uVar11 & 0x1f)) & *pbVar23;
            }
            if (uVar11 == 0) {
              pbVar23 = pbVar23 + 1;
              uVar11 = 4;
            }
            else {
              uVar11 = uVar11 - 4;
            }
          }
        }
        else {
          for (uVar25 = 0; uVar26 != uVar25; uVar25 = uVar25 + 1) {
            uVar21 = (int)(uint)*pbVar23 >> (uVar11 & 0x1f) & 0xf;
            if (uVar21 == *(ushort *)(param_1 + 0x368)) {
              uVar21 = (uint)*(ushort *)(param_1 + 0x2f4);
            }
            else {
              uVar21 = (uint)(*(byte *)(lVar28 + (ulong)(uVar21 | uVar21 << 4)) >> 4);
            }
            *pbVar23 = (byte)(uVar21 << (ulong)(uVar11 & 0x1f)) |
                       (byte)(0xf0f >> (4 - uVar11 & 0x1f)) & *pbVar23;
            if (uVar11 == 0) {
              pbVar23 = pbVar23 + 1;
              uVar11 = 4;
            }
            else {
              uVar11 = uVar11 - 4;
            }
          }
        }
        break;
      case 8:
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 + 1);
        if (lVar28 == 0) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 1) {
            if ((ushort)*pbVar23 == *(ushort *)(param_1 + 0x368)) {
              *pbVar23 = (byte)*(undefined2 *)(param_1 + 0x2f4);
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 1) {
            if (*(ushort *)(param_1 + 0x368) == (ushort)*pbVar23) {
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f4);
            }
            else {
              bVar20 = *(byte *)(lVar28 + (ulong)*pbVar23);
            }
            *pbVar23 = bVar20;
          }
        }
        break;
      case 0x10:
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 2 + 1);
        if (lVar33 == 0) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 2) {
            if (*(short *)(param_1 + 0x368) == CONCAT11(*pbVar23,pbVar23[1])) {
              uVar15 = *(undefined2 *)(param_1 + 0x2f4);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 2) {
            if (*(short *)(param_1 + 0x368) == CONCAT11(*pbVar23,pbVar23[1])) {
              uVar15 = *(undefined2 *)(param_1 + 0x2f4);
            }
            else {
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2);
            }
            pbVar23[1] = (byte)uVar15;
            *pbVar23 = (byte)((ushort)uVar15 >> 8);
          }
        }
      }
      break;
    case '\x02':
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 3 + 1);
        if (lVar28 == 0) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 3) {
            if ((((ushort)*pbVar23 == *(ushort *)(param_1 + 0x362)) &&
                ((ushort)pbVar23[1] == *(ushort *)(param_1 + 0x364))) &&
               ((ushort)pbVar23[2] == *(ushort *)(param_1 + 0x366))) {
              *pbVar23 = (byte)*(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)*(undefined2 *)(param_1 + 0x2f0);
              pbVar23[2] = (byte)*(undefined2 *)(param_1 + 0x2f2);
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 3) {
            if (((*(ushort *)(param_1 + 0x362) == (ushort)*pbVar23) &&
                (*(ushort *)(param_1 + 0x364) == (ushort)pbVar23[1])) &&
               (*(ushort *)(param_1 + 0x366) == (ushort)pbVar23[2])) {
              *pbVar23 = (byte)*(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)*(undefined2 *)(param_1 + 0x2f0);
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f2);
            }
            else {
              *pbVar23 = *(byte *)(lVar28 + (ulong)*pbVar23);
              pbVar23[1] = *(byte *)(lVar28 + (ulong)pbVar23[1]);
              bVar20 = *(byte *)(lVar28 + (ulong)pbVar23[2]);
            }
            pbVar23[2] = bVar20;
          }
        }
      }
      else {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 6 + 1);
        if (lVar33 == 0) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 6) {
            if (((*(short *)(param_1 + 0x362) == CONCAT11(*pbVar23,pbVar23[1])) &&
                (*(short *)(param_1 + 0x364) == CONCAT11(pbVar23[2],pbVar23[3]))) &&
               (*(short *)(param_1 + 0x366) == CONCAT11(pbVar23[4],pbVar23[5]))) {
              uVar15 = *(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f0);
              pbVar23[3] = (byte)uVar15;
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f2);
              pbVar23[5] = (byte)uVar15;
              pbVar23[4] = (byte)((ushort)uVar15 >> 8);
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 6) {
            if (((*(short *)(param_1 + 0x362) == CONCAT11(*pbVar23,pbVar23[1])) &&
                (*(short *)(param_1 + 0x364) == CONCAT11(pbVar23[2],pbVar23[3]))) &&
               (*(short *)(param_1 + 0x366) == CONCAT11(pbVar23[4],pbVar23[5]))) {
              uVar15 = *(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f0);
              pbVar23[3] = (byte)uVar15;
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f2);
            }
            else {
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[3] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[2] * 2);
              pbVar23[3] = (byte)uVar15;
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[5] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[4] * 2);
            }
            pbVar23[5] = (byte)uVar15;
            pbVar23[4] = (byte)((ushort)uVar15 >> 8);
          }
        }
      }
      break;
    case '\x04':
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 2 + 1);
        if ((lVar3 == 0 || lVar30 == 0) || (lVar28 == 0)) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 2) {
            bVar20 = pbVar23[1];
            if (bVar20 == 0) {
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f4);
LAB_0017a208:
              *pbVar23 = bVar20;
            }
            else if (bVar20 != 0xff) {
              uVar11 = (uint)bVar20 * (uint)*pbVar23 + 0x80 +
                       (0xff - (uint)bVar20) * (uint)*(ushort *)(param_1 + 0x2f4) & 0xffff;
              bVar20 = (byte)(uVar11 + (uVar11 >> 8) >> 8);
              goto LAB_0017a208;
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 2) {
            bVar20 = pbVar23[1];
            if (bVar20 == 0xff) {
              bVar20 = *(byte *)(lVar28 + (ulong)*pbVar23);
            }
            else if (bVar20 == 0) {
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f4);
            }
            else {
              uVar25 = (0xff - (uint)bVar20) * (uint)*(ushort *)(param_1 + 0x2fe) + 0x80 +
                       (uint)bVar20 * (uint)*(byte *)(lVar3 + (ulong)*pbVar23) & 0xffff;
              uVar25 = uVar25 + (uVar25 >> 8);
              bVar20 = (byte)(uVar25 >> 8);
              if (uVar11 == 0) {
                bVar20 = *(byte *)(lVar30 + ((ulong)(uVar25 >> 8) & 0xff));
              }
            }
            *pbVar23 = bVar20;
          }
        }
      }
      else {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 4 + 1);
        if ((lVar33 == 0 || lVar32 == 0) || (lVar34 == 0)) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 4) {
            uVar11 = (uint)CONCAT11(pbVar23[2],pbVar23[3]);
            if (uVar11 == 0) {
              uVar15 = *(undefined2 *)(param_1 + 0x2f4);
LAB_0017a2fc:
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              pbVar23[1] = (byte)uVar15;
            }
            else if (uVar11 != 0xffff) {
              uVar11 = CONCAT11(*pbVar23,pbVar23[1]) * uVar11 + 0x8000 +
                       (uint)*(ushort *)(param_1 + 0x2f4) * (0xffff - uVar11);
              uVar15 = (undefined2)(uVar11 + (uVar11 >> 0x10) >> 0x10);
              goto LAB_0017a2fc;
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 4) {
            uVar26 = (uint)CONCAT11(pbVar23[2],pbVar23[3]);
            if (uVar26 == 0xffff) {
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2);
LAB_0017a350:
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              pbVar23[1] = (byte)uVar15;
            }
            else {
              if (uVar26 == 0) {
                uVar15 = *(undefined2 *)(param_1 + 0x2f4);
                goto LAB_0017a350;
              }
              uVar26 = (uint)*(ushort *)(param_1 + 0x2fe) * (0xffff - uVar26) + 0x8000 +
                       *(ushort *)
                        (*(long *)(lVar34 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2) * uVar26;
              uVar26 = uVar26 + (uVar26 >> 0x10);
              uVar15 = (undefined2)(uVar26 >> 0x10);
              if (uVar11 == 0) {
                uVar15 = *(undefined2 *)
                          (*(long *)(lVar32 + (long)((int)(uVar26 >> 0x10 & 0xff) >> (uVar25 & 0x1f)
                                                    ) * 8) + (ulong)(uVar26 >> 0x18) * 2);
              }
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              pbVar23[1] = (byte)uVar15;
            }
          }
        }
      }
      break;
    case '\x06':
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 4 + 1);
        if ((lVar3 == 0 || lVar30 == 0) || (lVar28 == 0)) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 4) {
            bVar20 = pbVar23[3];
            if (bVar20 == 0) {
              *pbVar23 = (byte)*(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)*(undefined2 *)(param_1 + 0x2f0);
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f2);
LAB_0017a454:
              pbVar23[2] = bVar20;
            }
            else if (bVar20 != 0xff) {
              uVar11 = 0xff - bVar20 & 0xffff;
              uVar26 = (uint)bVar20;
              uVar25 = uVar26 * *pbVar23 + 0x80 + uVar11 * *(ushort *)(param_1 + 0x2ee) & 0xffff;
              *pbVar23 = (byte)(uVar25 + (uVar25 >> 8) >> 8);
              uVar25 = uVar26 * pbVar23[1] + 0x80 + uVar11 * *(ushort *)(param_1 + 0x2f0) & 0xffff;
              pbVar23[1] = (byte)(uVar25 + (uVar25 >> 8) >> 8);
              uVar11 = uVar26 * pbVar23[2] + 0x80 + uVar11 * *(ushort *)(param_1 + 0x2f2) & 0xffff;
              bVar20 = (byte)(uVar11 + (uVar11 >> 8) >> 8);
              goto LAB_0017a454;
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 4) {
            bVar20 = pbVar23[3];
            if (bVar20 == 0xff) {
              *pbVar23 = *(byte *)(lVar28 + (ulong)*pbVar23);
              pbVar23[1] = *(byte *)(lVar28 + (ulong)pbVar23[1]);
              bVar20 = *(byte *)(lVar28 + (ulong)pbVar23[2]);
            }
            else if (bVar20 == 0) {
              *pbVar23 = (byte)*(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)*(undefined2 *)(param_1 + 0x2f0);
              bVar20 = (byte)*(undefined2 *)(param_1 + 0x2f2);
            }
            else {
              uVar26 = 0xff - bVar20 & 0xffff;
              uVar21 = (uint)bVar20;
              uVar25 = uVar26 * *(ushort *)(param_1 + 0x2f8) + 0x80 +
                       uVar21 * *(byte *)(lVar3 + (ulong)*pbVar23) & 0xffff;
              uVar25 = uVar25 + (uVar25 >> 8);
              bVar20 = (byte)(uVar25 >> 8);
              if (uVar11 == 0) {
                bVar20 = *(byte *)(lVar30 + ((ulong)(uVar25 >> 8) & 0xff));
              }
              *pbVar23 = bVar20;
              uVar25 = uVar26 * *(ushort *)(param_1 + 0x2fa) + 0x80 +
                       uVar21 * *(byte *)(lVar3 + (ulong)pbVar23[1]) & 0xffff;
              uVar25 = uVar25 + (uVar25 >> 8);
              bVar20 = (byte)(uVar25 >> 8);
              if (uVar11 == 0) {
                bVar20 = *(byte *)(lVar30 + ((ulong)(uVar25 >> 8) & 0xff));
              }
              pbVar23[1] = bVar20;
              uVar25 = uVar26 * *(ushort *)(param_1 + 0x2fc) + 0x80 +
                       uVar21 * *(byte *)(lVar3 + (ulong)pbVar23[2]) & 0xffff;
              uVar25 = uVar25 + (uVar25 >> 8);
              bVar20 = (byte)(uVar25 >> 8);
              if (uVar11 == 0) {
                bVar20 = *(byte *)(lVar30 + ((ulong)(uVar25 >> 8) & 0xff));
              }
            }
            pbVar23[2] = bVar20;
          }
        }
      }
      else {
        pbVar29 = (byte *)(lVar35 + (ulong)uVar26 * 8 + 1);
        if ((lVar33 == 0 || lVar32 == 0) || (lVar34 == 0)) {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 8) {
            uVar11 = (uint)CONCAT11(pbVar23[6],pbVar23[7]);
            if (uVar11 == 0) {
              uVar15 = *(undefined2 *)(param_1 + 0x2ee);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f0);
              pbVar23[3] = (byte)uVar15;
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)(param_1 + 0x2f2);
LAB_0017a64c:
              pbVar23[4] = (byte)((ushort)uVar15 >> 8);
              pbVar23[5] = (byte)uVar15;
            }
            else if (uVar11 != 0xffff) {
              iVar16 = 0xffff - uVar11;
              uVar25 = CONCAT11(*pbVar23,pbVar23[1]) * uVar11 + 0x8000 +
                       (uint)*(ushort *)(param_1 + 0x2ee) * iVar16;
              iVar22 = uVar25 + (uVar25 >> 0x10);
              pbVar23[1] = (byte)((uint)iVar22 >> 0x10);
              *pbVar23 = (byte)((uint)iVar22 >> 0x18);
              uVar25 = CONCAT11(pbVar23[2],pbVar23[3]) * uVar11 + 0x8000 +
                       (uint)*(ushort *)(param_1 + 0x2f0) * iVar16;
              iVar22 = uVar25 + (uVar25 >> 0x10);
              pbVar23[3] = (byte)((uint)iVar22 >> 0x10);
              pbVar23[2] = (byte)((uint)iVar22 >> 0x18);
              uVar11 = CONCAT11(pbVar23[4],pbVar23[5]) * uVar11 + 0x8000 +
                       (uint)*(ushort *)(param_1 + 0x2f2) * iVar16;
              uVar15 = (undefined2)(uVar11 + (uVar11 >> 0x10) >> 0x10);
              goto LAB_0017a64c;
            }
          }
        }
        else {
          for (; pbVar23 != pbVar29; pbVar23 = pbVar23 + 8) {
            uVar26 = (uint)CONCAT11(pbVar23[6],pbVar23[7]);
            if (uVar26 == 0xffff) {
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2);
              pbVar23[1] = (byte)uVar15;
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[3] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[2] * 2);
              pbVar23[3] = (byte)uVar15;
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              uVar15 = *(undefined2 *)
                        (*(long *)(lVar33 + (long)((int)(uint)pbVar23[5] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[4] * 2);
LAB_0017a6e0:
              pbVar23[4] = (byte)((ushort)uVar15 >> 8);
              pbVar23[5] = (byte)uVar15;
            }
            else {
              if (uVar26 == 0) {
                uVar15 = *(undefined2 *)(param_1 + 0x2ee);
                pbVar23[1] = (byte)uVar15;
                *pbVar23 = (byte)((ushort)uVar15 >> 8);
                uVar15 = *(undefined2 *)(param_1 + 0x2f0);
                pbVar23[3] = (byte)uVar15;
                pbVar23[2] = (byte)((ushort)uVar15 >> 8);
                uVar15 = *(undefined2 *)(param_1 + 0x2f2);
                goto LAB_0017a6e0;
              }
              iVar22 = 0xffff - uVar26;
              uVar21 = (uint)*(ushort *)(param_1 + 0x2f8) * iVar22 + 0x8000 +
                       *(ushort *)
                        (*(long *)(lVar34 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)*pbVar23 * 2) * uVar26;
              uVar21 = uVar21 + (uVar21 >> 0x10);
              uVar15 = (undefined2)(uVar21 >> 0x10);
              if (uVar11 == 0) {
                uVar15 = *(undefined2 *)
                          (*(long *)(lVar32 + (long)((int)(uVar21 >> 0x10 & 0xff) >> (uVar25 & 0x1f)
                                                    ) * 8) + (ulong)(uVar21 >> 0x18) * 2);
              }
              *pbVar23 = (byte)((ushort)uVar15 >> 8);
              pbVar23[1] = (byte)uVar15;
              uVar21 = (uint)*(ushort *)(param_1 + 0x2fa) * iVar22 + 0x8000 +
                       *(ushort *)
                        (*(long *)(lVar34 + (long)((int)(uint)pbVar23[3] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[2] * 2) * uVar26;
              uVar21 = uVar21 + (uVar21 >> 0x10);
              uVar15 = (undefined2)(uVar21 >> 0x10);
              if (uVar11 == 0) {
                uVar15 = *(undefined2 *)
                          (*(long *)(lVar32 + (long)((int)(uVar21 >> 0x10 & 0xff) >> (uVar25 & 0x1f)
                                                    ) * 8) + (ulong)(uVar21 >> 0x18) * 2);
              }
              pbVar23[2] = (byte)((ushort)uVar15 >> 8);
              pbVar23[3] = (byte)uVar15;
              uVar26 = (uint)*(ushort *)(param_1 + 0x2fc) * iVar22 + 0x8000 +
                       *(ushort *)
                        (*(long *)(lVar34 + (long)((int)(uint)pbVar23[5] >> (uVar25 & 0x1f)) * 8) +
                        (ulong)pbVar23[4] * 2) * uVar26;
              uVar26 = uVar26 + (uVar26 >> 0x10);
              uVar15 = (undefined2)(uVar26 >> 0x10);
              if (uVar11 == 0) {
                uVar15 = *(undefined2 *)
                          (*(long *)(lVar32 + (long)((int)(uVar26 >> 0x10 & 0xff) >> (uVar25 & 0x1f)
                                                    ) * 8) + (ulong)(uVar26 >> 0x18) * 2);
              }
              pbVar23[4] = (byte)((ushort)uVar15 >> 8);
              pbVar23[5] = (byte)uVar15;
            }
          }
        }
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) & 0x602000) == 0x2000) &&
     ((((*(uint *)(param_1 + 0x1a4) >> 7 & 1) == 0 ||
       ((*(short *)(param_1 + 0x2d0) == 0 && ((*(byte *)(param_1 + 0x2d7) >> 2 & 1) == 0)))) &&
      (*(char *)(param_1 + 0x2d7) != '\x03')))) {
    bVar20 = *(byte *)((long)param_2 + 0x11);
    lVar30 = *(long *)(param_1 + 0x318);
    lVar33 = *(long *)(param_1 + 800);
    lVar28 = lVar30;
    if (((bVar20 < 9) || (lVar28 = lVar33, bVar20 == 0x10)) && (lVar28 != 0)) {
      lVar28 = *(long *)(param_1 + 0x298);
      uVar11 = *(uint *)(param_1 + 0x310);
      uVar25 = *param_2;
      pbVar23 = (byte *)(lVar28 + 1);
      switch((char)param_2[4]) {
      case '\0':
        if (bVar20 == 2) {
          pbVar29 = pbVar23;
          for (uVar26 = 0; uVar26 < uVar25; uVar26 = uVar26 + 4) {
            bVar20 = *pbVar29;
            uVar21 = bVar20 & 0x30;
            uVar36 = bVar20 & 0xc;
            uVar10 = bVar20 & 0xc0;
            uVar1 = bVar20 & 3;
            *pbVar29 = *(byte *)(lVar30 + (int)((int)uVar21 >> 2 | uVar21 << 2 |
                                               uVar21 | uVar21 >> 4)) >> 2 & 0x30 |
                       *(byte *)(lVar30 + (int)(uVar36 << 2 | uVar36 << 4 | uVar36 | uVar36 >> 2))
                       >> 4 & 0xc |
                       *(byte *)(lVar30 + (int)((int)uVar10 >> 4 | uVar10 >> 2 |
                                               uVar10 | bVar20 >> 6)) & 0xc0 |
                       *(byte *)(lVar30 + (int)(uVar1 << 4 | uVar1 << 6 | uVar1 | uVar1 << 2)) >> 6;
            pbVar29 = pbVar29 + 1;
          }
        }
        cVar5 = *(char *)((long)param_2 + 0x11);
        if (cVar5 == '\x04') {
          for (uVar11 = 0; uVar11 < uVar25; uVar11 = uVar11 + 2) {
            bVar20 = *pbVar23;
            uVar26 = bVar20 & 0xf;
            *pbVar23 = *(byte *)(lVar30 + (int)(bVar20 & 0xf0 | (uint)(bVar20 >> 4))) & 0xf0 |
                       *(byte *)(lVar30 + (int)(uVar26 | uVar26 << 4)) >> 4;
            pbVar23 = pbVar23 + 1;
          }
        }
        else if (cVar5 == '\b') {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 + 1); pbVar23 = pbVar23 + 1) {
            *pbVar23 = *(byte *)(lVar30 + (ulong)*pbVar23);
          }
        }
        else if (cVar5 == '\x10') {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 2 + 1); pbVar23 = pbVar23 + 2) {
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)*pbVar23 * 2);
            pbVar23[1] = (byte)uVar15;
            *pbVar23 = (byte)((ushort)uVar15 >> 8);
          }
        }
        break;
      case '\x02':
        if (bVar20 == 8) {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 3 + 1); pbVar23 = pbVar23 + 3) {
            *pbVar23 = *(byte *)(lVar30 + (ulong)*pbVar23);
            pbVar23[1] = *(byte *)(lVar30 + (ulong)pbVar23[1]);
            pbVar23[2] = *(byte *)(lVar30 + (ulong)pbVar23[2]);
          }
        }
        else {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 6 + 1); pbVar23 = pbVar23 + 6) {
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)*pbVar23 * 2);
            pbVar23[1] = (byte)uVar15;
            *pbVar23 = (byte)((ushort)uVar15 >> 8);
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[3] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar23[2] * 2);
            pbVar23[3] = (byte)uVar15;
            pbVar23[2] = (byte)((ushort)uVar15 >> 8);
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[5] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar23[4] * 2);
            pbVar23[5] = (byte)uVar15;
            pbVar23[4] = (byte)((ushort)uVar15 >> 8);
          }
        }
        break;
      case '\x04':
        if (bVar20 == 8) {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 2 + 1); pbVar23 = pbVar23 + 2) {
            *pbVar23 = *(byte *)(lVar30 + (ulong)*pbVar23);
          }
        }
        else {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 4 + 1); pbVar23 = pbVar23 + 4) {
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)*pbVar23 * 2);
            pbVar23[1] = (byte)uVar15;
            *pbVar23 = (byte)((ushort)uVar15 >> 8);
          }
        }
        break;
      case '\x06':
        if (bVar20 == 8) {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 4 + 1); pbVar23 = pbVar23 + 4) {
            *pbVar23 = *(byte *)(lVar30 + (ulong)*pbVar23);
            pbVar23[1] = *(byte *)(lVar30 + (ulong)pbVar23[1]);
            pbVar23[2] = *(byte *)(lVar30 + (ulong)pbVar23[2]);
          }
        }
        else {
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar25 * 8 + 1); pbVar23 = pbVar23 + 8) {
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[1] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)*pbVar23 * 2);
            pbVar23[1] = (byte)uVar15;
            *pbVar23 = (byte)((ushort)uVar15 >> 8);
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[3] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar23[2] * 2);
            pbVar23[3] = (byte)uVar15;
            pbVar23[2] = (byte)((ushort)uVar15 >> 8);
            uVar15 = *(undefined2 *)
                      (*(long *)(lVar33 + (long)((int)(uint)pbVar23[5] >> (uVar11 & 0x1f)) * 8) +
                      (ulong)pbVar23[4] * 2);
            pbVar23[5] = (byte)uVar15;
            pbVar23[4] = (byte)((ushort)uVar15 >> 8);
          }
        }
      }
    }
  }
  if ((((*(uint *)(param_1 + 0x1a4) ^ 0xffffffff) & 0x40080) == 0) && ((param_2[4] & 0xfd) == 4)) {
    FUN_001819b4(param_2,*(long *)(param_1 + 0x298) + 1,0);
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 0x17 & 1) != 0) &&
     (bVar20 = (byte)param_2[4], (bVar20 >> 2 & 1) != 0)) {
    uVar11 = *param_2;
    pbVar23 = *(byte **)(param_1 + 0x298);
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      lVar28 = *(long *)(param_1 + 0x328);
      if (lVar28 == 0) {
LAB_0017acd4:
        FUN_001716dc(param_1,"png_do_encode_alpha: unexpected call");
      }
      else {
        lVar30 = 2;
        if ((bVar20 & 2) != 0) {
          lVar30 = 4;
        }
        for (; pbVar23 = pbVar23 + lVar30, uVar11 != 0; uVar11 = uVar11 - 1) {
          *pbVar23 = *(byte *)(lVar28 + (ulong)*pbVar23);
        }
      }
    }
    else {
      if ((*(char *)((long)param_2 + 0x11) != '\x10') ||
         (lVar28 = *(long *)(param_1 + 0x338), lVar28 == 0)) goto LAB_0017acd4;
      lVar30 = 4;
      if ((bVar20 & 2) != 0) {
        lVar30 = 8;
      }
      uVar25 = *(uint *)(param_1 + 0x310);
      pbVar23 = pbVar23 + lVar30 + -1;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        uVar15 = *(undefined2 *)
                  (*(long *)(lVar28 + (long)((int)(uint)pbVar23[1] >> (uVar25 & 0x1f)) * 8) +
                  (ulong)*pbVar23 * 2);
        pbVar23[1] = (byte)uVar15;
        *pbVar23 = (byte)((ushort)uVar15 >> 8);
        pbVar23 = pbVar23 + lVar30;
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 0x1a & 1) != 0) && (*(char *)((long)param_2 + 0x11) == '\x10')
     ) {
    pbVar23 = (byte *)(*(long *)(param_1 + 0x298) + 1);
    pbVar29 = pbVar23 + *(long *)(param_2 + 2);
    pbVar12 = pbVar23;
    for (; pbVar23 < pbVar29; pbVar23 = pbVar23 + 2) {
      *pbVar12 = *pbVar23 + (char)((((uint)pbVar23[1] - (uint)*pbVar23) + 0x80) * 0xffff >> 0x18);
      pbVar12 = pbVar12 + 1;
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(char *)((long)param_2 + 0x13) = (char)((*(byte *)((long)param_2 + 0x12) & 0x1f) << 3);
    *(ulong *)(param_2 + 2) = (ulong)((uint)*(byte *)((long)param_2 + 0x12) * *param_2);
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 10 & 1) != 0) && (*(char *)((long)param_2 + 0x11) == '\x10'))
  {
    puVar24 = (undefined1 *)(*(long *)(param_1 + 0x298) + 1);
    puVar27 = puVar24 + *(long *)(param_2 + 2);
    puVar13 = puVar24;
    for (; puVar24 < puVar27; puVar24 = puVar24 + 2) {
      *puVar13 = *puVar24;
      puVar13 = puVar13 + 1;
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(char *)((long)param_2 + 0x13) = (char)((*(byte *)((long)param_2 + 0x12) & 0x1f) << 3);
    *(ulong *)(param_2 + 2) = (ulong)((uint)*(byte *)((long)param_2 + 0x12) * *param_2);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 6 & 1) != 0) {
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      cVar5 = (char)param_2[4];
      lVar28 = *(long *)(param_1 + 0x298);
      uVar11 = *param_2;
      lVar30 = *(long *)(param_1 + 1000);
      pbVar23 = (byte *)(lVar28 + 1);
      if (cVar5 == '\x02') {
        if (lVar30 != 0) {
          pbVar29 = pbVar23;
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar11 * 3 + 1); pbVar23 = pbVar23 + 3) {
            *pbVar29 = *(byte *)(lVar30 + (int)(((int)(uint)pbVar23[1] >> 3) << 5 |
                                                ((int)(uint)*pbVar23 >> 3) << 10 |
                                               (uint)(pbVar23[2] >> 3)));
            pbVar29 = pbVar29 + 1;
          }
LAB_00179c20:
          bVar20 = *(byte *)((long)param_2 + 0x11);
          *(undefined1 *)(param_2 + 4) = 3;
          *(undefined1 *)((long)param_2 + 0x12) = 1;
          *(byte *)((long)param_2 + 0x13) = bVar20;
          uVar31 = (ulong)uVar11 * (ulong)bVar20 + 7 >> 3;
          if (7 < bVar20) {
            uVar31 = (ulong)(bVar20 >> 3) * (ulong)uVar11;
          }
          *(ulong *)(param_2 + 2) = uVar31;
        }
      }
      else if (cVar5 == '\x06') {
        if (lVar30 != 0) {
          pbVar29 = pbVar23;
          for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar11 * 4 + 1); pbVar23 = pbVar23 + 4) {
            *pbVar29 = *(byte *)(lVar30 + (int)(((int)(uint)pbVar23[1] >> 3) << 5 |
                                                ((int)(uint)*pbVar23 >> 3) << 10 |
                                               (uint)(pbVar23[2] >> 3)));
            pbVar29 = pbVar29 + 1;
          }
          goto LAB_00179c20;
        }
      }
      else if ((cVar5 == '\x03') && (lVar30 = *(long *)(param_1 + 0x3f0), lVar30 != 0)) {
        for (; pbVar23 != (byte *)(lVar28 + (ulong)uVar11 + 1); pbVar23 = pbVar23 + 1) {
          *pbVar23 = *(byte *)(lVar30 + (ulong)*pbVar23);
        }
      }
    }
    if (*(long *)(param_2 + 2) == 0) {
      pcVar17 = "png_do_quantize returned rowbytes=0";
LAB_001792c4:
                    /* WARNING: Subroutine does not return */
      FUN_00171a04(param_1,pcVar17);
    }
  }
  if ((((*(uint *)(param_1 + 0x1a4) >> 9 & 1) != 0) && (*(char *)((long)param_2 + 0x11) == '\b')) &&
     ((char)param_2[4] != '\x03')) {
    puVar24 = (undefined1 *)(*(long *)(param_1 + 0x298) + *(long *)(param_2 + 2) + 1);
    puVar27 = puVar24 + *(long *)(param_2 + 2);
    while (puVar24 < puVar27) {
      puVar24 = puVar24 + -1;
      uVar4 = *puVar24;
      puVar27[-1] = uVar4;
      puVar27 = puVar27 + -2;
      *puVar27 = uVar4;
    }
    *(long *)(param_2 + 2) = *(long *)(param_2 + 2) << 1;
    *(undefined1 *)((long)param_2 + 0x11) = 0x10;
    *(char *)((long)param_2 + 0x13) = *(char *)((long)param_2 + 0x12) << 4;
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 0xe & 1) != 0) &&
     ((*(uint *)(param_1 + 0x19c) >> 0xb & 1) != 0)) {
    FUN_00176fc4(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 5 & 1) != 0) {
    FUN_00181864(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x13 & 1) != 0) {
    uVar11 = *param_2;
    lVar28 = *(long *)(param_1 + 0x298) + 1;
    if ((char)param_2[4] == '\x06') {
      lVar28 = lVar28 + *(long *)(param_2 + 2);
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        lVar30 = lVar28 + (ulong)uVar11 * -4;
        for (; lVar28 != lVar30; lVar28 = lVar28 + -4) {
          *(byte *)(lVar28 + -1) = ~*(byte *)(lVar28 + -1);
        }
      }
      else {
        lVar30 = lVar28 + (ulong)uVar11 * -8;
        for (; lVar28 != lVar30; lVar28 = lVar28 + -8) {
          *(byte *)(lVar28 + -1) = ~*(byte *)(lVar28 + -1);
          *(byte *)(lVar28 + -2) = ~*(byte *)(lVar28 + -2);
        }
      }
    }
    else if ((char)param_2[4] == '\x04') {
      lVar28 = lVar28 + *(long *)(param_2 + 2);
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        lVar30 = lVar28 + (ulong)uVar11 * -2;
        for (; lVar28 != lVar30; lVar28 = lVar28 + -2) {
          *(byte *)(lVar28 + -1) = ~*(byte *)(lVar28 + -1);
        }
      }
      else {
        lVar30 = lVar28 + (ulong)uVar11 * -4;
        for (; lVar28 != lVar30; lVar28 = lVar28 + -4) {
          *(byte *)(lVar28 + -1) = ~*(byte *)(lVar28 + -1);
          *(byte *)(lVar28 + -2) = ~*(byte *)(lVar28 + -2);
        }
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 3 & 1) != 0) && (bVar20 = (byte)param_2[4], bVar20 != 3)) {
    lVar28 = *(long *)(param_1 + 0x298);
    uVar11 = (uint)*(byte *)((long)param_2 + 0x11);
    if ((bVar20 >> 1 & 1) == 0) {
      local_10[0] = uVar11 - *(byte *)(param_1 + 0x350);
      iVar22 = 1;
    }
    else {
      local_10[0] = uVar11 - *(byte *)(param_1 + 0x34d);
      local_10[1] = uVar11 - *(byte *)(param_1 + 0x34e);
      local_10[2] = uVar11 - *(byte *)(param_1 + 0x34f);
      iVar22 = 3;
    }
    if ((bVar20 >> 2 & 1) != 0) {
      local_10[iVar22] = uVar11 - *(byte *)(param_1 + 0x351);
      iVar22 = iVar22 + 1;
    }
    lVar30 = 0;
    bVar19 = false;
    do {
      if (((int)local_10[lVar30] < 1) || ((int)uVar11 <= (int)local_10[lVar30])) {
        local_10[lVar30] = 0;
      }
      else {
        bVar19 = true;
      }
      lVar30 = lVar30 + 1;
    } while ((int)lVar30 < iVar22);
    if (bVar19) {
      pbVar23 = (byte *)(lVar28 + 1);
      if (uVar11 == 4) {
        iVar22 = 0xf >> (local_10[0] & 0x1f);
        pbVar29 = pbVar23 + *(long *)(param_2 + 2);
        for (; pbVar23 < pbVar29; pbVar23 = pbVar23 + 1) {
          *pbVar23 = (byte)((int)(uint)*pbVar23 >> (local_10[0] & 0x1f)) &
                     ((byte)iVar22 | (byte)(iVar22 << 4));
        }
      }
      else if (uVar11 < 5) {
        if (uVar11 == 2) {
          pbVar29 = pbVar23 + *(long *)(param_2 + 2);
          for (; pbVar23 < pbVar29; pbVar23 = pbVar23 + 1) {
            *pbVar23 = *pbVar23 >> 1 & 0x55;
          }
        }
      }
      else if (uVar11 == 8) {
        iVar16 = 0;
        pbVar29 = pbVar23 + *(long *)(param_2 + 2);
        for (; pbVar23 < pbVar29; pbVar23 = pbVar23 + 1) {
          lVar28 = (long)iVar16;
          iVar16 = iVar16 + 1;
          if (iVar22 <= iVar16) {
            iVar16 = 0;
          }
          *pbVar23 = (byte)((int)(uint)*pbVar23 >> (local_10[lVar28] & 0x1f));
        }
      }
      else if (uVar11 == 0x10) {
        iVar16 = 0;
        pbVar29 = pbVar23 + *(long *)(param_2 + 2);
        for (; pbVar23 < pbVar29; pbVar23 = pbVar23 + 2) {
          lVar28 = (long)iVar16;
          iVar16 = iVar16 + 1;
          iVar2 = (int)(uint)CONCAT11(*pbVar23,pbVar23[1]) >> (local_10[lVar28] & 0x1f);
          if (iVar22 <= iVar16) {
            iVar16 = 0;
          }
          *pbVar23 = (byte)((uint)iVar2 >> 8);
          pbVar23[1] = (byte)iVar2;
        }
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1a4) >> 2 & 1) != 0) &&
     (bVar20 = *(byte *)((long)param_2 + 0x11), bVar20 < 8)) {
    pbVar23 = *(byte **)(param_1 + 0x298);
    uVar11 = *param_2;
    if (bVar20 == 2) {
      pbVar12 = pbVar23 + (ulong)(uVar11 - 1 >> 2) + 1;
      uVar25 = (~(uVar11 + 3) & 3) << 1;
      for (pbVar29 = pbVar23 + uVar11; pbVar23 != pbVar29; pbVar29 = pbVar29 + -1) {
        *pbVar29 = (byte)((int)(uint)*pbVar12 >> (uVar25 & 0x1f)) & 3;
        if (uVar25 == 6) {
          pbVar12 = pbVar12 + -1;
          uVar25 = 0;
        }
        else {
          uVar25 = uVar25 + 2;
        }
      }
    }
    else if (bVar20 == 4) {
      iVar22 = (uVar11 & 1) << 2;
      pbVar12 = pbVar23 + (ulong)(uVar11 - 1 >> 1) + 1;
      for (pbVar29 = pbVar23 + uVar11; pbVar23 != pbVar29; pbVar29 = pbVar29 + -1) {
        *pbVar29 = (byte)((int)(uint)*pbVar12 >> iVar22) & 0xf;
        if (iVar22 == 0) {
          iVar22 = 4;
        }
        else {
          pbVar12 = pbVar12 + -1;
          iVar22 = 0;
        }
      }
    }
    else if (bVar20 == 1) {
      pbVar12 = pbVar23 + (ulong)(uVar11 - 1 >> 3) + 1;
      uVar25 = ~(uVar11 + 7) & 7;
      for (pbVar29 = pbVar23 + uVar11; pbVar23 != pbVar29; pbVar29 = pbVar29 + -1) {
        *pbVar29 = (byte)((int)(uint)*pbVar12 >> (uVar25 & 0x1f)) & 1;
        if (uVar25 == 7) {
          pbVar12 = pbVar12 + -1;
          uVar25 = 0;
        }
        else {
          uVar25 = uVar25 + 1;
        }
      }
    }
    *(undefined1 *)((long)param_2 + 0x11) = 8;
    *(char *)((long)param_2 + 0x13) = (char)((*(byte *)((long)param_2 + 0x12) & 0x1f) << 3);
    *(ulong *)(param_2 + 2) = (ulong)(*(byte *)((long)param_2 + 0x12) * uVar11);
  }
  if (((char)param_2[4] == '\x03') && (-1 < *(int *)(param_1 + 0x2cc))) {
    FUN_00181c60(param_1,param_2);
  }
  if ((*(uint *)(param_1 + 0x1a4) & 1) != 0) {
    FUN_00181b60(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x10 & 1) != 0) {
    FUN_00181944(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0xf & 1) == 0) goto LAB_0017b04c;
  uVar11 = *(uint *)(param_1 + 0x1a0);
  uVar4 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x2e2) >> 8);
  uVar25 = *param_2;
  uVar8 = (undefined1)*(undefined2 *)(param_1 + 0x2e2);
  puVar24 = (undefined1 *)(*(long *)(param_1 + 0x298) + 1);
  if ((char)param_2[4] == '\0') {
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      puVar27 = puVar24 + uVar25;
      puVar13 = puVar24 + (ulong)uVar25 * 2;
      if ((uVar11 >> 7 & 1) == 0) {
        while (puVar24 != puVar27) {
          puVar27 = puVar27 + -1;
          puVar13[-1] = *puVar27;
          puVar13 = puVar13 + -2;
          *puVar13 = uVar8;
        }
      }
      else {
        puVar24 = puVar27;
        while( true ) {
          puVar24 = puVar24 + -1;
          puVar13[-1] = uVar8;
          if (uVar25 <= (uint)((int)puVar27 - (int)puVar24)) break;
          puVar13 = puVar13 + -2;
          *puVar13 = *puVar24;
        }
      }
      uVar31 = (ulong)(uVar25 << 1);
      *(undefined2 *)((long)param_2 + 0x12) = 0x1002;
    }
    else {
      if (*(char *)((long)param_2 + 0x11) != '\x10') goto LAB_0017b04c;
      uVar31 = (ulong)uVar25;
      puVar27 = puVar24 + uVar31 * 2;
      puVar24 = puVar24 + uVar31 * 4;
      if ((uVar11 >> 7 & 1) == 0) {
        puVar13 = puVar27 + uVar31 * -2;
        while (puVar27 != puVar13) {
          puVar24[-1] = puVar27[-1];
          puVar27 = puVar27 + -2;
          uVar9 = *puVar27;
          puVar24[-3] = uVar8;
          puVar24[-2] = uVar9;
          puVar24 = puVar24 + -4;
          *puVar24 = uVar4;
        }
      }
      else {
        uVar11 = 1;
        while( true ) {
          puVar24[-2] = uVar4;
          puVar24[-1] = uVar8;
          if (uVar25 <= uVar11) break;
          uVar11 = uVar11 + 1;
          puVar24[-3] = puVar27[-1];
          puVar27 = puVar27 + -2;
          puVar24 = puVar24 + -4;
          *puVar24 = *puVar27;
        }
      }
      uVar15 = 0x2002;
LAB_0017b44c:
      *(undefined2 *)((long)param_2 + 0x12) = uVar15;
      uVar31 = (ulong)(uVar25 << 2);
    }
  }
  else {
    if ((char)param_2[4] != '\x02') goto LAB_0017b04c;
    if (*(char *)((long)param_2 + 0x11) == '\b') {
      puVar24 = puVar24 + (ulong)uVar25 * 3;
      puVar27 = puVar24 + uVar25;
      if ((uVar11 >> 7 & 1) == 0) {
        puVar13 = puVar24 + (ulong)uVar25 * -3;
        while (puVar24 != puVar13) {
          puVar27[-1] = puVar24[-1];
          puVar27[-2] = puVar24[-2];
          puVar24 = puVar24 + -3;
          puVar27[-3] = *puVar24;
          puVar27 = puVar27 + -4;
          *puVar27 = uVar8;
        }
      }
      else {
        for (uVar11 = 1; puVar27[-1] = uVar8, uVar11 < uVar25; uVar11 = uVar11 + 1) {
          puVar27[-2] = puVar24[-1];
          puVar27[-3] = puVar24[-2];
          puVar24 = puVar24 + -3;
          puVar27 = puVar27 + -4;
          *puVar27 = *puVar24;
        }
      }
      uVar15 = 0x2004;
      goto LAB_0017b44c;
    }
    if (*(char *)((long)param_2 + 0x11) != '\x10') goto LAB_0017b04c;
    puVar24 = puVar24 + (ulong)uVar25 * 6;
    puVar27 = puVar24 + (ulong)uVar25 * 2;
    if ((uVar11 >> 7 & 1) == 0) {
      puVar13 = puVar24 + (ulong)uVar25 * -6;
      while (puVar24 != puVar13) {
        puVar27[-1] = puVar24[-1];
        puVar27[-2] = puVar24[-2];
        puVar27[-3] = puVar24[-3];
        puVar27[-4] = puVar24[-4];
        puVar27[-5] = puVar24[-5];
        puVar24 = puVar24 + -6;
        uVar9 = *puVar24;
        puVar27[-7] = uVar8;
        puVar27[-6] = uVar9;
        puVar27 = puVar27 + -8;
        *puVar27 = uVar4;
      }
    }
    else {
      uVar11 = 1;
      while( true ) {
        puVar27[-2] = uVar4;
        puVar27[-1] = uVar8;
        if (uVar25 <= uVar11) break;
        uVar11 = uVar11 + 1;
        puVar27[-3] = puVar24[-1];
        puVar27[-4] = puVar24[-2];
        puVar27[-5] = puVar24[-3];
        puVar27[-6] = puVar24[-4];
        puVar27[-7] = puVar24[-5];
        puVar24 = puVar24 + -6;
        puVar27 = puVar27 + -8;
        *puVar27 = *puVar24;
      }
    }
    uVar31 = (ulong)(uVar25 << 3);
    *(undefined2 *)((long)param_2 + 0x12) = 0x4004;
  }
  *(ulong *)(param_2 + 2) = uVar31;
LAB_0017b04c:
  if ((*(uint *)(param_1 + 0x1a4) >> 0x11 & 1) != 0) {
    uVar11 = *param_2;
    lVar28 = *(long *)(param_1 + 0x298) + 1;
    if ((char)param_2[4] == '\x06') {
      puVar24 = (undefined1 *)(lVar28 + *(long *)(param_2 + 2));
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        puVar27 = puVar24;
        while (puVar27 != puVar24 + (ulong)uVar11 * -4) {
          uVar8 = puVar27[-1];
          puVar27[-1] = puVar27[-2];
          puVar27[-2] = puVar27[-3];
          puVar13 = puVar27 + -4;
          uVar4 = *puVar13;
          *puVar13 = uVar8;
          puVar27[-3] = uVar4;
          puVar27 = puVar13;
        }
      }
      else {
        puVar27 = puVar24;
        while (puVar27 != puVar24 + (ulong)uVar11 * -8) {
          uVar8 = puVar27[-1];
          puVar27[-1] = puVar27[-3];
          uVar9 = puVar27[-2];
          puVar27[-2] = puVar27[-4];
          puVar27[-3] = puVar27[-5];
          puVar27[-4] = puVar27[-6];
          puVar27[-5] = puVar27[-7];
          puVar13 = puVar27 + -8;
          uVar4 = *puVar13;
          *puVar13 = uVar9;
          puVar27[-7] = uVar8;
          puVar27[-6] = uVar4;
          puVar27 = puVar13;
        }
      }
    }
    else if ((char)param_2[4] == '\x04') {
      puVar24 = (undefined1 *)(lVar28 + *(long *)(param_2 + 2));
      if (*(char *)((long)param_2 + 0x11) == '\b') {
        puVar27 = puVar24;
        while (puVar27 != puVar24 + (ulong)uVar11 * -2) {
          puVar13 = puVar27 + -2;
          uVar4 = *puVar13;
          *puVar13 = puVar27[-1];
          puVar27[-1] = uVar4;
          puVar27 = puVar13;
        }
      }
      else {
        puVar27 = puVar24;
        while (puVar27 != puVar24 + (ulong)uVar11 * -4) {
          uVar8 = puVar27[-1];
          puVar27[-1] = puVar27[-3];
          puVar13 = puVar27 + -4;
          uVar4 = *puVar13;
          *puVar13 = puVar27[-2];
          puVar27[-3] = uVar8;
          puVar27[-2] = uVar4;
          puVar27 = puVar13;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 4 & 1) != 0) {
    FUN_00181904(param_2,*(long *)(param_1 + 0x298) + 1);
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x14 & 1) != 0) {
    if (*(code **)(param_1 + 0x180) != (code *)0x0) {
      (**(code **)(param_1 + 0x180))(param_1,param_2,*(long *)(param_1 + 0x298) + 1);
    }
    if (*(char *)(param_1 + 0x198) != '\0') {
      *(char *)((long)param_2 + 0x11) = *(char *)(param_1 + 0x198);
    }
    if (*(char *)(param_1 + 0x199) != '\0') {
      *(char *)((long)param_2 + 0x12) = *(char *)(param_1 + 0x199);
    }
    bVar20 = *(char *)((long)param_2 + 0x11) * *(char *)((long)param_2 + 0x12);
    *(byte *)((long)param_2 + 0x13) = bVar20;
    uVar31 = (ulong)*param_2 * (ulong)(uint)bVar20 + 7 >> 3;
    if (7 < bVar20) {
      uVar31 = (ulong)(bVar20 >> 3) * (ulong)*param_2;
    }
    *(ulong *)(param_2 + 2) = uVar31;
  }
  return;
}

