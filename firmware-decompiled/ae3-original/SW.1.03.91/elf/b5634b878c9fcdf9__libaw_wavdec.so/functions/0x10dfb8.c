// 功能：功能未能确认；可见对 gsm610Reset 的调用。
// rea decompile_all
// name: gsm610Encode
// address: 0x10dfb8
// body: available
// range: 0x10dfb8-0x10e4cb inclusive
// range: 0x10e4d0-0x10ef8b inclusive
// range: 0x10ef90-0x10f863 inclusive
// range: 0x10f868-0x10f947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gsm610Encode(long param_1,long param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  short *psVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  short sVar23;
  ulong uVar24;
  short *psVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  int iVar28;
  short *psVar29;
  short *psVar30;
  short sVar31;
  uint uVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  short *psVar36;
  short *psVar37;
  short sVar38;
  short *psVar39;
  short *psVar40;
  byte *pbVar41;
  short sVar42;
  long lVar43;
  uint uVar44;
  long lVar45;
  long local_8d0;
  long local_8c8;
  int local_888;
  uint local_884;
  byte local_880 [8];
  short local_878 [4];
  short local_870 [4];
  short local_868 [5];
  short local_85e;
  short local_85c;
  short local_85a;
  short local_858;
  short local_856;
  short local_854;
  short local_852;
  short local_850;
  short asStack_846 [11];
  short asStack_830 [12];
  short local_818 [12];
  short local_800 [8];
  short local_7f0 [8];
  byte local_7e0 [4];
  byte local_7dc [28];
  byte local_7c0;
  byte local_7bf;
  byte local_7be;
  byte local_7bd;
  byte local_7bc;
  byte local_7bb [35];
  short local_798 [40];
  short local_748 [40];
  short local_6f8 [40];
  short local_6a8 [52];
  short local_640 [160];
  short local_500 [160];
  short local_3c0 [39];
  short local_372 [121];
  short local_280 [160];
  int local_140;
  undefined2 local_13c;
  undefined2 local_13a;
  undefined2 local_138;
  short asStack_136 [40];
  short local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  
  lVar45 = *(long *)(param_1 + 0x18);
  uVar11 = *(uint *)(param_2 + 0x1c);
  if ((uVar11 >> 4 & 1) != 0) {
    gsm610Reset(lVar45);
    uVar11 = *(uint *)(param_2 + 0x1c);
  }
  local_884 = *(uint *)(param_2 + 0x14);
  uVar7 = *(ushort *)(*(long *)(param_1 + 4) + 0xe) >> 3;
  uVar8 = *(ushort *)(*(long *)(param_1 + 4) + 2) >> 1;
  uVar13 = (uint)uVar7 << (ulong)(uVar8 & 0x1f);
  uVar44 = 0;
  if (uVar13 != 0) {
    uVar44 = local_884 / uVar13;
  }
  uVar32 = uVar44 / 0x140;
  if (((uVar11 >> 2 & 1) == 0) && (uVar44 != uVar32 * 0x140)) {
    uVar32 = uVar32 + 1;
  }
  uVar14 = 0x200;
  if (uVar32 * 0x41 <= *(uint *)(param_2 + 0x18)) {
    *(uint *)(param_2 + 0x20) = uVar32 * 0x41;
    if ((uVar11 & 4) != 0) {
      local_884 = uVar13 * 0x140 * uVar32;
    }
    local_8c8 = *(long *)(param_2 + 0xc);
    *(uint *)(param_2 + 0x24) = local_884;
    lVar43 = *(long *)(param_2 + 4);
    if (local_884 != 0) {
LAB_0010e168:
      local_888 = 1;
      do {
        uVar13 = (uint)uVar7 << (ulong)(uVar8 & 0x1f);
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = local_884 / uVar13;
        }
        if (0xa0 < uVar11) {
          uVar11 = 0xa0;
        }
        if (uVar11 == 0) goto LAB_0010e1d8;
        lVar15 = 0;
        do {
          *(undefined2 *)((long)local_640 + lVar15) = *(undefined2 *)(lVar43 + lVar15);
          lVar15 = lVar15 + 2;
        } while (lVar15 != ((ulong)(uVar11 - 1) + 1) * 2);
        lVar43 = lVar43 + lVar15;
        local_884 = local_884 - uVar13 * uVar11;
        for (; uVar11 != 0xa0; uVar11 = uVar11 + 1) {
LAB_0010e1d8:
          local_640[uVar11] = 0;
        }
        lVar15 = 0;
        do {
          *(short *)((long)local_280 + lVar15) =
               (short)(((int)*(short *)((long)local_640 + lVar15) >> 3) << 2);
          lVar15 = lVar15 + 2;
        } while (lVar15 != 0x140);
        lVar15 = 0;
        iVar19 = (int)*(short *)(lVar45 + 0x23c);
        do {
          sVar38 = *(short *)((long)local_280 + lVar15);
          uVar11 = 0xc0000000;
          uVar13 = sVar38 - iVar19;
          if ((-0x8001 < (int)uVar13) &&
             (uVar11 = -(uVar13 >> 0xf & 1) & 0x80000000 | uVar13 * 0x8000 & 0x7fff8000,
             0x7fff < (int)uVar13)) {
            uVar11 = 0x3fff8000;
          }
          uVar13 = *(uint *)(lVar45 + 0x23e);
          iVar20 = 0;
          bVar9 = -1 < (int)uVar13;
          iVar21 = (int)(short)(((ulong)uVar13 << 0x21) >> 0x30);
          iVar19 = iVar21 * 0x8000;
          iVar28 = uVar13 + iVar21 * -0x8000;
          if ((((bVar9 || iVar19 < 1) || iVar28 == 0) ||
               ((!bVar9 && iVar19 != 0) && (bVar9 || -1 < iVar19)) && iVar28 < 0) &&
             (((int)uVar13 < 1 || -1 < iVar19 || (iVar20 = -1, -1 < iVar28)))) {
            iVar20 = (int)(short)(((ulong)((short)iVar28 * 0x7fdf + 0x4000) << 0x21) >> 0x30);
          }
          iVar19 = uVar11 + iVar20;
          if ((int)uVar11 < 0) {
            if (-1 < iVar20) goto LAB_0010e770;
            if (-1 < iVar19) {
              iVar19 = -0x80000000;
            }
            iVar21 = (int)((long)((ulong)(uint)(iVar21 * 0x7fdf) << 0x21) >> 0x21);
            iVar28 = iVar19 + iVar21;
            if (-1 < iVar21) goto LAB_0010e730;
LAB_0010e798:
            if (iVar28 < 0) {
              *(int *)(lVar45 + 0x23e) = iVar28;
              uVar10 = (undefined2)(((ulong)(iVar28 + 0x4000) << 0x21) >> 0x30);
            }
            else {
              uVar10 = 0;
              *(undefined4 *)(lVar45 + 0x23e) = 0x80000000;
            }
          }
          else {
            if (iVar20 < 0) {
LAB_0010e770:
              iVar21 = (int)((long)((ulong)(uint)(iVar21 * 0x7fdf) << 0x21) >> 0x21);
              iVar28 = iVar19 + iVar21;
              if (iVar21 < 0) {
                if (iVar19 < 0) goto LAB_0010e798;
              }
              else if (-1 < iVar19) goto joined_r0x0010e784;
LAB_0010e730:
              *(int *)(lVar45 + 0x23e) = iVar28;
              uVar16 = (ulong)(iVar28 + 0x4000U);
              if ((-1 < iVar28) && ((int)(iVar28 + 0x4000U) < 0)) {
                uVar10 = 0xffff;
                goto LAB_0010e2a4;
              }
            }
            else {
              if (iVar19 < 0) {
                iVar19 = 0x7fffffff;
              }
              iVar21 = (int)((long)((ulong)(uint)(iVar21 * 0x7fdf) << 0x21) >> 0x21);
              iVar28 = iVar21 + iVar19;
              if (iVar21 < 0) goto LAB_0010e730;
joined_r0x0010e784:
              if (iVar28 < 0) {
                *(undefined4 *)(lVar45 + 0x23e) = 0x7fffffff;
                uVar10 = 0xffff;
                goto LAB_0010e2a4;
              }
              uVar16 = (ulong)(iVar28 + 0x4000);
              *(int *)(lVar45 + 0x23e) = iVar28;
            }
            uVar10 = (undefined2)((uVar16 << 0x21) >> 0x30);
          }
LAB_0010e2a4:
          *(undefined2 *)((long)&local_140 + lVar15) = uVar10;
          lVar15 = lVar15 + 2;
          iVar19 = (int)sVar38;
        } while (lVar15 != 0x140);
        iVar19 = (int)*(short *)(lVar45 + 0x242);
        lVar15 = 0;
        *(short *)(lVar45 + 0x23c) = sVar38;
        do {
          iVar28 = iVar19 * -0x6e14;
          sVar38 = *(short *)((long)&local_140 + lVar15);
          iVar19 = (int)sVar38;
          sVar18 = (short)(iVar28 + 0x4000U >> 0xf);
          iVar28 = iVar19 + sVar18;
          sVar31 = -0x8000;
          if (-0x8001 < iVar28) {
            sVar31 = 0x7fff;
            if (iVar28 < 0x8000) {
              sVar31 = sVar38 + sVar18;
            }
          }
          *(short *)((long)local_500 + lVar15) = sVar31;
          lVar15 = lVar15 + 2;
        } while (lVar15 != 0x140);
        *(short *)(lVar45 + 0x242) = sVar38;
        uVar11 = 0;
        psVar17 = local_500;
        do {
          while (uVar13 = (uint)*psVar17, -1 < (int)uVar13) {
            if ((int)uVar11 <= (int)uVar13) {
              uVar11 = uVar13;
            }
            uVar11 = (uint)(short)uVar11;
LAB_0010e338:
            psVar17 = psVar17 + 1;
            if (psVar17 == local_3c0) goto LAB_0010e374;
          }
          if (uVar13 == 0xffff8000) {
            uVar11 = 0x7fff;
            goto LAB_0010e338;
          }
          psVar17 = psVar17 + 1;
          if ((int)uVar11 <= (int)(short)-uVar13) {
            uVar11 = -uVar13 & 0xffff;
          }
          uVar11 = (uint)(short)uVar11;
        } while (psVar17 != local_3c0);
LAB_0010e374:
        uVar13 = 0;
        if (uVar11 != 0) {
          iVar19 = uVar11 * 0x10000;
          if (iVar19 < 0x40000000) {
            sVar38 = 0;
            do {
              iVar19 = iVar19 * 2;
              sVar38 = sVar38 + 1;
            } while (iVar19 < 0x40000000);
            uVar13 = 0x7fff;
            if (4 - sVar38 < 0x8000) {
              uVar13 = (uint)(short)(4 - sVar38);
              if ((int)uVar13 < 1) goto LAB_0010e3ec;
              goto LAB_0010e3c4;
            }
            uVar11 = 0xffff8010;
          }
          else {
            uVar13 = 4;
LAB_0010e3c4:
            uVar11 = 0xf - uVar13;
          }
          psVar17 = local_500;
          do {
            psVar25 = psVar17 + 1;
            *psVar17 = (short)(((int)*psVar17 << (ulong)(uVar11 & 0x1f)) + 0x4000U >> 0xf);
            psVar17 = psVar25;
          } while (local_3c0 != psVar25);
        }
LAB_0010e3ec:
        uVar16 = 0;
        do {
          uVar24 = uVar16 & 0xffffffff;
          lVar15 = 0;
          iVar19 = 0;
          do {
            while( true ) {
              iVar21 = (int)local_500[uVar24] * (int)*(short *)((long)local_500 + lVar15) * 2;
              iVar28 = iVar21 + iVar19;
              if (-1 < iVar19) break;
              uVar11 = (int)uVar24 + 1;
              uVar24 = (ulong)uVar11;
              if ((-1 >= iVar21 && iVar28 < 0) == -1 < iVar21) {
                iVar28 = -0x80000000;
              }
              lVar15 = lVar15 + 2;
              iVar19 = iVar28;
              if (uVar11 == 0xa0) goto LAB_0010e458;
            }
            uVar11 = (int)uVar24 + 1;
            uVar24 = (ulong)uVar11;
            lVar15 = lVar15 + 2;
            if (-1 < iVar21 && iVar28 < 0) {
              iVar28 = 0x7fffffff;
            }
            iVar19 = iVar28;
          } while (uVar11 != 0xa0);
LAB_0010e458:
          (&local_140)[uVar16] = iVar28;
          uVar16 = uVar16 + 1;
        } while (uVar16 != 9);
        psVar17 = local_500;
        if (0 < (int)uVar13) {
          do {
            psVar25 = psVar17 + 1;
            *psVar17 = (short)((int)*psVar17 << (ulong)(uVar13 & 0x1f));
            psVar17 = psVar25;
          } while (psVar25 != local_3c0);
        }
        if (local_140 == 0) {
          asStack_830[1] = 0;
          asStack_830[2] = 0;
          asStack_830[3] = 0;
          asStack_830[4] = 0;
          asStack_830[5] = 0;
          asStack_830[6] = 0;
          asStack_830[7] = 0;
          asStack_830[8] = 0;
        }
        else {
          if (local_140 < 1) {
            uVar11 = 0;
            sVar38 = 0;
            iVar19 = local_140;
            if (-0x40000000 < local_140) {
              do {
                iVar19 = iVar19 * 2;
                sVar38 = sVar38 + 1;
              } while (-0x40000000 < iVar19);
              goto LAB_0010e4b8;
            }
          }
          else if (local_140 < 0x40000000) {
            sVar38 = 0;
            iVar19 = local_140;
            do {
              iVar19 = iVar19 * 2;
              sVar38 = sVar38 + 1;
            } while (iVar19 < 0x40000000);
LAB_0010e4b8:
            uVar11 = (uint)sVar38;
          }
          else {
            uVar11 = 0;
          }
          lVar15 = 0;
          iVar19 = local_140;
          while( true ) {
            if ((int)uVar11 < 0) {
              local_818[lVar15] = (short)((uint)(iVar19 >> (-uVar11 & 0x1f)) >> 0x10);
            }
            else {
              local_818[lVar15] = (short)((uint)(iVar19 << (ulong)(uVar11 & 0x1f)) >> 0x10);
            }
            if (lVar15 == 8) break;
            lVar15 = lVar15 + 1;
            iVar19 = (&local_140)[lVar15];
          }
          psVar17 = local_7f0;
          psVar25 = local_818;
          do {
            psVar25 = psVar25 + 1;
            psVar22 = psVar17 + -1;
            *psVar17 = *psVar25;
            psVar17 = psVar22;
          } while (psVar22 != local_800 + 1);
          lVar15 = 0;
          do {
            *(undefined2 *)((long)local_280 + lVar15) = *(undefined2 *)((long)local_818 + lVar15);
            lVar15 = lVar15 + 2;
          } while (lVar15 != 0x12);
          iVar19 = (int)local_280[1];
          uVar13 = 8;
          iVar28 = (int)local_280[0];
          psVar17 = asStack_830 + 1;
          uVar11 = 1;
          if (local_280[1] < 0) goto LAB_0010e6cc;
          while (iVar19 <= iVar28) {
            iVar21 = iVar19;
            while( true ) {
              iVar33 = 0xf;
              iVar20 = 0;
              do {
                iVar21 = iVar21 * 2;
                sVar38 = (short)iVar20 * 2;
                if (iVar28 <= iVar21) {
                  iVar21 = iVar21 - iVar28;
                  sVar38 = sVar38 + 1;
                }
                iVar20 = (int)sVar38;
                iVar33 = iVar33 + -1;
              } while (iVar33 != 0);
              if (iVar19 < 1) {
                *psVar17 = sVar38;
              }
              else {
                iVar20 = -iVar20;
                sVar38 = -0x8000;
                if ((-0x8001 < iVar20) && (sVar38 = (short)iVar20, 0x7fff < iVar20)) {
                  sVar38 = 0x7fff;
                }
                *psVar17 = sVar38;
              }
              uVar13 = uVar13 - 1;
              if (uVar13 == 0) goto LAB_0010e7e4;
              sVar38 = *psVar17;
              local_280[0] = 0x7fff;
              uVar11 = iVar19 * sVar38 + 0x4000;
              if (0x3fffffff < (int)uVar11) {
                uVar11 = 0x3fffffff;
              }
              sVar18 = (short)(uVar11 >> 0xf);
              if (iVar28 + sVar18 < 0x8000) {
                local_280[0] = (short)iVar28 + sVar18;
              }
              psVar25 = local_280 + 2;
              uVar11 = 1;
              psVar22 = local_7f0;
              do {
                sVar18 = *psVar22;
                sVar31 = *psVar25;
                uVar11 = uVar11 + 1;
                uVar44 = (int)sVar38 * (int)sVar18 + 0x4000;
                uVar32 = (int)sVar38 * (int)sVar31 + 0x4000;
                if (0x3fffffff < (int)uVar44) {
                  uVar44 = 0x3fffffff;
                }
                sVar23 = (short)(uVar44 >> 0xf);
                iVar19 = (int)sVar31 + (int)sVar23;
                sVar42 = -0x8000;
                if (-0x8001 < iVar19) {
                  sVar42 = 0x7fff;
                  if (iVar19 < 0x8000) {
                    sVar42 = sVar31 + sVar23;
                  }
                }
                psVar25[-1] = sVar42;
                if (0x3fffffff < (int)uVar32) {
                  uVar32 = 0x3fffffff;
                }
                psVar25 = psVar25 + 1;
                sVar31 = (short)(uVar32 >> 0xf);
                iVar19 = (int)sVar18 + (int)sVar31;
                sVar23 = -0x8000;
                if (-0x8001 < iVar19) {
                  sVar23 = 0x7fff;
                  if (iVar19 < 0x8000) {
                    sVar23 = sVar18 + sVar31;
                  }
                }
                *psVar22 = sVar23;
                psVar22 = psVar22 + -1;
              } while (uVar11 <= uVar13);
              iVar19 = (int)local_280[1];
              psVar17 = psVar17 + 1;
              iVar28 = (int)local_280[0];
              uVar11 = 9 - uVar13;
              if (-1 < iVar19) break;
LAB_0010e6cc:
              if (iVar19 == -0x8000) {
                if (iVar28 != 0x7fff) goto LAB_0010e6e4;
                iVar21 = 0x7fff;
              }
              else {
                iVar21 = (int)(short)-(short)iVar19;
                if (iVar28 < iVar21) goto LAB_0010e6e4;
              }
            }
          }
LAB_0010e6e4:
          do {
            uVar13 = uVar11 + 1;
            asStack_830[uVar11] = 0;
            if (uVar13 == 9) break;
            uVar11 = uVar11 + 2;
            asStack_830[uVar13] = 0;
          } while (uVar11 != 9);
        }
LAB_0010e7e4:
        psVar17 = local_280 + 1;
        psVar25 = asStack_830 + 1;
        psVar22 = psVar17;
LAB_0010e82c:
        do {
          sVar18 = *psVar25;
          sVar38 = sVar18;
          if (sVar18 < 0) {
            if (sVar18 != -0x8000) {
              sVar38 = -sVar18;
              goto LAB_0010e838;
            }
            *psVar22 = 0x67fc;
            *psVar22 = -0x67fc;
          }
          else {
LAB_0010e838:
            if (sVar38 < 0x5666) {
              sVar38 = sVar38 >> 1;
LAB_0010e814:
              *psVar22 = sVar38;
            }
            else {
              if (0x7999 < sVar38) {
                sVar38 = (sVar38 + -0x6600) * 4;
                goto LAB_0010e814;
              }
              sVar38 = sVar38 + -0x2b33;
              *psVar22 = sVar38;
            }
            if (-1 < sVar18) {
              psVar22 = psVar22 + 1;
              psVar25 = psVar25 + 1;
              if (psVar22 == local_280 + 9) break;
              goto LAB_0010e82c;
            }
            *psVar22 = -sVar38;
          }
          psVar22 = psVar22 + 1;
          psVar25 = psVar25 + 1;
        } while (psVar22 != local_280 + 9);
        iVar19 = 8;
        iVar20 = 0;
        iVar33 = -0x20;
        iVar21 = 0x1f;
        psVar25 = &local_85e;
        iVar28 = 0x5000;
        psVar22 = (short *)(MAC + 4);
        psVar39 = (short *)(A + 4);
        psVar29 = psVar25;
        psVar40 = (short *)(B + 4);
        psVar36 = (short *)(MIC + 4);
        while( true ) {
          if (*psVar17 * iVar28 == 0x40000000) {
            uVar13 = 0x7fff;
            iVar28 = 0x7fff;
          }
          else {
            uVar11 = (uint)(*psVar17 * iVar28) >> 0xf;
            uVar13 = uVar11 & 0xffff;
            iVar28 = (int)(short)uVar11;
          }
          iVar12 = -0x40;
          if (((-0x8001 < iVar20 + iVar28) && (iVar12 = 0x3f, iVar20 + iVar28 < 0x8000)) &&
             ((short)(uVar13 + iVar20) < 0x7f00)) {
            iVar12 = (int)((long)((ulong)((uVar13 + iVar20 & 0xffff) + 0x100) << 0x30) >> 0x39);
          }
          if (iVar21 <= iVar12) {
            iVar12 = iVar21;
          }
          sVar38 = -0x8000;
          if ((short)iVar12 < iVar33) {
            iVar12 = iVar33;
          }
          iVar28 = (short)iVar12 - iVar33;
          if ((-0x8001 < iVar28) && (sVar38 = 0x7fff, iVar28 < 0x8000)) {
            sVar38 = (short)iVar12 - (short)iVar33;
          }
          iVar19 = iVar19 + -1;
          *psVar29 = sVar38;
          psVar17 = psVar17 + 1;
          if (iVar19 == 0) break;
          iVar28 = (int)*psVar39;
          iVar21 = (int)*psVar22;
          iVar33 = (int)*psVar36;
          iVar20 = (int)*psVar40;
          psVar22 = psVar22 + 1;
          psVar39 = psVar39 + 1;
          psVar29 = psVar29 + 1;
          psVar40 = psVar40 + 1;
          psVar36 = psVar36 + 1;
        }
        iVar21 = 0x3333;
        sVar38 = 0;
        iVar19 = 1;
        iVar28 = -0x20;
        psVar17 = (short *)(B + 4);
        psVar22 = (short *)(MIC + 4);
        psVar39 = (short *)(INVA + 4);
        psVar29 = asStack_846;
        while( true ) {
          iVar28 = *psVar25 + iVar28;
          if (iVar28 < -0x8000) {
            iVar28 = 0;
            sVar18 = 0;
          }
          else if (iVar28 < 0x8000) {
            sVar18 = (short)iVar28 * 0x400;
            iVar28 = (int)sVar18;
          }
          else {
            iVar28 = -0x400;
            sVar18 = -0x400;
          }
          iVar28 = iVar28 - (short)(sVar38 * 2);
          iVar20 = -0x8000;
          if ((-0x8001 < iVar28) && (iVar20 = 0x7fff, iVar28 < 0x8000)) {
            iVar20 = (int)(short)(sVar18 + sVar38 * -2);
          }
          sVar38 = 0x7fff;
          uVar11 = iVar21 * iVar20 + 0x4000;
          if ((int)uVar11 < 0x40000000) {
            uVar13 = uVar11 >> 0xf & 0xffff;
            sVar38 = -0x8000;
            uVar11 = -(uVar13 >> 0xf) & 0xfffe0000 | uVar13 << 1;
            if ((-0x8001 < (int)uVar11) && (sVar38 = 0x7fff, (int)uVar11 < 0x8000)) {
              sVar38 = (short)(uVar13 << 1);
            }
          }
          iVar19 = iVar19 + 1;
          *psVar29 = sVar38;
          psVar25 = psVar25 + 1;
          if (iVar19 == 9) break;
          iVar28 = (int)*psVar22;
          sVar38 = *psVar17;
          iVar21 = (int)*psVar39;
          psVar17 = psVar17 + 1;
          psVar22 = psVar22 + 1;
          psVar39 = psVar39 + 1;
          psVar29 = psVar29 + 1;
        }
        psVar39 = local_280;
        psVar29 = (short *)(lVar45 + 0x246);
        psVar40 = asStack_846;
        psVar17 = local_800;
        psVar25 = local_818;
        psVar22 = asStack_830;
        do {
          psVar39 = psVar39 + 1;
          psVar22 = psVar22 + 1;
          psVar25 = psVar25 + 1;
          psVar17 = psVar17 + 1;
          sVar38 = *psVar40;
          sVar23 = (short)((ulong)(long)sVar38 >> 2);
          sVar31 = (short)((ulong)(long)sVar38 >> 1);
          sVar18 = sVar23 + (*psVar29 >> 2);
          *psVar22 = sVar18;
          *psVar22 = sVar18 + (*psVar29 >> 1);
          *psVar25 = sVar31 + (*psVar29 >> 1);
          psVar30 = psVar29 + 1;
          sVar18 = *psVar29;
          *psVar39 = sVar38;
          *psVar17 = sVar23 + sVar31 + (sVar18 >> 2);
          psVar29 = psVar30;
          psVar36 = (short *)(lVar45 + 0x246);
          psVar37 = asStack_846;
          psVar40 = psVar40 + 1;
        } while (psVar30 != (short *)(lVar45 + 0x256));
        do {
          psVar17 = psVar36 + 1;
          *psVar36 = *psVar37;
          psVar36 = psVar17;
          psVar37 = psVar37 + 1;
        } while (psVar17 != (short *)(lVar45 + 0x256));
        FUN_0010dd40(asStack_830,&local_140);
        FUN_0010db68(lVar45,&local_140,local_500,local_3c0,0,0xc);
        FUN_0010dd40(local_818,&local_140);
        FUN_0010db68(lVar45,&local_140,local_500,local_3c0,0xd,0x1a);
        FUN_0010dd40(local_800,&local_140);
        FUN_0010db68(lVar45,&local_140,local_500,local_3c0,0x1b,0x27);
        FUN_0010dd40(local_280,&local_140);
        FUN_0010db68(lVar45,&local_140,local_500,local_3c0,0x28,0x9f);
        lVar15 = 0;
        psVar17 = local_372;
        local_8d0 = 0;
        do {
          uVar11 = 0;
          psVar25 = psVar17;
          do {
            while (uVar13 = (uint)*psVar25, -1 < (int)uVar13) {
              if ((int)uVar11 <= (int)uVar13) {
                uVar11 = uVar13;
              }
              uVar11 = (uint)(short)uVar11;
LAB_0010ec24:
              psVar25 = psVar25 + -1;
              if (psVar25 == psVar17 + -0x28) goto LAB_0010ec60;
            }
            if (uVar13 == 0xffff8000) {
              uVar11 = 0x7fff;
              goto LAB_0010ec24;
            }
            psVar25 = psVar25 + -1;
            if ((int)uVar11 <= (int)(short)-uVar13) {
              uVar11 = -uVar13 & 0xffff;
            }
            uVar11 = (uint)(short)uVar11;
          } while (psVar25 != psVar17 + -0x28);
LAB_0010ec60:
          if (uVar11 == 0) {
            uVar11 = 6;
LAB_0010f630:
            uVar13 = (uint)(short)(6 - (short)uVar11);
LAB_0010eca0:
            psVar25 = asStack_136 + 0x22;
            psVar22 = psVar17;
            do {
              psVar39 = psVar25 + -1;
              *psVar25 = (short)((int)*psVar22 >> (uVar11 & 0x1f));
              psVar25 = psVar39;
              psVar22 = psVar22 + -1;
            } while (psVar39 != local_280 + 0x9f);
            uVar44 = 0x28;
            iVar19 = 0x77;
            uVar11 = 0x28;
            iVar28 = 0;
            do {
              iVar21 = 0;
              psVar25 = asStack_136 + 0x22;
              iVar20 = iVar19;
              do {
                lVar34 = (long)iVar20;
                psVar22 = psVar25 + -1;
                iVar20 = iVar20 + -1;
                iVar21 = iVar21 + (int)*psVar25 * (int)*(short *)(lVar45 + lVar34 * 2 + 0xc);
                psVar25 = psVar22;
              } while (psVar22 != local_280 + 0x9f);
              if (iVar28 < iVar21) {
                iVar28 = iVar21;
                uVar44 = uVar11;
              }
              uVar32 = uVar11 + 1;
              iVar19 = iVar19 + -1;
              uVar11 = (uint)(short)uVar32;
            } while ((uVar32 & 0xffff) != 0x79);
            if ((int)uVar13 < 0) goto LAB_0010f904;
            iVar21 = 0x9f - uVar44;
            iVar19 = (iVar28 << 1) >> (uVar13 & 0x1f);
            iVar28 = 0;
            do {
              lVar34 = (long)iVar21;
              iVar21 = iVar21 + -1;
              iVar20 = (int)*(short *)(lVar45 + lVar34 * 2 + 0xc) >> 3;
              iVar28 = iVar28 + iVar20 * iVar20;
            } while (iVar21 != ~uVar44 + 0x78);
            if (iVar28 < 0) goto LAB_0010f904;
            *(short *)(local_880 + lVar15) = (short)uVar44;
            iVar21 = iVar28 * 2;
            if (0x3fffffff < iVar28) {
              iVar21 = 0x7fffffff;
            }
            if (iVar19 < 1) {
              *(undefined2 *)((long)local_878 + lVar15) = 0;
              iVar19 = 0xccd;
            }
            else if (iVar19 < iVar21) {
              uVar11 = 0;
              iVar28 = iVar21;
              if (iVar21 < 0x40000000) {
                do {
                  iVar28 = iVar28 * 2;
                  uVar11 = uVar11 + 1;
                } while (iVar28 < 0x40000000);
                uVar11 = (uint)(short)uVar11;
                if ((int)uVar11 < 0) {
                  iVar19 = (int)*(short *)((long)&QLB +
                                          (long)*(short *)((long)local_878 + lVar15) * 2);
                  goto LAB_0010ee0c;
                }
              }
              iVar21 = iVar21 << (ulong)(uVar11 & 0x1f);
              iVar28 = iVar21 >> 0x10;
              iVar19 = (iVar19 << (ulong)(uVar11 & 0x1f)) >> 0x10;
              *(undefined2 *)((long)local_878 + lVar15) = 0;
              if (iVar28 * 0x199a >> 0xf < iVar19) {
                *(undefined2 *)((long)local_878 + lVar15) = 1;
                if ((iVar21 >> 0x11 < iVar19) &&
                   (*(undefined2 *)((long)local_878 + lVar15) = 2, iVar28 * 0x6666 >> 0xf < iVar19))
                goto LAB_0010ee00;
                iVar19 = (int)*(short *)((long)&QLB + (long)*(short *)((long)local_878 + lVar15) * 2
                                        );
              }
              else {
                iVar19 = 0xccd;
              }
            }
            else {
LAB_0010ee00:
              iVar19 = 0x7fff;
              *(undefined2 *)((long)local_878 + lVar15) = 3;
            }
          }
          else {
            iVar19 = uVar11 * 0x10000;
            if (iVar19 < 0x40000000) {
              sVar38 = 0;
              do {
                iVar19 = iVar19 * 2;
                sVar38 = sVar38 + 1;
              } while (iVar19 < 0x40000000);
              uVar13 = 6;
              uVar11 = 0;
              if (sVar38 < 7) {
                uVar11 = 0x7fff;
                uVar13 = 0xffff8007;
                if (6 - sVar38 < 0x8000) goto LAB_0010f8f4;
              }
              goto LAB_0010eca0;
            }
            sVar38 = 0;
LAB_0010f8f4:
            uVar11 = (uint)(short)(6 - sVar38);
            if (-1 < (int)uVar11) goto LAB_0010f630;
LAB_0010f904:
            iVar19 = (int)*(short *)((long)&QLB + (long)*(short *)((long)local_878 + lVar15) * 2);
            uVar44 = (uint)*(short *)(local_880 + lVar15);
          }
LAB_0010ee0c:
          lVar34 = 0;
          do {
            sVar38 = psVar17[lVar34 + -0x27];
            uVar11 = *(short *)(lVar45 + (ulong)((0x78 - uVar44) + (int)lVar34) * 2 + 0xc) * iVar19
                     + 0x4000;
            if (0x3fffffff < (int)uVar11) {
              uVar11 = 0x3fffffff;
            }
            sVar18 = (short)(uVar11 >> 0xf);
            iVar28 = (int)sVar38 - (int)sVar18;
            local_748[lVar34] = sVar18;
            sVar31 = -0x8000;
            if (-0x8001 < iVar28) {
              sVar31 = 0x7fff;
              if (iVar28 < 0x8000) {
                sVar31 = sVar38 - sVar18;
              }
            }
            local_798[lVar34] = sVar31;
            lVar34 = lVar34 + 1;
          } while (lVar34 != 0x28);
          local_140 = 0;
          local_13c = 0;
          local_13a = 0;
          local_138 = 0;
          psVar25 = asStack_136;
          psVar22 = local_798;
          do {
            psVar39 = psVar25 + 1;
            *psVar25 = *psVar22;
            psVar25 = psVar39;
            psVar22 = psVar22 + 1;
          } while (psVar39 != &local_e6);
          local_e6 = 0;
          lVar34 = 0;
          local_e4 = 0;
          local_e2 = 0;
          local_e0 = 0;
          local_de = 0;
          do {
            lVar35 = 0;
            uVar16 = 0x2000;
            iVar19 = -0x86;
            while( true ) {
              iVar19 = local_280[(ulong)(uint)((int)lVar34 + (int)lVar35) + 0xa0] * iVar19 * 2;
              uVar11 = iVar19 + (int)uVar16;
              if ((int)uVar16 < 0) {
                if ((-1 >= iVar19 && (int)uVar11 < 0) == -1 < iVar19) {
                  uVar11 = 0x80000000;
                }
              }
              else if (-1 < iVar19 && (int)uVar11 < 0) {
                uVar11 = 0x7fffffff;
              }
              uVar16 = (ulong)uVar11;
              if (lVar35 == 10) break;
              lVar35 = lVar35 + 1;
              iVar19 = (int)*(short *)(H + lVar35 * 2);
            }
            if ((int)uVar11 < 0) {
              sVar38 = (short)((uVar16 << 0x22) >> 0x30);
              if (-1 < (int)(uVar11 * 2)) {
                sVar38 = -0x8000;
              }
            }
            else {
              sVar38 = (short)((uVar16 << 0x22) >> 0x30);
              if ((int)(uVar11 * 2) < 0) {
                sVar38 = 0x7fff;
              }
            }
            local_280[lVar34] = sVar38;
            lVar34 = lVar34 + 1;
          } while (lVar34 != 0x28);
          iVar19 = 0;
          uVar11 = 0;
          *(undefined2 *)((long)local_870 + lVar15) = 0;
          do {
            uVar16 = (ulong)uVar11;
            iVar28 = 0;
            do {
              while( true ) {
                iVar20 = ((int)local_280[uVar16] >> 2) * ((int)local_280[uVar16] >> 2) * 2;
                iVar21 = iVar20 + iVar28;
                if (-1 < iVar20) break;
                uVar13 = (int)uVar16 + 3;
                uVar16 = (ulong)uVar13;
                if (-1 < iVar21 && iVar28 < 0) {
                  iVar21 = -0x80000000;
                }
                iVar28 = iVar21;
                if (uVar13 == uVar11 + 0x27) goto LAB_0010efe0;
              }
              uVar13 = (int)uVar16 + 3;
              uVar16 = (ulong)uVar13;
              if (-1 < iVar28 && iVar21 < 0) {
                iVar21 = 0x7fffffff;
              }
              iVar28 = iVar21;
            } while (uVar13 != uVar11 + 0x27);
LAB_0010efe0:
            if (iVar19 < iVar21) {
              *(short *)((long)local_870 + lVar15) = (short)uVar11;
              iVar19 = iVar21;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 4);
          uVar13 = (uint)*(short *)((long)local_870 + lVar15);
          lVar34 = 0;
          uVar11 = uVar13;
          do {
            uVar16 = (ulong)uVar11;
            uVar11 = uVar11 + 3;
            *(short *)((long)local_800 + lVar34) = local_280[uVar16];
            lVar34 = lVar34 + 2;
          } while (lVar34 != 0x1a);
          lVar34 = 0;
          uVar11 = 0;
          do {
            while (uVar44 = (uint)*(short *)((long)local_800 + lVar34), -1 < (int)uVar44) {
              if ((int)uVar11 <= (int)uVar44) {
                uVar11 = uVar44;
              }
              uVar11 = (uint)(short)uVar11;
LAB_0010f044:
              lVar34 = lVar34 + 2;
              if (lVar34 == 0x1a) goto LAB_0010f080;
            }
            if (uVar44 == 0xffff8000) {
              uVar11 = 0x7fff;
              goto LAB_0010f044;
            }
            lVar34 = lVar34 + 2;
            if ((int)uVar11 <= (int)(short)-uVar44) {
              uVar11 = -uVar44 & 0xffff;
            }
            uVar11 = (uint)(short)uVar11;
          } while (lVar34 != 0x1a);
LAB_0010f080:
          iVar19 = (int)uVar11 >> 9;
          iVar28 = 6;
          sVar38 = 0;
          bVar9 = false;
          do {
            if ((iVar19 == 0) || (iVar19 = iVar19 >> 1, bVar9)) {
              bVar9 = true;
            }
            else if (sVar38 != 0x7fff) {
              sVar38 = sVar38 + 1;
            }
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
          if (sVar38 < 0x7ffb) {
            uVar44 = (uint)(short)(sVar38 + 5);
            if (-1 < (int)uVar44) goto LAB_0010f0c4;
            iVar19 = (int)(short)(uVar11 << (ulong)(-uVar44 & 0x1f));
          }
          else {
            uVar44 = 0x7fff;
LAB_0010f0c4:
            iVar19 = (int)uVar11 >> (uVar44 & 0x1f);
          }
          iVar28 = iVar19 + (short)(sVar38 * 8);
          if (iVar28 < -0x8000) {
            iVar19 = 0;
            *(undefined2 *)((long)local_868 + lVar15) = 0x8000;
            sVar38 = -0x8000;
LAB_0010f564:
            iVar28 = 3;
            bVar9 = false;
            do {
              if (sVar38 < 8) {
                iVar21 = iVar19 + -1;
                sVar18 = sVar38 * 2 + 1;
                if (bVar9) goto LAB_0010f578;
                iVar19 = -0x8000;
                if (iVar21 != -0x8001) {
                  iVar19 = (int)(short)iVar21;
                }
              }
              else {
LAB_0010f578:
                bVar9 = true;
                sVar18 = sVar38;
              }
              iVar28 = iVar28 + -1;
              sVar38 = sVar18;
            } while (iVar28 != 0);
            if (sVar18 < -0x7ff8) {
              iVar28 = 0;
              iVar21 = 0;
            }
            else {
              iVar21 = (int)*(short *)(FAC + (long)(short)(sVar18 + -8) * 2);
              iVar28 = (int)*(short *)(NRFAC + (long)(short)(sVar18 + -8) * 2);
            }
            iVar20 = 6 - iVar19;
            if (iVar20 < 0x8000) goto LAB_0010f128;
            uVar11 = 0x7fff;
          }
          else {
            if (0x7fff < iVar28) {
              iVar19 = 0xffe;
              *(undefined2 *)((long)local_868 + lVar15) = 0x7fff;
              sVar38 = 0xf;
              goto LAB_0010f564;
            }
            sVar38 = (short)iVar19 + sVar38 * 8;
            *(short *)((long)local_868 + lVar15) = sVar38;
            if (sVar38 < 0x10) {
              iVar19 = 0;
            }
            else {
              sVar18 = (sVar38 >> 3) + -1;
              sVar38 = sVar38 + sVar18 * -8;
              iVar19 = (int)sVar18;
            }
            if (sVar38 != 0) goto LAB_0010f564;
            iVar28 = 0x4000;
            iVar21 = 0x7fff;
            iVar19 = -4;
            iVar20 = 10;
LAB_0010f128:
            uVar11 = (uint)(short)(6 - (short)iVar19);
          }
          lVar34 = 0;
          do {
            iVar33 = (int)*(short *)((long)local_800 + lVar34);
            if ((int)uVar11 < 0) {
              iVar33 = iVar33 >> (-uVar11 & 0x1f);
            }
            else {
              iVar33 = (int)(short)(iVar33 << (ulong)(uVar11 & 0x1f));
            }
            sVar38 = 0xb;
            if (iVar33 * iVar28 != 0x40000000) {
              sVar38 = (short)((long)((ulong)(uint)(iVar33 * iVar28) << 0x21) >> 0x3c) + 4;
            }
            *(short *)((long)local_6a8 + lVar34 + local_8d0) = sVar38;
            lVar34 = lVar34 + 2;
          } while (lVar34 != 0x1a);
          if (iVar20 < 0x8000) {
            uVar11 = (uint)(short)(6 - (short)iVar19);
            if (uVar11 == 0xffff8000) {
              iVar19 = 0;
            }
            else {
              uVar44 = (uint)(short)(5 - (short)iVar19);
              if ((int)uVar44 < 0) {
                iVar19 = 1 >> (-uVar44 & 0x1f);
              }
              else {
                iVar19 = (int)(short)(1 << (ulong)(uVar44 & 0x1f));
              }
            }
          }
          else {
            iVar19 = 0;
            uVar11 = 0x7fff;
          }
          lVar34 = 0;
          do {
            sVar38 = *(short *)((long)local_6a8 + lVar34 + local_8d0) * 2;
            if (sVar38 < -0x7ff9) {
              sVar18 = 0;
              iVar28 = 0;
            }
            else {
              iVar28 = 0x7fff;
              sVar18 = 0x7fff;
              uVar44 = (short)((sVar38 + -7) * 0x1000) * iVar21 + 0x4000;
              if ((int)uVar44 < 0x40000000) {
                sVar18 = (short)(uVar44 >> 0xf);
                iVar28 = (int)sVar18;
              }
            }
            iVar20 = -0x8000;
            if ((-0x8001 < iVar28 + iVar19) && (iVar20 = 0x7fff, iVar28 + iVar19 < 0x8000)) {
              iVar20 = (int)(short)(sVar18 + (short)iVar19);
            }
            if ((int)uVar11 < 0) {
              uVar10 = (undefined2)(iVar20 << (ulong)(-uVar11 & 0x1f));
            }
            else {
              uVar10 = (undefined2)(iVar20 >> (uVar11 & 0x1f));
            }
            *(undefined2 *)((long)&local_140 + lVar34) = uVar10;
            lVar34 = lVar34 + 2;
          } while (lVar34 != 0x1a);
          psVar25 = local_6f8;
          do {
            psVar22 = psVar25 + 1;
            *psVar25 = 0;
            psVar25 = psVar22;
          } while (psVar22 != local_6a8);
          lVar34 = 0;
          do {
            uVar16 = (ulong)uVar13;
            psVar25 = (short *)((long)&local_140 + lVar34);
            lVar34 = lVar34 + 2;
            uVar13 = uVar13 + 3;
            local_6f8[uVar16] = *psVar25;
          } while (lVar34 != 0x1a);
          puVar26 = (undefined2 *)(lVar45 + 0xc);
          do {
            puVar27 = puVar26 + 1;
            *puVar26 = puVar26[0x28];
            puVar26 = puVar27;
          } while (puVar27 != (undefined2 *)(lVar45 + 0xac));
          lVar34 = 0;
          puVar26 = (undefined2 *)(lVar45 + 0xac);
          do {
            psVar25 = (short *)((long)local_6f8 + lVar34);
            psVar22 = (short *)((long)local_748 + lVar34);
            lVar34 = lVar34 + 2;
            iVar19 = (int)*psVar25 + (int)*psVar22;
            uVar10 = 0x8000;
            if ((-0x8001 < iVar19) && (uVar10 = (short)iVar19, 0x7fff < iVar19)) {
              uVar10 = 0x7fff;
            }
            *puVar26 = uVar10;
            puVar26 = puVar26 + 1;
          } while (lVar34 != 0x50);
          lVar15 = lVar15 + 2;
          psVar17 = psVar17 + 0x28;
          local_8d0 = local_8d0 + 0x1a;
        } while (local_8d0 != 0x68);
        if (local_888 == 1) {
          lVar15 = 0;
          local_7e0[1] = (byte)((ulong)(long)local_85c >> 2) & 0xf | (byte)((int)local_85a << 4);
          local_7e0[0] = (byte)local_85e & 0x3f | (byte)((int)local_85c << 6);
          local_7e0[2] = (byte)((ulong)(long)local_85a >> 4) & 1 | (byte)((int)local_856 << 6) |
                         (byte)(((int)local_858 & 0x1fU) << 1);
          local_7e0[3] = (byte)((ulong)(long)local_856 >> 2) & 3 | (byte)((int)local_852 << 6) |
                         (byte)(((int)local_854 & 0xfU) << 2);
          local_7dc[0] = (byte)(((int)local_850 & 7U) << 1) |
                         (byte)((ulong)(long)local_852 >> 2) & 1;
          pbVar41 = local_7dc;
          psVar17 = local_6a8;
          do {
            bVar5 = *(byte *)(psVar17 + 1);
            sVar38 = psVar17[3];
            sVar18 = psVar17[6];
            bVar6 = *(byte *)(psVar17 + 9);
            sVar1 = *(short *)(local_880 + lVar15);
            sVar2 = *(short *)((long)local_878 + lVar15);
            sVar3 = *(short *)((long)local_870 + lVar15);
            sVar4 = *(short *)((long)local_868 + lVar15);
            sVar31 = psVar17[0xb];
            lVar15 = lVar15 + 2;
            pbVar41[4] = (byte)(((int)psVar17[4] & 7U) << 1) | (byte)(((int)psVar17[5] & 7U) << 4) |
                         (byte)((ulong)(long)sVar38 >> 2) & 1 | (byte)((int)sVar18 << 7);
            sVar23 = psVar17[8];
            *pbVar41 = *pbVar41 | (byte)((int)sVar1 << 4);
            sVar42 = *psVar17;
            pbVar41[1] = (byte)(((int)sVar2 & 3U) << 3) | (byte)(((int)sVar3 & 3U) << 5) |
                         (byte)((ulong)(long)sVar1 >> 4) & 7 | (byte)((int)sVar4 << 7);
            pbVar41[2] = (byte)((ulong)(long)sVar4 >> 1) & 0x1f | (byte)((int)sVar42 << 5);
            pbVar41[3] = bVar5 & 7 | (byte)((int)sVar38 << 6) | (byte)(((int)psVar17[2] & 7U) << 3);
            pbVar41[5] = (byte)((ulong)(long)sVar18 >> 1) & 3 | (byte)((int)sVar23 << 5) |
                         (byte)(((int)psVar17[7] & 7U) << 2);
            pbVar41[6] = bVar6 & 7 | (byte)((int)sVar31 << 6) | (byte)(((int)psVar17[10] & 7U) << 3)
            ;
            pbVar41 = pbVar41 + 7;
            *pbVar41 = (byte)(((int)psVar17[0xc] & 7U) << 1) | (byte)((ulong)(long)sVar31 >> 2) & 1;
            psVar17 = psVar17 + 0xd;
          } while (lVar15 != 8);
        }
        else {
          lVar15 = 0;
          local_7be = (byte)local_85a & 0x1f | (byte)((int)local_858 << 5);
          local_7c0 = local_7c0 | (byte)((int)local_85e << 4);
          local_7bf = (byte)((ulong)(long)local_85e >> 4) & 3 | (byte)((int)local_85c << 2);
          local_7bd = (byte)((ulong)(long)local_858 >> 3) & 3 | (byte)((int)local_854 << 6) |
                      (byte)(((int)local_856 & 0xfU) << 2);
          local_7bc = (byte)((ulong)(long)local_854 >> 2) & 3 | (byte)((int)local_850 << 5) |
                      (byte)(((int)local_852 & 7U) << 2);
          psVar17 = local_6a8;
          pbVar41 = local_7bb;
          do {
            sVar38 = psVar17[7];
            sVar18 = psVar17[2];
            sVar31 = psVar17[10];
            sVar2 = *(short *)((long)local_878 + lVar15);
            sVar3 = *(short *)((long)local_868 + lVar15);
            bVar5 = *(byte *)(psVar17 + 5);
            *pbVar41 = local_880[lVar15] & 0x7f | (byte)((int)sVar2 << 7);
            sVar23 = psVar17[4];
            pbVar41[2] = (byte)(((int)*psVar17 & 7U) << 1) | (byte)(((int)psVar17[1] & 7U) << 4) |
                         (byte)((ulong)(long)sVar3 >> 5) & 1 | (byte)((int)sVar18 << 7);
            pbVar41[5] = (byte)(((int)psVar17[8] & 7U) << 1) | (byte)(((int)psVar17[9] & 7U) << 4) |
                         (byte)((ulong)(long)sVar38 >> 2) & 1 | (byte)((int)sVar31 << 7);
            sVar42 = psVar17[0xc];
            psVar25 = (short *)((long)local_870 + lVar15);
            lVar15 = lVar15 + 2;
            sVar1 = psVar17[3];
            pbVar41[1] = (byte)((ulong)(long)sVar2 >> 1) & 1 | (byte)((int)sVar3 << 3) |
                         (byte)(((int)*psVar25 & 3U) << 1);
            pbVar41[3] = (byte)((ulong)(long)sVar18 >> 1) & 3 | (byte)((int)sVar23 << 5) |
                         (byte)(((int)sVar1 & 7U) << 2);
            pbVar41[4] = bVar5 & 7 | (byte)((int)sVar38 << 6) | (byte)(((int)psVar17[6] & 7U) << 3);
            pbVar41[6] = (byte)((ulong)(long)sVar31 >> 1) & 3 | (byte)((int)sVar42 << 5) |
                         (byte)(((int)psVar17[0xb] & 7U) << 2);
            psVar17 = psVar17 + 0xd;
            pbVar41 = pbVar41 + 7;
          } while (lVar15 != 8);
          lVar15 = 0;
          do {
            *(byte *)(local_8c8 + lVar15) = local_7e0[lVar15];
            lVar15 = lVar15 + 1;
          } while (lVar15 != 0x41);
          local_8c8 = local_8c8 + 0x41;
          if (local_888 == 2) goto code_r0x0010f4ec;
        }
        local_888 = local_888 + 1;
        uVar7 = *(ushort *)(*(long *)(param_1 + 4) + 0xe) >> 3;
        uVar8 = *(ushort *)(*(long *)(param_1 + 4) + 2) >> 1;
      } while( true );
    }
LAB_0010f85c:
    uVar14 = 0;
  }
  return uVar14;
code_r0x0010f4ec:
  if (local_884 == 0) goto LAB_0010f85c;
  uVar7 = *(ushort *)(*(long *)(param_1 + 4) + 0xe) >> 3;
  uVar8 = *(ushort *)(*(long *)(param_1 + 4) + 2) >> 1;
  goto LAB_0010e168;
}

