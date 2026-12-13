// 功能：功能未能确认；可见对 png_get_channels、png_read_row 的调用。
// rea decompile_all
// name: FUN_0010e5e0
// address: 0x10e5e0
// body: available
// range: 0x10e5e0-0x10eb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10e628 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e5e0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  ushort uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ushort uVar15;
  char *pcVar16;
  byte *pbVar17;
  uint uVar18;
  ushort *puVar19;
  byte *pbVar20;
  uint uVar21;
  long lVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  
  puVar23 = (undefined8 *)*param_1;
  lVar4 = *(long *)*puVar23;
  lVar11 = ((long *)*puVar23)[1];
  uVar2 = *(uint *)((long)puVar23 + 0xc);
  uVar3 = *(uint *)(puVar23 + 2);
  if ((*(uint *)(lVar4 + 0x1a4) & 0x600000) == 0) {
    pcVar16 = "lost rgb to gray";
  }
  else if ((*(uint *)(lVar4 + 0x1a4) >> 7 & 1) == 0) {
    cVar7 = png_get_channels(lVar4,lVar11);
    if (cVar7 == '\x02') {
      uVar27 = *(uint *)((long)puVar23 + 0x14);
      if ((uVar27 & 5) != 1) {
        if (*(char *)(lVar4 + 0x2dc) == '\0') {
          uVar24 = 1;
        }
        else {
          uVar24 = 7;
          if (*(char *)(lVar4 + 0x2dc) != '\x01') {
            pcVar16 = "unknown interlace type";
            goto LAB_0010e624;
          }
        }
        cVar7 = *(char *)(lVar11 + 0x24);
        if (cVar7 == '\b') {
          lVar11 = param_1[6];
          uVar27 = 0;
          lVar12 = param_1[7];
          do {
            if (*(char *)(lVar4 + 0x2dc) == '\x01') {
              uVar18 = (int)(7 - uVar27) >> 1;
              uVar26 = 1 << (ulong)(uVar18 & 0x1f);
              iVar10 = uVar26 - 1;
              if ((int)uVar27 < 2) {
                iVar10 = 7;
              }
              if ((int)uVar27 < 2) {
                uVar18 = 3;
              }
              uVar25 = (uVar27 & 1) << (ulong)(3U - ((int)(uVar27 + 1) >> 1) & 0x1f) & 7;
              if ((iVar10 - uVar25) + uVar2 >> (ulong)(uVar18 & 0x1f) != 0) {
                iVar10 = 8 >> ((int)(uVar27 - 1) >> 1 & 0x1fU);
                uVar18 = (~uVar27 & 1) << (ulong)(3U - ((int)uVar27 >> 1) & 0x1f) & 7;
                if ((int)uVar27 < 3) {
                  iVar10 = 8;
                }
                goto LAB_0010e79c;
              }
            }
            else {
              iVar10 = 1;
              uVar18 = 0;
              uVar26 = 1;
              uVar25 = 0;
LAB_0010e79c:
              if (param_1[4] == 0) {
                for (; uVar18 < uVar3; uVar18 = uVar18 + iVar10) {
                  pbVar20 = (byte *)param_1[5];
                  lVar22 = lVar11 + (ulong)uVar18 * lVar12;
                  png_read_row(lVar4,pbVar20,0);
                  for (pbVar17 = (byte *)(lVar22 + (ulong)uVar25);
                      pbVar17 < (byte *)(lVar22 + (ulong)uVar2); pbVar17 = pbVar17 + uVar26) {
                    bVar5 = pbVar20[1];
                    if (bVar5 != 0) {
                      bVar8 = *pbVar20;
                      if (bVar5 != 0xff) {
                        uVar1 = (uint)(ushort)(&DAT_0012093c)[*pbVar17] * (0xff - (uint)bVar5) +
                                (uint)(ushort)(&DAT_0012093c)[bVar8] * (uint)bVar5;
                        uVar13 = (ulong)(uVar1 >> 0xf);
                        bVar8 = (byte)((uint)*(ushort *)(&DAT_0012053c + uVar13 * 2) +
                                       ((uVar1 & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar13] >>
                                       0xc) >> 8);
                      }
                      *pbVar17 = bVar8;
                    }
                    pbVar20 = pbVar20 + 2;
                  }
                }
              }
              else {
                bVar5 = *(byte *)(param_1[4] + 1);
                uVar6 = (&DAT_0012093c)[(int)(uint)bVar5];
                for (; uVar18 < uVar3; uVar18 = uVar18 + iVar10) {
                  pbVar20 = (byte *)param_1[5];
                  lVar22 = lVar11 + (ulong)uVar18 * lVar12;
                  png_read_row(lVar4,pbVar20,0);
                  for (pbVar17 = (byte *)(lVar22 + (ulong)uVar25);
                      pbVar17 < (byte *)(lVar22 + (ulong)uVar2); pbVar17 = pbVar17 + uVar26) {
                    bVar8 = pbVar20[1];
                    if (bVar8 == 0) {
                      *pbVar17 = bVar5;
                    }
                    else {
                      bVar9 = *pbVar20;
                      if (bVar8 != 0xff) {
                        uVar1 = (0xff - (uint)bVar8) * (uint)uVar6 +
                                (uint)(ushort)(&DAT_0012093c)[bVar9] * (uint)bVar8;
                        uVar13 = (ulong)(uVar1 >> 0xf);
                        bVar9 = (byte)((uint)*(ushort *)(&DAT_0012053c + uVar13 * 2) +
                                       ((uVar1 & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar13] >>
                                       0xc) >> 8);
                      }
                      *pbVar17 = bVar9;
                    }
                    pbVar20 = pbVar20 + 2;
                  }
                }
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar24 != uVar27);
        }
        else {
          if (cVar7 != '\x10') {
            pcVar16 = "unexpected bit depth";
            goto LAB_0010e624;
          }
          lVar11 = param_1[6];
          lVar12 = param_1[7];
          uVar25 = 0;
          uVar18 = (uVar27 & 1) + 1;
          do {
            if (*(char *)(lVar4 + 0x2dc) == '\x01') {
              uVar1 = (int)(7 - uVar25) >> 1;
              iVar10 = (1 << (ulong)(uVar1 & 0x1f)) + -1;
              if ((int)uVar25 < 2) {
                iVar10 = 7;
              }
              uVar26 = (uVar25 & 1) << (ulong)(3U - ((int)(uVar25 + 1) >> 1) & 0x1f) & 7;
              uVar21 = uVar1;
              if ((int)uVar25 < 2) {
                uVar21 = 3;
              }
              if ((iVar10 - uVar26) + uVar2 >> (ulong)(uVar21 & 0x1f) != 0) {
                uVar13 = (ulong)(uVar26 * uVar18);
                uVar26 = (~uVar25 & 1) << (ulong)(3U - ((int)uVar25 >> 1) & 0x1f) & 7;
                iVar10 = 8 >> ((int)(uVar25 - 1) >> 1 & 0x1fU);
                if ((int)uVar25 < 3) {
                  iVar10 = 8;
                }
                uVar1 = uVar18 << (ulong)(uVar1 & 0x1f);
                goto LAB_0010ea60;
              }
            }
            else {
              uVar26 = 0;
              iVar10 = 1;
              uVar13 = 0;
              uVar1 = uVar18;
LAB_0010ea60:
              for (; uVar26 < uVar3; uVar26 = uVar26 + iVar10) {
                lVar22 = lVar11 + (ulong)uVar26 * (lVar12 / 2) * 2;
                png_read_row(lVar4,param_1[5],0);
                puVar19 = (ushort *)param_1[5];
                for (uVar14 = lVar22 + uVar13 * 2; uVar14 < lVar22 + (ulong)(uVar2 * uVar18) * 2;
                    uVar14 = uVar14 + (ulong)uVar1 * 2) {
                  uVar6 = puVar19[1];
                  uVar15 = *puVar19;
                  if (uVar6 == 0) {
                    uVar15 = 0;
                  }
                  else if (uVar6 != 0xffff) {
                    uVar15 = (ushort)(((uint)uVar6 * (uint)uVar15 + 0x7fff) / 0xffff);
                  }
                  *(ushort *)(uVar14 + (ulong)((uVar27 & 0x21) == 0x21) * 2) = uVar15;
                  if ((uVar27 & 1) != 0) {
                    *(ushort *)(uVar14 + (ulong)((uVar27 & 0x21) != 0x21) * 2) = uVar6;
                  }
                  puVar19 = puVar19 + 2;
                }
              }
            }
            uVar25 = uVar25 + 1;
          } while (uVar24 != uVar25);
        }
        return 1;
      }
      pcVar16 = "unexpected 8-bit transformation";
    }
    else {
      pcVar16 = "lost/gained channels";
    }
  }
  else {
    pcVar16 = "unexpected compose";
  }
LAB_0010e624:
                    /* WARNING: Subroutine does not return */
  png_error(lVar4,pcVar16);
}

