// 功能：功能未能确认；可见对 pitch_downsample、pitch_search 的调用。
// rea decompile_all
// name: FUN_0010a7e8
// address: 0x10a7e8
// body: available
// range: 0x10a7e8-0x10b347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a7e8(long *param_1,undefined8 param_2,int param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  short sVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  long lVar17;
  size_t __n;
  short *psVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  short *psVar22;
  long lVar23;
  int iVar24;
  int *piVar25;
  uint *puVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  int iVar34;
  void *__dest;
  undefined1 uStack0000000000000000;
  undefined4 auStack_9b0 [2];
  undefined8 uStack_9a8;
  undefined4 auStack_9a0 [4];
  void *local_8d8;
  long local_8d0;
  int local_8b8;
  long local_8a8;
  void *local_8a0;
  int local_88c;
  void *local_888 [2];
  long local_878;
  long local_870;
  uint local_868 [26];
  short local_800 [360];
  undefined1 auStack_530 [1328];
  
  iVar6 = *(int *)((long)param_1 + 0xc);
  local_888[0] = (void *)((long)param_1 + 0x54);
  lVar19 = *param_1;
  uVar5 = *(uint *)(lVar19 + 4);
  iVar28 = *(int *)(lVar19 + 8);
  lVar20 = *(long *)(lVar19 + 0x18);
  lVar21 = (long)param_3;
  lVar3 = lVar21 * -4 + 0x2000;
  local_878 = (long)local_888[0] + lVar3;
  if (1 < iVar6) {
    local_888[1] = (void *)((long)local_888[0] + (long)(int)(uVar5 + 0x800) * 4);
    local_870 = (long)local_888[1] + lVar3;
  }
  local_8a0 = (void *)((long)local_888[0] + (long)(int)(iVar6 * (uVar5 + 0x800)) * 4);
  iVar7 = *(int *)((long)param_1 + 0x34);
  uVar30 = *(uint *)(param_1 + 3);
  iVar8 = *(int *)((long)param_1 + 0x14);
  if (iVar7 < 5 && uVar30 == 0) {
    lVar20 = -(lVar21 * 4 + 0x12U & 0xfffffffffffffff0);
    local_8d0 = (long)auStack_9a0 + lVar20 + 0x10;
    if (iVar7 == 0) {
      pitch_downsample(local_888,local_800,0x800,iVar6,*(undefined4 *)((long)param_1 + 0x24));
      local_8b8 = 0x7fff;
      pitch_search(auStack_530,local_800,0x530,0x26c,&local_88c,
                   *(undefined4 *)((long)param_1 + 0x24));
      local_88c = 0x2d0 - local_88c;
      *(int *)(param_1 + 6) = local_88c;
    }
    else {
      local_88c = (int)param_1[6];
      local_8b8 = 0x6666;
    }
    local_8a8 = 0;
    lVar17 = (long)(int)uVar5;
    iVar28 = uVar5 + param_3;
    lVar32 = (long)(0x800 - param_3);
    lVar11 = -(lVar17 * 4 + 0x12U & 0xfffffffffffffff0);
    lVar33 = *(long *)(lVar19 + 0x40);
    __n = lVar32 * 4;
    lVar2 = (long)auStack_9a0 + lVar11 + lVar20 + 0x10;
    do {
      __dest = local_888[local_8a8];
      psVar18 = local_800;
      piVar25 = (int *)((long)__dest + 0x1000);
      do {
        psVar22 = psVar18 + 1;
        *psVar18 = (short)(*piVar25 + 0x800 >> 0xc);
        psVar18 = psVar22;
        piVar25 = piVar25 + 1;
      } while ((short *)&uStack0000000000000000 != psVar22);
      if (iVar7 == 0) {
        _celt_autocorr(local_800,local_868,lVar33,uVar5,0x18,0x400,
                       *(undefined4 *)((long)param_1 + 0x24));
        puVar26 = local_868;
        iVar29 = 1;
        local_868[0] = local_868[0] + ((int)local_868[0] >> 0xd);
        do {
          puVar26 = puVar26 + 1;
          uVar30 = *puVar26;
          iVar24 = iVar29 * iVar29;
          iVar29 = iVar29 + 1;
          uVar10 = iVar24 * 2 & 0xfffe;
          *puVar26 = uVar30 - (((int)((uVar30 & 0xffff) * uVar10) >> 0xf) +
                              ((int)uVar30 >> 0x10) * uVar10 * 2);
        } while (iVar29 != 0x19);
        _celt_lpc(local_8a0,local_868,0x18);
      }
      lVar23 = 0;
      iVar29 = local_88c * 2;
      if (0x400 < iVar29) {
        iVar29 = 0x400;
      }
      piVar25 = (int *)((long)__dest + (long)(0x7ff - iVar29) * 4);
      do {
        *(short *)((long)local_868 + lVar23) = (short)(*piVar25 + 0x800 >> 0xc);
        lVar23 = lVar23 + 2;
        piVar25 = piVar25 + -1;
      } while (lVar23 != 0x30);
      psVar18 = local_800 + (0x400 - (long)iVar29);
      celt_fir(psVar18,local_8a0,psVar18,iVar29,0x18,local_868);
      if (iVar29 < 1) {
LAB_0010b1e8:
        uVar30 = 0;
      }
      else {
        lVar23 = 0;
        iVar14 = 0;
        iVar24 = 0;
        do {
          sVar12 = local_800[(0x400 - iVar29) + lVar23];
          lVar23 = lVar23 + 1;
          iVar34 = (int)sVar12;
          if (iVar24 <= sVar12) {
            iVar24 = iVar34;
          }
          if (iVar34 <= iVar14) {
            iVar14 = iVar34;
          }
          iVar24 = (int)(short)iVar24;
          iVar14 = (int)(short)iVar14;
        } while ((int)lVar23 < iVar29);
        iVar34 = -iVar14;
        if (-iVar14 < iVar24) {
          iVar34 = iVar24;
        }
        if ((iVar34 == 0) || ((0x1fU - (int)LZCOUNT(iVar34) & 0xffff) < 10)) goto LAB_0010b1e8;
        lVar23 = 0;
        iVar14 = 0;
        iVar24 = 0;
        do {
          sVar12 = local_800[(0x400 - iVar29) + lVar23];
          lVar23 = lVar23 + 1;
          iVar34 = (int)sVar12;
          if (iVar24 <= sVar12) {
            iVar24 = iVar34;
          }
          if (iVar34 <= iVar14) {
            iVar14 = iVar34;
          }
          iVar24 = (int)(short)iVar24;
          iVar14 = (int)(short)iVar14;
        } while ((int)lVar23 < iVar29);
        iVar34 = -iVar14;
        if (-iVar14 < iVar24) {
          iVar34 = iVar24;
        }
        if (iVar34 == 0) {
          uVar30 = 0xffffffec;
        }
        else {
          uVar30 = ((0x1f - (int)LZCOUNT(iVar34)) * 2 & 0x1fffeU) - 0x14;
        }
      }
      iVar29 = iVar29 >> 1;
      if (iVar29 < 1) {
        iVar14 = 0;
        iVar24 = 1;
      }
      else {
        iVar34 = 0x400 - iVar29;
        iVar24 = 1;
        iVar4 = iVar29 + iVar34;
        iVar14 = 1;
        iVar29 = (0x200 - iVar29) * 2 - iVar34;
        do {
          iVar24 = iVar24 + ((int)local_800[iVar29 + iVar34] * (int)local_800[iVar29 + iVar34] >>
                            (uVar30 & 0x1f));
          lVar23 = (long)iVar34;
          iVar34 = iVar34 + 1;
          iVar14 = iVar14 + ((int)local_800[lVar23] * (int)local_800[lVar23] >> (uVar30 & 0x1f));
        } while (iVar34 != iVar4);
        if (iVar24 < iVar14) {
          iVar14 = iVar24;
        }
        iVar14 = iVar14 >> 1;
      }
      frac_div32(iVar14,iVar24);
      sVar12 = celt_sqrt();
      memmove(__dest,(void *)((long)__dest + lVar21 * 4),__n);
      uVar31 = (ulong)(uint)(sVar12 * local_8b8 >> 0xf);
      if (iVar28 < 1) {
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        lVar23 = 0;
        iVar24 = 0;
        do {
          if (local_88c <= iVar24) {
            iVar24 = iVar24 - local_88c;
            uVar31 = (long)((ulong)(uint)((int)uVar31 * (int)sVar12) << 0x21) >> 0x30;
          }
          iVar14 = iVar24 + (0x400 - local_88c);
          iVar34 = iVar24 + (0x400 - param_3) + (0x400 - local_88c);
          iVar24 = iVar24 + 1;
          *(int *)((long)__dest + lVar23 * 4 + __n) =
               ((int)local_800[iVar14] * (int)uVar31 >> 0xf) << 0xc;
          lVar23 = lVar23 + 1;
          iVar14 = (int)(short)(((ulong)(*(int *)((long)__dest + (long)iVar34 * 4) + 0x800) << 0x24)
                               >> 0x30);
          iVar29 = iVar29 + (iVar14 * iVar14 >> 8);
        } while ((int)lVar23 < iVar28);
      }
      lVar23 = 0;
      piVar25 = (int *)((long)__dest +
                       (-(ulong)(0x7ffU - param_3 >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(0x7ffU - param_3) << 2));
      do {
        *(short *)((long)local_868 + lVar23) = (short)(*piVar25 + 0x800 >> 0xc);
        lVar23 = lVar23 + 2;
        piVar25 = piVar25 + -1;
      } while (lVar23 != 0x30);
      celt_iir((long)__dest + lVar3,local_8a0,(long)__dest + lVar3,iVar28,0x18,local_868);
      if (0 < iVar28) {
        lVar23 = 0;
        iVar24 = 0;
        do {
          lVar1 = lVar23 * 4;
          lVar23 = lVar23 + 1;
          iVar14 = (int)(short)(((ulong)(*(int *)((long)__dest + lVar1 + __n) + 0x800) << 0x24) >>
                               0x30);
          iVar24 = iVar24 + (iVar14 * iVar14 >> 8);
        } while ((int)lVar23 < iVar28);
        lVar23 = 0;
        if (iVar24 >> 2 < iVar29) {
          if (iVar29 < iVar24) {
            frac_div32((iVar29 >> 1) + 1,iVar24 + 1);
            sVar12 = celt_sqrt();
            if (0 < (int)uVar5) {
              lVar23 = 0;
              do {
                iVar29 = (int)(short)(0x7fff - (short)((int)*(short *)(lVar33 + lVar23 * 2) *
                                                       (int)(short)(0x7fff - sVar12) >> 0xf));
                uVar30 = *(uint *)((long)__dest + lVar23 * 4 + __n);
                *(int *)((long)__dest + lVar23 * 4 + __n) =
                     ((int)((uVar30 & 0xffff) * iVar29) >> 0xf) + ((int)uVar30 >> 0x10) * iVar29 * 2
                ;
                lVar23 = lVar23 + 1;
              } while ((int)lVar23 < (int)uVar5);
            }
            puVar26 = (uint *)((long)__dest + (lVar17 + lVar32) * 4);
            if ((int)uVar5 < iVar28) {
              do {
                puVar27 = puVar26 + 1;
                *puVar26 = ((int)((*puVar26 & 0xffff) * (int)sVar12) >> 0xf) +
                           ((int)*puVar26 >> 0x10) * (int)sVar12 * 2;
                puVar26 = puVar27;
              } while (puVar27 !=
                       (uint *)((long)__dest + ((ulong)(~uVar5 + iVar28) + lVar32 + lVar17 + 1) * 4)
                      );
            }
          }
        }
        else {
          do {
            *(undefined4 *)((long)__dest + lVar23 * 4 + __n) = 0;
            if (iVar28 <= (int)(lVar23 + 1)) break;
            *(undefined4 *)((long)__dest + (lVar23 + 1) * 4 + __n) = 0;
            lVar23 = lVar23 + 2;
          } while ((int)lVar23 < iVar28);
        }
      }
      lVar23 = param_1[8];
      lVar1 = param_1[7];
      *(undefined4 *)((long)auStack_9b0 + lVar11 + lVar20) = *(undefined4 *)((long)param_1 + 0x44);
      *(undefined8 *)((long)auStack_9b0 + lVar11 + lVar20 + 8) = 0;
      *(undefined4 *)((long)auStack_9a0 + lVar11 + lVar20) = 0;
      comb_filter(lVar2,(int *)((long)__dest + 0x2000),(int)lVar1,(int)lVar1,uVar5,
                  (int)(short)-(short)lVar23,(int)(short)-(short)lVar23);
      if (0 < (int)uVar5 / 2) {
        lVar23 = 0;
        piVar25 = (int *)((long)__dest + 0x2000);
        psVar18 = (short *)(lVar33 + lVar17 * 2);
        uVar30 = uVar5;
        do {
          uVar30 = uVar30 - 1;
          uVar10 = *(uint *)(lVar2 + (long)(int)uVar30 * 4);
          lVar1 = lVar23 * 2;
          uVar9 = *(uint *)(lVar2 + lVar23 * 4);
          psVar18 = psVar18 + -1;
          lVar23 = lVar23 + 1;
          iVar29 = (int)*(short *)(lVar33 + lVar1);
          *piVar25 = ((int)((uVar10 & 0xffff) * iVar29) >> 0xf) + ((int)uVar10 >> 0x10) * iVar29 * 2
                     + ((int)((uVar9 & 0xffff) * (int)*psVar18) >> 0xf) +
                       ((int)uVar9 >> 0x10) * (int)*psVar18 * 2;
          piVar25 = piVar25 + 1;
        } while ((int)lVar23 < (int)uVar5 / 2);
      }
      local_8a8 = local_8a8 + 1;
      local_8a0 = (void *)((long)local_8a0 + 0x30);
    } while ((int)local_8a8 < iVar6);
  }
  else {
    uVar9 = *(uint *)((long)param_1 + 0x1c);
    uVar10 = *(uint *)(lVar19 + 0xc);
    if ((int)uVar9 < (int)*(uint *)(lVar19 + 0xc)) {
      uVar10 = uVar9;
    }
    if ((int)uVar10 < (int)uVar30) {
      uVar10 = uVar30;
    }
    local_8d8 = (void *)((long)local_8a0 + (long)(iVar6 * 0x18) * 2);
    lVar3 = -((long)(iVar6 * param_3) * 4 + 0x12U & 0xfffffffffffffff0);
    local_8d0 = (long)auStack_9a0 + lVar3 + 0x10;
    lVar3 = (long)auStack_9a0 +
            (lVar3 - ((long)(iVar6 * param_3) * 2 + 0x10U & 0xfffffffffffffff0)) + 0x10;
    if (iVar7 < 5) {
      sVar12 = 0x200;
      if (iVar7 == 0) {
        sVar12 = 0x600;
      }
      iVar24 = 0;
      iVar29 = 0;
      do {
        if ((int)uVar30 < (int)uVar9) {
          psVar18 = (short *)((long)local_8d8 + ((long)iVar24 + (long)(int)uVar30) * 2);
          do {
            psVar22 = psVar18 + 1;
            *psVar18 = *psVar18 - sVar12;
            psVar18 = psVar22;
          } while (psVar22 !=
                   (short *)((long)local_8d8 +
                            ((ulong)((uVar9 - 1) - uVar30) + (long)iVar24 + (long)(int)uVar30 + 1) *
                            2));
        }
        iVar29 = iVar29 + 1;
        iVar24 = iVar24 + iVar28;
      } while (iVar29 < iVar6);
    }
    else {
      local_8d8 = (void *)((long)local_8d8 + (long)(iVar28 << 1) * 6);
    }
    uVar13 = (undefined4)param_1[5];
    if (0 < iVar6) {
      iVar29 = 0;
      iVar28 = 0;
      do {
        if ((int)uVar30 < (int)uVar10) {
          psVar18 = (short *)(lVar20 + (long)(int)uVar30 * 2);
          do {
            iVar24 = ((int)*psVar18 << (ulong)(param_4 & 0x1f)) + iVar29;
            iVar14 = (int)psVar18[1] - (int)*psVar18 << (ulong)(param_4 & 0x1f);
            if (0 < iVar14) {
              iVar34 = iVar24;
              do {
                uVar13 = celt_lcg_rand(uVar13);
                *(short *)(lVar3 + (long)iVar34 * 2) = (short)((int)uVar13 >> 0x14);
                iVar34 = iVar34 + 1;
              } while (iVar34 != iVar14 + iVar24);
            }
            psVar18 = psVar18 + 1;
            renormalise_vector(lVar3 + (long)iVar24 * 2,iVar14,0x7fff);
          } while (psVar18 !=
                   (short *)(lVar20 + ((ulong)(~uVar30 + uVar10) + (long)(int)uVar30 + 1) * 2));
        }
        iVar29 = iVar29 + param_3;
        iVar28 = iVar28 + 1;
      } while (iVar6 != iVar28);
    }
    *(undefined4 *)(param_1 + 5) = uVar13;
    denormalise_bands(lVar19,lVar3,local_8d0,local_8d8,uVar30,uVar10,iVar6,
                      1 << (ulong)(param_4 & 0x1f));
    iVar29 = 0;
    iVar28 = 0;
    iVar24 = (int)*(short *)(lVar20 + (long)(int)uVar10 * 2) << (ulong)(param_4 & 0x1f);
    do {
      if (iVar8 == 1) {
        iVar14 = iVar24;
      }
      else {
        iVar14 = 0;
        if (iVar8 != 0) {
          iVar14 = param_3 / iVar8;
        }
        if (iVar24 < iVar14) {
          iVar14 = iVar24;
        }
      }
      if (iVar14 < param_3) {
        puVar15 = (undefined4 *)(local_8d0 + ((long)iVar29 + (long)iVar14) * 4);
        do {
          puVar16 = puVar15 + 1;
          *puVar15 = 0;
          puVar15 = puVar16;
        } while ((undefined4 *)
                 (local_8d0 +
                 ((ulong)(uint)((param_3 + -1) - iVar14) + (long)iVar14 + (long)iVar29 + 1) * 4) !=
                 puVar16);
      }
      iVar28 = iVar28 + 1;
      iVar29 = iVar29 + param_3;
    } while (iVar28 < iVar6);
    uVar5 = (0x800 - param_3) + ((int)uVar5 >> 1);
    uVar31 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
    memmove(local_888[0],(void *)((long)local_888[0] + lVar21 * 4),uVar31);
    if (1 < iVar6) {
      memmove(local_888[1],(void *)((long)local_888[1] + lVar21 * 4),uVar31);
    }
    FUN_0010a598(lVar19,0,local_8d0,&local_878,iVar6,param_4);
  }
  FUN_0010a6a8(&local_878,param_2,param_3,iVar6,iVar8,*(undefined2 *)(lVar19 + 0x10),
               (long)param_1 + 0x4c,local_8d0);
  *(int *)((long)param_1 + 0x34) = iVar7 + 1;
  return;
}

