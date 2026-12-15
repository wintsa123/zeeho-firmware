// 功能：功能未能确认；可见对 gsm610Reset 的调用。
// rea decompile_all
// name: gsm610Decode
// address: 0x10f948
// body: available
// range: 0x10f948-0x10ffab inclusive
// range: 0x10ffb0-0x11017b inclusive
// range: 0x110180-0x11025b inclusive
// range: 0x110260-0x1104cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gsm610Decode(long param_1,long param_2)

{
  short *psVar1;
  short *psVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;
  short sVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  ushort *puVar20;
  ushort *puVar19;
  short *psVar21;
  short *psVar22;
  ushort *puVar23;
  short sVar24;
  short sVar25;
  ulong uVar26;
  byte *pbVar27;
  int iVar28;
  long lVar29;
  short sVar30;
  int iVar31;
  int iVar32;
  long lVar33;
  uint uVar34;
  short *psVar35;
  short *psVar36;
  short *psVar37;
  ulong uVar38;
  short *extraout_x18;
  long lVar39;
  long lVar40;
  long local_5b0;
  uint local_568;
  int local_564;
  ushort local_548 [4];
  ushort local_540 [4];
  ushort local_538 [4];
  ushort local_530 [4];
  short sStack_528;
  ushort local_526;
  ushort local_524;
  ushort local_522;
  ushort local_520;
  ushort local_51e;
  ushort local_51c;
  ushort local_51a;
  ushort local_518;
  short asStack_50e [8];
  short asStack_4fe [3];
  undefined1 auStack_4f8 [2];
  short asStack_4f6 [11];
  ushort local_4e0 [16];
  byte local_4c0 [4];
  byte local_4bc [28];
  byte local_4a0;
  byte local_49f;
  byte local_49e;
  byte local_49d;
  byte local_49c;
  byte local_49b [35];
  ushort local_478 [40];
  ushort local_428 [52];
  short asStack_3c0 [160];
  short local_280 [160];
  undefined2 local_140 [160];
  
  lVar39 = *(long *)(param_1 + 0x18);
  if ((*(uint *)(param_2 + 0x1c) >> 4 & 1) != 0) {
    gsm610Reset(lVar39);
  }
  local_568 = *(uint *)(param_2 + 0x14) / 0x41;
  if (local_568 == 0) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x14);
    return 0;
  }
  uVar17 = 0x200;
  if (local_568 < 0xcccccd) {
    uVar34 = (uint)(*(ushort *)(*(long *)(param_1 + 0xc) + 0xe) >> 3) <<
             (ulong)(*(ushort *)(*(long *)(param_1 + 0xc) + 2) >> 1 & 0x1f);
    uVar16 = 0;
    if ((ulong)uVar34 != 0) {
      uVar16 = (uint)(0xffffffff / (ulong)uVar34);
    }
    if ((local_568 * 0x140 <= uVar16) &&
       (uVar34 = local_568 * 0x140 * uVar34, uVar34 <= *(uint *)(param_2 + 0x18))) {
      local_568 = local_568 * 0x41;
      lVar40 = *(long *)(param_2 + 4);
      *(uint *)(param_2 + 0x20) = uVar34;
      *(uint *)(param_2 + 0x24) = local_568;
      local_5b0 = *(long *)(param_2 + 0xc);
      psVar1 = (short *)(lVar39 + 0x26a);
      psVar2 = (short *)(lVar39 + 0x27a);
      psVar22 = (short *)(lVar39 + 0x1ec);
      do {
        lVar18 = 0;
        do {
          local_4c0[lVar18] = *(byte *)(lVar40 + lVar18);
          lVar18 = lVar18 + 1;
        } while (lVar18 != 0x41);
        lVar40 = lVar40 + 0x41;
        local_568 = local_568 - 0x41;
        local_564 = 0;
        lVar18 = local_5b0;
        do {
          if (local_564 == 0) {
            local_522 = (local_4c0[2] & 1) << 4 | (ushort)(local_4c0[1] >> 4);
            local_524 = (local_4c0[1] & 0xf) << 2 | (ushort)(local_4c0[0] >> 6);
            local_526 = local_4c0[0] & 0x3f;
            local_51e = (local_4c0[3] & 3) << 2 | (ushort)(local_4c0[2] >> 6);
            local_520 = local_4c0[2] >> 1 & 0x1f;
            local_518 = local_4bc[0] >> 1 & 7;
            local_51a = (local_4bc[0] & 1) << 2 | (ushort)(local_4c0[3] >> 6);
            local_51c = local_4c0[3] >> 2 & 0xf;
            lVar29 = 0;
            pbVar27 = local_4bc;
            puVar23 = local_428;
            do {
              bVar4 = pbVar27[1];
              bVar6 = pbVar27[2];
              bVar7 = pbVar27[4];
              bVar8 = pbVar27[3];
              bVar9 = pbVar27[5];
              bVar10 = pbVar27[6];
              *(ushort *)((long)local_548 + lVar29) = (bVar4 & 7) << 4 | (ushort)(*pbVar27 >> 4);
              pbVar27 = pbVar27 + 7;
              bVar3 = *pbVar27;
              *puVar23 = (ushort)(bVar6 >> 5);
              *(ushort *)((long)local_530 + lVar29) = (bVar6 & 0x1f) << 1 | (ushort)(bVar4 >> 7);
              *(ushort *)((long)local_538 + lVar29) = bVar4 >> 5 & 3;
              puVar23[3] = (bVar7 & 1) << 2 | (ushort)(bVar8 >> 6);
              *(ushort *)((long)local_540 + lVar29) = bVar4 >> 3 & 3;
              lVar29 = lVar29 + 2;
              puVar23[6] = (bVar9 & 3) << 1 | (ushort)(bVar7 >> 7);
              puVar23[0xc] = bVar3 >> 1 & 7;
              puVar23[0xb] = (bVar3 & 1) << 2 | (ushort)(bVar10 >> 6);
              puVar23[8] = (ushort)(bVar9 >> 5);
              puVar23[1] = bVar8 & 7;
              puVar23[5] = bVar7 >> 4 & 7;
              puVar23[7] = bVar9 >> 2 & 7;
              puVar23[2] = bVar8 >> 3 & 7;
              puVar23[4] = bVar7 >> 1 & 7;
              puVar23[9] = bVar10 & 7;
              puVar23[10] = bVar10 >> 3 & 7;
              puVar23 = puVar23 + 0xd;
            } while (lVar29 != 8);
          }
          else {
            local_524 = (ushort)(local_49f >> 2);
            local_526 = (local_49f & 3) << 4 | (ushort)(local_4a0 >> 4);
            local_520 = (local_49d & 3) << 3 | (ushort)(local_49e >> 5);
            local_522 = local_49e & 0x1f;
            local_51c = (local_49c & 3) << 2 | (ushort)(local_49d >> 6);
            local_51e = local_49d >> 2 & 0xf;
            local_51a = local_49c >> 2 & 7;
            lVar29 = 0;
            local_518 = (ushort)(local_49c >> 5);
            puVar23 = local_428;
            pbVar27 = local_49b;
            do {
              bVar3 = pbVar27[1];
              bVar4 = *pbVar27;
              bVar6 = pbVar27[2];
              bVar7 = pbVar27[3];
              *(ushort *)((long)local_548 + lVar29) = bVar4 & 0x7f;
              bVar8 = pbVar27[5];
              *(ushort *)((long)local_530 + lVar29) = (bVar6 & 1) << 5 | (ushort)(bVar3 >> 3);
              *(ushort *)((long)local_538 + lVar29) = bVar3 >> 1 & 3;
              bVar9 = pbVar27[4];
              puVar23[2] = (bVar7 & 3) << 1 | (ushort)(bVar6 >> 7);
              bVar10 = pbVar27[6];
              *(ushort *)((long)local_540 + lVar29) = (bVar3 & 1) << 1 | (ushort)(bVar4 >> 7);
              puVar23[7] = (bVar8 & 1) << 2 | (ushort)(bVar9 >> 6);
              lVar29 = lVar29 + 2;
              puVar23[10] = (bVar10 & 3) << 1 | (ushort)(bVar8 >> 7);
              puVar23[3] = bVar7 >> 2 & 7;
              puVar23[4] = (ushort)(bVar7 >> 5);
              puVar23[0xb] = bVar10 >> 2 & 7;
              puVar23[0xc] = (ushort)(bVar10 >> 5);
              puVar23[1] = bVar6 >> 4 & 7;
              puVar23[5] = bVar9 & 7;
              *puVar23 = bVar6 >> 1 & 7;
              puVar23[6] = bVar9 >> 3 & 7;
              puVar23[8] = bVar8 >> 1 & 7;
              puVar23[9] = bVar8 >> 4 & 7;
              puVar23 = puVar23 + 0xd;
              pbVar27 = pbVar27 + 7;
            } while (lVar29 != 8);
          }
          uVar38 = 0;
          lVar29 = 0;
          puVar23 = local_428;
          do {
            sVar25 = *(short *)((long)local_530 + lVar29);
            uVar34 = (uint)*(short *)((long)local_538 + lVar29);
            if (sVar25 < 0x10) {
              sVar30 = 0;
              iVar31 = 0;
            }
            else {
              uVar16 = ((int)sVar25 >> 3) - 1;
              sVar30 = (short)((uVar16 & 0x1fff) << 3);
              iVar31 = (int)(short)uVar16;
            }
            sVar25 = sVar25 - sVar30;
            if (sVar25 == 0) {
              uVar16 = 10;
              sVar25 = -4;
              iVar32 = 0x7fff;
LAB_0010fcc8:
              uVar11 = (uint)(short)(5 - sVar25);
              if ((int)uVar11 < 0) {
                iVar31 = 1 >> (-uVar11 & 0x1f);
              }
              else {
                iVar31 = (int)(short)(1 << (ulong)(uVar11 & 0x1f));
              }
            }
            else {
              iVar32 = 3;
              bVar12 = false;
              do {
                if (sVar25 < 8) {
                  iVar28 = iVar31 + -1;
                  sVar30 = sVar25 * 2 + 1;
                  if (bVar12) goto LAB_00110290;
                  iVar31 = -0x8000;
                  sVar25 = sVar30;
                  if (iVar28 != -0x8001) {
                    iVar31 = (int)(short)iVar28;
                  }
                }
                else {
LAB_00110290:
                  bVar12 = true;
                }
                iVar32 = iVar32 + -1;
              } while (iVar32 != 0);
              if (sVar25 < -0x7ff8) {
                iVar32 = 0;
              }
              else {
                iVar32 = (int)*(short *)(FAC + (long)(short)(sVar25 + -8) * 2);
              }
              if (6 - iVar31 < 0x8000) {
                sVar25 = (short)iVar31;
                uVar16 = (uint)(short)(6 - sVar25);
                if (uVar16 != 0xffff8000) goto LAB_0010fcc8;
                iVar31 = 0;
              }
              else {
                iVar31 = 0;
                uVar16 = 0;
              }
            }
            lVar33 = 0;
            do {
              sVar25 = *(short *)((long)puVar23 + lVar33) * 2;
              if (sVar25 < -0x7ff9) {
                iVar28 = 0;
                sVar30 = 0;
              }
              else {
                iVar28 = 0x7fff;
                sVar30 = 0x7fff;
                uVar11 = (short)((sVar25 + -7) * 0x1000) * iVar32 + 0x4000;
                if ((int)uVar11 < 0x40000000) {
                  sVar30 = (short)(uVar11 >> 0xf);
                  iVar28 = (int)sVar30;
                }
              }
              iVar15 = -0x8000;
              if ((-0x8001 < iVar28 + iVar31) && (iVar15 = 0x7fff, iVar28 + iVar31 < 0x8000)) {
                iVar15 = (int)(short)(sVar30 + (short)iVar31);
              }
              if ((int)uVar16 < 0) {
                uVar14 = (undefined2)(iVar15 << (ulong)(-uVar16 & 0x1f));
              }
              else {
                uVar14 = (undefined2)(iVar15 >> (uVar16 & 0x1f));
              }
              *(undefined2 *)((long)local_4e0 + lVar33) = uVar14;
              lVar33 = lVar33 + 2;
            } while (lVar33 != 0x1a);
            puVar19 = local_478;
            do {
              puVar20 = puVar19 + 1;
              *puVar19 = 0;
              puVar19 = puVar20;
            } while (local_428 != puVar20);
            lVar33 = 0;
            do {
              uVar26 = (ulong)uVar34;
              puVar19 = (ushort *)((long)local_4e0 + lVar33);
              lVar33 = lVar33 + 2;
              uVar34 = uVar34 + 3;
              local_478[uVar26] = *puVar19;
            } while (lVar33 != 0x1a);
            sVar25 = *(short *)((long)local_548 + lVar29);
            if ((sVar25 < 0x28) || (0x78 < sVar25)) {
              sVar25 = *(short *)(lVar39 + 0x266);
            }
            sVar30 = *(short *)((long)&QLB + (long)(int)*(short *)((long)local_540 + lVar29) * 2);
            *(short *)(lVar39 + 0x266) = sVar25;
            lVar33 = 0;
            psVar21 = psVar22;
            do {
              iVar31 = (int)lVar33;
              uVar5 = local_478[lVar33];
              lVar33 = lVar33 + 1;
              uVar34 = (int)*(short *)(lVar39 + (ulong)(uint)((0x78 - sVar25) + iVar31) * 2 + 0xfc)
                       * (int)sVar30 + 0x4000;
              if (0x3fffffff < (int)uVar34) {
                uVar34 = 0x3fffffff;
              }
              sVar13 = (short)(uVar34 >> 0xf);
              iVar31 = (int)(short)uVar5 + (int)sVar13;
              sVar24 = -0x8000;
              if (-0x8001 < iVar31) {
                sVar24 = 0x7fff;
                if (iVar31 < 0x8000) {
                  sVar24 = uVar5 + sVar13;
                }
              }
              *psVar21 = sVar24;
              psVar21 = psVar21 + 1;
            } while (lVar33 != 0x28);
            psVar21 = (short *)(lVar39 + 0xfc);
            do {
              psVar35 = psVar21 + 1;
              *psVar21 = psVar21[0x28];
              psVar21 = psVar35;
            } while (psVar22 != psVar35);
            uVar26 = uVar38;
            psVar21 = psVar22;
            do {
              psVar35 = psVar21 + 1;
              asStack_3c0[uVar26] = *psVar21;
              uVar26 = (ulong)((int)uVar26 + 1);
              psVar21 = psVar35;
            } while (psVar35 != (short *)(lVar39 + 0x23c));
            lVar29 = lVar29 + 2;
            uVar38 = (ulong)((int)uVar38 + 0x28);
            puVar23 = puVar23 + 0xd;
          } while (lVar29 != 8);
          iVar28 = 0x3333;
          sVar25 = 0;
          iVar32 = -0x20;
          iVar31 = 1;
          psVar21 = asStack_50e;
          psVar35 = (short *)(INVA + 4);
          psVar36 = (short *)(B + 4);
          psVar37 = (short *)(MIC + 4);
          psVar22 = &sStack_528;
          while( true ) {
            psVar22 = psVar22 + 1;
            iVar32 = *psVar22 + iVar32;
            if (iVar32 < -0x8000) {
              iVar32 = 0;
              sVar30 = 0;
            }
            else if (iVar32 < 0x8000) {
              sVar30 = (short)iVar32 * 0x400;
              iVar32 = (int)sVar30;
            }
            else {
              iVar32 = -0x400;
              sVar30 = -0x400;
            }
            iVar32 = iVar32 - (short)(sVar25 * 2);
            iVar15 = -0x8000;
            if ((-0x8001 < iVar32) && (iVar15 = 0x7fff, iVar32 < 0x8000)) {
              iVar15 = (int)(short)(sVar30 + sVar25 * -2);
            }
            sVar25 = 0x7fff;
            uVar34 = iVar28 * iVar15 + 0x4000;
            if ((int)uVar34 < 0x40000000) {
              uVar16 = uVar34 >> 0xf & 0xffff;
              sVar25 = -0x8000;
              uVar34 = -(uVar16 >> 0xf) & 0xfffe0000 | uVar16 << 1;
              if ((-0x8001 < (int)uVar34) && (sVar25 = 0x7fff, (int)uVar34 < 0x8000)) {
                sVar25 = (short)(uVar16 << 1);
              }
            }
            iVar31 = iVar31 + 1;
            *psVar21 = sVar25;
            if (iVar31 == 9) break;
            iVar32 = (int)*psVar37;
            sVar25 = *psVar36;
            iVar28 = (int)*psVar35;
            psVar21 = psVar21 + 1;
            psVar35 = psVar35 + 1;
            psVar36 = psVar36 + 1;
            psVar37 = psVar37 + 1;
          }
          psVar22 = psVar1;
          psVar21 = asStack_50e;
          psVar35 = asStack_4f6;
          do {
            psVar36 = psVar22 + 1;
            *psVar35 = (*psVar22 >> 2) + (*psVar21 >> 2) + (*psVar22 >> 1);
            psVar22 = psVar36;
            psVar21 = psVar21 + 1;
            psVar35 = psVar35 + 1;
          } while (psVar36 != psVar2);
          FUN_0010dd40(auStack_4f8,local_4e0);
          FUN_0010dc58(lVar39,asStack_3c0,local_4e0,0,0xc,local_280);
          psVar22 = psVar1;
          psVar21 = asStack_50e;
          psVar35 = asStack_4f6;
          do {
            psVar36 = psVar22 + 1;
            *psVar35 = (*psVar21 >> 1) + (*psVar22 >> 1);
            psVar22 = psVar36;
            psVar21 = psVar21 + 1;
            psVar35 = psVar35 + 1;
          } while (psVar2 != psVar36);
          FUN_0010dd40(auStack_4f8,local_4e0);
          FUN_0010dc58(lVar39,asStack_3c0,local_4e0,0xd,0x1a,local_280);
          psVar22 = psVar1;
          psVar21 = asStack_50e;
          psVar35 = asStack_4f6;
          do {
            psVar36 = psVar22 + 1;
            *psVar35 = (*psVar21 >> 2) + (*psVar22 >> 2) + (*psVar21 >> 1);
            psVar22 = psVar36;
            psVar21 = psVar21 + 1;
            psVar35 = psVar35 + 1;
          } while (psVar2 != psVar36);
          FUN_0010dd40(auStack_4f8,local_4e0);
          FUN_0010dc58(lVar39,asStack_3c0,local_4e0,0x1b,0x27,local_280);
          psVar22 = asStack_50e;
          psVar21 = asStack_4f6;
          do {
            psVar35 = psVar22 + 1;
            *psVar21 = *psVar22;
            psVar22 = psVar35;
            psVar21 = psVar21 + 1;
          } while (psVar35 != asStack_4fe);
          FUN_0010dd40(auStack_4f8,local_4e0);
          FUN_0010dc58(lVar39,asStack_3c0,local_4e0,0x28,0x9f,local_280);
          psVar22 = asStack_50e;
          psVar21 = psVar1;
          do {
            psVar35 = psVar21 + 1;
            *psVar21 = *psVar22;
            psVar22 = psVar22 + 1;
            psVar21 = psVar35;
          } while (psVar35 != psVar2);
          lVar29 = 0;
          do {
            while( true ) {
              uVar34 = *(short *)(lVar39 + 0x27a) * 0x6e14 + 0x4000U >> 0xf;
              iVar32 = (int)*(short *)((long)local_280 + lVar29);
              iVar31 = iVar32 + (short)uVar34;
              if (-0x8001 < iVar31) break;
              *(undefined2 *)((long)local_140 + lVar29) = 0x8000;
              lVar29 = lVar29 + 2;
              *(undefined2 *)(lVar39 + 0x27a) = 0x8000;
              if (lVar29 == 0x140) goto LAB_00110204;
            }
            uVar34 = iVar32 + (uVar34 & 0xffff);
            uVar14 = 0x7ff8;
            sVar25 = (short)uVar34;
            if (iVar31 < 0x8000) {
              *(short *)(lVar39 + 0x27a) = sVar25;
              iVar31 = sVar25 * 2;
              if (iVar31 < -0x8000) {
                uVar14 = 0x8000;
              }
              else if (iVar31 < 0x8000) {
                uVar14 = (undefined2)((uVar34 & 0xfffc) << 1);
              }
            }
            else {
              *(undefined2 *)(lVar39 + 0x27a) = 0x7fff;
              uVar14 = 0x7ff8;
            }
            *(undefined2 *)((long)local_140 + lVar29) = uVar14;
            lVar29 = lVar29 + 2;
          } while (lVar29 != 0x140);
LAB_00110204:
          lVar29 = 0;
          do {
            *(undefined2 *)(lVar18 + lVar29) = *(undefined2 *)((long)local_140 + lVar29);
            lVar29 = lVar29 + 2;
          } while (lVar29 != 0x140);
          lVar18 = lVar18 + 0x140;
          local_564 = local_564 + 1;
          psVar22 = extraout_x18;
        } while (local_564 != 2);
        local_5b0 = local_5b0 + 0x280;
      } while (0x40 < local_568);
      uVar17 = 0;
    }
  }
  return uVar17;
}

