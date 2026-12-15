// 功能：功能未能确认；可见对 sqlite3_malloc、SBORROW4 的调用。
// rea decompile_all
// name: FUN_001a3068
// address: 0x1a3068
// body: available
// range: 0x1a3068-0x1a3c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a3068(long param_1,undefined8 *param_2,long *param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  size_t __n;
  undefined8 *puVar12;
  undefined8 *puVar13;
  void *__s;
  long lVar14;
  undefined1 *puVar15;
  double *pdVar16;
  undefined8 *puVar17;
  long lVar18;
  double *pdVar19;
  float *pfVar20;
  double *pdVar21;
  long lVar22;
  float *pfVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long extraout_x8;
  long extraout_x8_00;
  double *extraout_x8_01;
  double *extraout_x8_02;
  undefined8 extraout_x9;
  long extraout_x9_00;
  double *extraout_x9_01;
  undefined8 extraout_x9_02;
  double *extraout_x9_03;
  ulong extraout_x9_04;
  ulong uVar28;
  ulong extraout_x10;
  undefined8 extraout_x10_00;
  float *extraout_x10_01;
  ulong uVar29;
  ulong extraout_x11;
  ulong extraout_x11_00;
  float *pfVar30;
  float *extraout_x11_01;
  long extraout_x11_02;
  long extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  long extraout_x12_02;
  undefined8 uVar31;
  undefined8 extraout_x13;
  ulong uVar32;
  ulong extraout_x13_00;
  double *extraout_x13_01;
  uint extraout_w14;
  ulong uVar33;
  long *extraout_x14;
  ulong extraout_x14_00;
  int extraout_w15;
  undefined8 extraout_x15;
  undefined8 extraout_x18;
  long extraout_x18_00;
  long lVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double extraout_d16;
  double extraout_d17;
  undefined4 local_64;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30 [6];
  
  if ((0 < param_4) && (plVar10 = (long *)FUN_00118014(param_1,*param_3), plVar10 != (long *)0x0)) {
    FUN_00192400(param_1,*plVar10);
    if (param_2 != (undefined8 *)0x0) {
      *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
    }
    *plVar10 = (long)param_2;
  }
  iVar7 = FUN_001180ec(param_1,param_2,param_3);
  if (iVar7 == 0) {
    iVar7 = FUN_0012464c(param_1,param_2,param_3);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (param_4 == 0) {
      iVar7 = FUN_001929c0();
    }
    else {
      iVar7 = FUN_00192a0c(param_1,*param_3,param_2[1]);
    }
    return iVar7;
  }
  lVar11 = param_2[3];
  if ((*(int *)(param_1 + 0x68) < param_4) && (param_2[1] != 1)) {
    local_30[0] = 0.0;
    local_30[1] = 0.0;
    local_30[2] = 0.0;
    local_30[3] = 0.0;
    *(int *)(param_1 + 0x68) = param_4;
    local_30[4] = 0.0;
    uVar1 = (uint)CONCAT11(*(undefined1 *)(lVar11 + 2),*(undefined1 *)(lVar11 + 3));
    iVar7 = uVar1 + 1;
    uVar24 = uVar1 + 2 & 0xfffffffe;
    lVar11 = sqlite3_malloc(uVar24 << 6);
    if (lVar11 == 0) {
      return 7;
    }
    pfVar23 = (float *)(lVar11 + 8);
    pdVar16 = local_30;
    lVar34 = lVar11 + (long)(int)uVar24 * 0x30;
    uVar26 = 0;
    lVar27 = lVar34 + (long)(int)uVar24 * 4;
    lVar18 = lVar34 + (long)(int)uVar24 * 8;
    pfVar30 = pfVar23;
    do {
      uVar24 = (uint)uVar26;
      if (uVar1 == uVar24) {
        lVar14 = param_3[1];
        *(long *)(pfVar23 + -2) = *param_3;
        *(long *)pfVar23 = lVar14;
        lVar14 = param_3[3];
        *(long *)(pfVar23 + 2) = param_3[2];
        *(long *)(pfVar23 + 4) = lVar14;
        lVar14 = param_3[5];
        *(long *)(pfVar23 + 6) = param_3[4];
        *(long *)(pfVar23 + 8) = lVar14;
      }
      else {
        FUN_001245dc(param_1,param_2,uVar26 & 0xffffffff);
        uVar26 = extraout_x9_04;
        pfVar23 = extraout_x10_01;
        pfVar30 = extraout_x11_01;
        lVar27 = extraout_x12_02;
        pdVar16 = extraout_x13_01;
        uVar24 = extraout_w14;
      }
      *(uint *)(lVar34 + uVar26 * 4) = uVar24;
      bVar3 = *(byte *)(param_1 + 0x24);
      pfVar20 = pfVar23;
      for (lVar14 = 0; (int)lVar14 < (int)(uint)bVar3; lVar14 = lVar14 + 1) {
        if (*(char *)(param_1 + 0x26) == '\0') {
          dVar36 = (double)*pfVar20;
        }
        else {
          dVar36 = (double)(int)*pfVar20;
        }
        if (*(char *)(param_1 + 0x26) == '\0') {
          dVar39 = (double)pfVar20[1];
        }
        else {
          dVar39 = (double)(int)pfVar20[1];
        }
        pfVar20 = pfVar20 + 2;
        pdVar16[lVar14] = pdVar16[lVar14] + dVar36 + dVar39;
      }
      uVar26 = uVar26 + 1;
      pfVar23 = pfVar23 + 0xc;
    } while ((int)uVar26 < iVar7);
    for (lVar14 = 0; (int)lVar14 < (int)(uint)bVar3; lVar14 = lVar14 + 1) {
      local_30[lVar14] = local_30[lVar14] / ((double)iVar7 + (double)iVar7);
    }
    lVar14 = 0;
    do {
      *(undefined8 *)(lVar18 + lVar14 * 8) = 0;
      pfVar23 = pfVar30;
      for (lVar22 = 0; (int)lVar22 < (int)(uint)bVar3; lVar22 = lVar22 + 1) {
        if (*(char *)(param_1 + 0x26) == '\0') {
          dVar36 = (double)pfVar23[1];
          dVar39 = (double)*pfVar23;
        }
        else {
          dVar36 = (double)(int)pfVar23[1];
          dVar39 = (double)(int)*pfVar23;
        }
        pfVar23 = pfVar23 + 2;
        dVar36 = (dVar36 - dVar39) - local_30[lVar22];
        *(double *)(lVar18 + lVar14 * 8) = *(double *)(lVar18 + lVar14 * 8) + dVar36 * dVar36;
      }
      lVar14 = lVar14 + 1;
      pfVar30 = pfVar30 + 0xc;
    } while ((int)lVar14 < iVar7);
    FUN_0011a330(lVar34,iVar7,lVar18,lVar27);
    lVar27 = 0;
    memset((void *)(param_2[3] + 2),0,(long)(*(int *)(param_1 + 0x20) + -2));
    *(undefined4 *)((long)param_2 + 0x14) = 1;
    do {
      iVar8 = 0;
      if (*(byte *)(param_1 + 0x27) != 0) {
        iVar8 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
      }
      if (iVar7 - (iVar8 / 3 + 1) <= (int)lVar27) {
        lVar27 = (long)(int)lVar27;
        iVar8 = FUN_00124754(param_1,param_2);
        while( true ) {
          bVar4 = false;
          bVar5 = true;
          bVar6 = false;
          if (iVar8 == 0) {
            iVar9 = (int)lVar27;
            bVar6 = SBORROW4(iVar7,iVar9);
            bVar4 = iVar7 - iVar9 < 0;
            bVar5 = iVar7 == iVar9;
          }
          if (bVar5 || bVar4 != bVar6) break;
          lVar18 = lVar11 + (long)*(int *)(lVar34 + lVar27 * 4) * 0x30;
          iVar8 = FUN_001a2ecc(param_1,lVar18,param_4,&local_60);
          if (iVar8 == 0) {
            iVar9 = FUN_001a3068(param_1,local_60,lVar18,param_4);
            iVar8 = FUN_00192400(param_1,local_60);
            if (iVar9 != 0) {
              iVar8 = iVar9;
            }
          }
          lVar27 = lVar27 + 1;
        }
        goto LAB_001a378c;
      }
      FUN_001180ec(param_1,param_2,lVar11 + (long)*(int *)(lVar34 + lVar27 * 4) * 0x30);
      if (*(long *)(lVar11 + extraout_x11_02) == *param_3) {
        if (param_4 == 0) {
          iVar8 = FUN_001929c0();
        }
        else {
          iVar8 = FUN_00192a0c(param_1,*(long *)(lVar11 + extraout_x11_02),param_2[1]);
        }
        if (iVar8 != 0) goto LAB_001a378c;
      }
      lVar27 = lVar27 + 1;
    } while( true );
  }
  uVar1 = (uint)CONCAT11(*(undefined1 *)(lVar11 + 2),*(undefined1 *)(lVar11 + 3));
  iVar7 = uVar1 + 1;
  lVar11 = sqlite3_malloc(iVar7 * 0x34);
  if (lVar11 == 0) {
    puVar12 = (undefined8 *)0x0;
    puVar13 = (undefined8 *)0x0;
  }
  else {
    __n = (long)iVar7 * 4;
    memset((void *)(lVar11 + (long)(int)uVar1 * 0x30 + 0x30),0,__n);
    uVar26 = 0;
    while ((int)uVar26 < (int)uVar1) {
      FUN_001245dc(param_1,param_2,uVar26 & 0xffffffff,lVar11 + uVar26 * 0x30);
      uVar26 = extraout_x8 + 1;
    }
    memset((void *)(param_2[3] + 2),0,(long)(*(int *)(param_1 + 0x20) + -2));
    *(undefined4 *)((long)param_2 + 0x14) = 1;
    plVar10 = (long *)(lVar11 + (long)(int)uVar1 * 0x30);
    lVar27 = param_3[1];
    *plVar10 = *param_3;
    plVar10[1] = lVar27;
    lVar27 = param_3[3];
    plVar10[2] = param_3[2];
    plVar10[3] = lVar27;
    lVar27 = param_3[5];
    plVar10[4] = param_3[4];
    plVar10[5] = lVar27;
    if (param_2[1] == 1) {
      puVar12 = (undefined8 *)FUN_0013240c(param_1,param_2);
      puVar13 = (undefined8 *)FUN_0013240c(param_1,param_2);
      puVar15 = (undefined1 *)param_2[3];
      iVar8 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = iVar8;
      *(undefined4 *)((long)param_2 + 0x14) = 1;
      *puVar15 = (char)((uint)iVar8 >> 8);
      puVar15[1] = (char)iVar8;
    }
    else {
      puVar12 = (undefined8 *)FUN_0013240c(param_1,*param_2);
      *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
      puVar13 = param_2;
    }
    if (puVar13 != (undefined8 *)0x0 && puVar12 != (undefined8 *)0x0) {
      memset((void *)puVar13[3],0,(long)*(int *)(param_1 + 0x20));
      memset((void *)puVar12[3],0,(long)*(int *)(param_1 + 0x20));
      uVar24 = (*(byte *)(param_1 + 0x24) + 1) * 4 * (uVar1 + 3);
      __s = (void *)sqlite3_malloc(uVar24);
      if (__s != (void *)0x0) {
        bVar3 = *(byte *)(param_1 + 0x24);
        memset(__s,0,(ulong)uVar24);
        lVar27 = 0;
        uVar26 = 0;
        while( true ) {
          if ((int)(uint)*(byte *)(param_1 + 0x24) <= (int)uVar26) break;
          lVar18 = 0;
          lVar34 = (long)__s + lVar27 + (ulong)*(byte *)(param_1 + 0x24) * 8;
          *(long *)((long)__s + uVar26 * 8) = lVar34;
          do {
            *(int *)(lVar34 + lVar18 * 4) = (int)lVar18;
            lVar18 = lVar18 + 1;
          } while ((int)lVar18 < iVar7);
          FUN_0011a1b4(param_1,lVar34,iVar7,uVar26 & 0xffffffff,lVar11,
                       (long)__s + (ulong)((uint)bVar3 * iVar7) * 4 + (ulong)(uint)bVar3 * 8);
          uVar26 = uVar26 + 1;
          lVar27 = lVar27 + __n;
        }
        pdVar16 = &local_60;
        pdVar19 = local_30;
        uVar29 = 0;
        uVar28 = 0;
        dVar36 = 0.0;
        for (uVar26 = 0; uVar33 = uVar26 & 0xffffffff,
            (int)uVar26 < (int)(uint)*(byte *)(param_1 + 0x24); uVar26 = uVar26 + 1) {
          dVar39 = 0.0;
          uVar32 = 0;
          uVar31 = 0xfffffffd;
          dVar40 = 0.0;
          dVar38 = 0.0;
          iVar8 = 0;
          if (*(byte *)(param_1 + 0x27) != 0) {
            iVar8 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
          }
          uVar24 = iVar8 / 3;
          while( true ) {
            uVar25 = (ulong)uVar24;
            iVar8 = 0;
            if (*(byte *)(param_1 + 0x27) != 0) {
              iVar8 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
            }
            iVar9 = 0;
            if ((int)uVar31 != 0) {
              iVar9 = iVar8 / (int)uVar31;
            }
            if (iVar9 + iVar7 < (int)uVar24) break;
            lVar27 = 4;
            iVar8 = 1;
            pdVar21 = (double *)(lVar11 + (long)**(int **)((long)__s + uVar26 * 8) * 0x30);
            dVar36 = pdVar21[1];
            *pdVar16 = *pdVar21;
            pdVar16[1] = dVar36;
            dVar36 = pdVar21[3];
            pdVar16[2] = pdVar21[2];
            pdVar16[3] = dVar36;
            dVar36 = pdVar21[5];
            pdVar16[4] = pdVar21[4];
            pdVar16[5] = dVar36;
            pdVar21 = (double *)
                      (lVar11 + (long)*(int *)(*(long *)((long)__s + uVar26 * 8) + __n + -4) * 0x30)
            ;
            dVar36 = pdVar21[1];
            *pdVar19 = *pdVar21;
            pdVar19[1] = dVar36;
            dVar36 = pdVar21[3];
            pdVar19[2] = pdVar21[2];
            pdVar19[3] = dVar36;
            dVar36 = pdVar21[5];
            pdVar19[4] = pdVar21[4];
            pdVar19[5] = dVar36;
            dVar36 = dVar39;
            dVar41 = dVar40;
            while( true ) {
              uVar24 = (uint)uVar25;
              uVar28 = (ulong)*(byte *)(param_1 + 0x25);
              uVar29 = (ulong)*(byte *)(param_1 + 0x26);
              if ((int)uVar1 <= iVar8) break;
              if (iVar8 < (int)uVar24) {
                pdVar19 = pdVar16;
              }
              FUN_00120348(uVar28,uVar29,pdVar19,
                           lVar11 + (long)*(int *)(*(long *)((long)__s + uVar26 * 8) + lVar27) *
                                    0x30);
              iVar8 = extraout_w15 + 1;
              lVar27 = extraout_x18_00 + 4;
              pdVar16 = extraout_x8_01;
              pdVar19 = extraout_x9_01;
              uVar26 = extraout_x12_00;
            }
            dVar39 = (double)FUN_001202f0(uVar28,uVar29,pdVar16);
            iVar8 = (int)uVar28;
            dVar39 = dVar39 + dVar38;
            dVar38 = (double)FUN_001202f0(uVar28 & 0xffffffff,uVar29 & 0xffffffff,extraout_x9);
            dVar38 = dVar39 + dVar38;
            lVar18 = 0xc;
            lVar27 = 8;
            dVar40 = 1.0;
            while ((((ulong)(iVar8 + 1U >> 1) & 0xff) + 1) * 8 != lVar27) {
              fVar37 = *(float *)(extraout_x9_00 + lVar27);
              fVar2 = *(float *)(extraout_x8_00 + lVar27);
              if ((int)uVar29 == 0) {
                if (fVar37 < fVar2) {
                  fVar37 = fVar2;
                }
                dVar39 = (double)fVar37;
                if (*(float *)(extraout_x8_00 + lVar18) < *(float *)(extraout_x9_00 + lVar18)) {
                  dVar35 = (double)*(float *)(extraout_x8_00 + lVar18);
                }
                else {
                  dVar35 = (double)*(float *)(extraout_x9_00 + lVar18);
                }
              }
              else {
                dVar39 = (double)(int)fVar37;
                if ((double)(int)fVar37 < (double)(int)fVar2) {
                  dVar39 = (double)(int)fVar2;
                }
                dVar35 = (double)*(int *)(extraout_x8_00 + lVar18);
                if ((double)*(int *)(extraout_x9_00 + lVar18) <=
                    (double)*(int *)(extraout_x8_00 + lVar18)) {
                  dVar35 = (double)*(int *)(extraout_x9_00 + lVar18);
                }
              }
              lVar27 = lVar27 + 8;
              lVar18 = lVar18 + 8;
              if (dVar35 < dVar39) {
                dVar40 = 0.0;
                break;
              }
              dVar40 = dVar40 * (dVar35 - dVar39);
            }
            uVar26 = (ulong)*(byte *)(param_1 + 0x24);
            dVar40 = dVar40 + extraout_d17;
            dVar39 = (double)FUN_001201c4(uVar26,uVar29 & 0xffffffff,extraout_x8_00);
            dVar35 = (double)FUN_001201c4(uVar26 & 0xffffffff,uVar29 & 0xffffffff,extraout_x9_02);
            dVar39 = dVar39 + dVar35;
            iVar8 = 0;
            if (*(byte *)(param_1 + 0x27) != 0) {
              iVar8 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x27);
            }
            if (((uVar24 == iVar8 / 3) || (dVar40 < dVar41)) ||
               ((dVar41 == dVar40 && (dVar39 < dVar36)))) {
              uVar32 = (ulong)uVar24;
            }
            else {
              uVar32 = extraout_x13_00;
              dVar39 = dVar36;
              dVar40 = dVar41;
            }
            uVar24 = uVar24 + 1;
            pdVar16 = extraout_x8_02;
            pdVar19 = extraout_x9_03;
            uVar28 = extraout_x10;
            uVar29 = extraout_x11_00;
            uVar26 = extraout_x12_01;
            uVar33 = extraout_x14_00;
            dVar36 = extraout_d16;
          }
          if (((int)uVar33 != 0) && (dVar36 <= dVar38)) {
            uVar32 = uVar29 & 0xffffffff;
            uVar33 = uVar28 & 0xffffffff;
            dVar38 = dVar36;
          }
          uVar29 = uVar32 & 0xffffffff;
          uVar28 = uVar33 & 0xffffffff;
          dVar36 = dVar38;
        }
        uVar26 = -(uVar28 >> 0x1f) & 0xfffffff800000000 | uVar28 << 3;
        plVar10 = (long *)((long)__s + uVar26);
        lVar27 = 0;
        uVar31 = 0x30;
        pdVar16 = (double *)(lVar11 + (long)**(int **)((long)__s + uVar26) * 0x30);
        local_60 = *pdVar16;
        dStack_58 = pdVar16[1];
        local_50 = pdVar16[2];
        dStack_48 = pdVar16[3];
        local_40 = pdVar16[4];
        dStack_38 = pdVar16[5];
        pdVar16 = (double *)
                  (lVar11 + (long)*(int *)(*(long *)((long)__s + uVar26) + (long)(int)uVar29 * 4) *
                            0x30);
        local_30[0] = *pdVar16;
        local_30[1] = pdVar16[1];
        local_30[2] = pdVar16[2];
        local_30[3] = pdVar16[3];
        local_30[4] = pdVar16[4];
        local_30[5] = pdVar16[5];
        do {
          if ((int)lVar27 < (int)uVar29) {
            puVar17 = puVar13;
          }
          else {
            puVar17 = puVar12;
          }
          FUN_001180ec(param_1,puVar17,
                       lVar11 + (long)*(int *)(*plVar10 + lVar27 * 4) * (long)(int)uVar31);
          FUN_00120348(*(undefined1 *)(param_1 + 0x25),*(undefined1 *)(param_1 + 0x26),extraout_x18,
                       extraout_x15);
          lVar27 = extraout_x12 + 1;
          uVar29 = extraout_x11;
          uVar31 = extraout_x13;
          plVar10 = extraout_x14;
        } while ((int)lVar27 < iVar7);
        sqlite3_free(__s);
        if (((*(int *)((long)puVar12 + 0x14) == 0) ||
            (iVar8 = FUN_00192344(param_1,puVar12), iVar8 == 0)) &&
           ((puVar13[1] != 0 ||
            ((*(int *)((long)puVar13 + 0x14) == 0 ||
             (iVar8 = FUN_00192344(param_1,puVar13), iVar8 == 0)))))) {
          local_30[0] = (double)puVar12[1];
          local_60 = (double)puVar13[1];
          if (param_2[1] == 1) {
            iVar8 = FUN_001a3068(param_1,*puVar13,&local_60,param_4 + 1);
          }
          else {
            iVar8 = FUN_00124064(param_1,puVar13,&local_64);
            if (iVar8 != 0) goto LAB_001a3770;
            FUN_00118044(param_1,extraout_x10_00,&local_60,local_64);
            iVar8 = FUN_0012464c(param_1);
          }
          if ((iVar8 == 0) &&
             (iVar8 = FUN_001a3068(param_1,*puVar12,local_30,param_4 + 1), iVar8 == 0)) {
            bVar4 = false;
            for (iVar7 = 0; lVar27 = puVar12[3],
                iVar7 < (int)(uint)CONCAT11(*(undefined1 *)(lVar27 + 2),*(undefined1 *)(lVar27 + 3))
                ; iVar7 = iVar7 + 1) {
              lVar27 = FUN_00117fc8(lVar27 + (int)((uint)*(byte *)(param_1 + 0x27) * iVar7 + 4));
              iVar8 = FUN_001924e8(param_1,lVar27,puVar12,param_4);
              if (*param_3 == lVar27) {
                bVar4 = true;
              }
              if (iVar8 != 0) goto LAB_001a3770;
            }
            iVar7 = 0;
            if (param_2[1] == 1) {
              for (; lVar27 = puVar13[3],
                  iVar7 < (int)(uint)CONCAT11(*(undefined1 *)(lVar27 + 2),
                                              *(undefined1 *)(lVar27 + 3)); iVar7 = iVar7 + 1) {
                uVar31 = FUN_00117fc8(lVar27 + (int)((uint)*(byte *)(param_1 + 0x27) * iVar7 + 4));
                iVar8 = FUN_001924e8(param_1,uVar31,puVar13,param_4);
                if (iVar8 != 0) goto LAB_001a3770;
              }
            }
            else if ((!bVar4) &&
                    (iVar8 = FUN_001924e8(param_1,*param_3,puVar13,param_4), iVar8 != 0))
            goto LAB_001a3770;
            iVar8 = FUN_00192400(param_1,puVar12);
            if (iVar8 == 0) {
              puVar12 = (undefined8 *)0x0;
              iVar8 = FUN_00192400(param_1,puVar13);
              puVar13 = (undefined8 *)0x0;
            }
            else {
              puVar12 = (undefined8 *)0x0;
            }
          }
        }
        goto LAB_001a3770;
      }
    }
  }
  iVar8 = 7;
LAB_001a3770:
  FUN_00192400(param_1,puVar12);
  FUN_00192400(param_1,puVar13);
LAB_001a378c:
  sqlite3_free(lVar11);
  return iVar8;
}

