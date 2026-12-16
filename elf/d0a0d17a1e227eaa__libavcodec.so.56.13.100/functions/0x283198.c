// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrintf、cos、VectorSignedToFloat、FUN_003e7d00，操作全局量 DAT_008aea68、LAB_0028382e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00283198
// 地址：0x283198
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00283198(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  short *psVar10;
  long lVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  code *pcVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  byte *pbVar34;
  uint uVar35;
  short *psVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  byte *pbVar40;
  bool bVar41;
  uint in_fpscr;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double local_360;
  uint local_350;
  uint local_34c;
  uint local_348;
  int local_33c;
  uint local_338;
  int local_334;
  int local_330;
  uint local_32c;
  byte *local_328;
  int local_300;
  uint local_2f4;
  int local_2cc;
  uint local_2b0;
  int local_2a8;
  int local_298;
  int local_290;
  short asStack_27c [64];
  short asStack_1fc [6];
  short asStack_1f0 [66];
  int local_16c [66];

  iVar15 = *(int *)(param_1 + 200);
  iVar20 = param_1 + 0xcc;
  if (DAT_008aea68 == 0) {
    pbVar29 = (byte *)(param_1 + 0x908);
    dVar43 = 0.0;
    local_360 = 1.0;
    iVar21 = 0;
LAB_0028382e:
    dVar46 = 0.0;
    iVar16 = 0;
    dVar43 = dVar43 * 0.39269908169872414;
    dVar44 = 1.0;
    pbVar7 = pbVar29;
    dVar45 = 11585.237502960395;
    if (iVar21 != 0) {
      dVar45 = 16384.0;
    }
LAB_0028385e:
    iVar22 = 0;
    if (iVar16 == 0) goto LAB_002839e4;
    do {
      lVar11 = lrintf((float)(dVar45 * local_360 * dVar44));
      (&DAT_008aea68)[iVar22 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 1.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 8 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 2.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x10 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 3.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x18 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 4.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x20 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 5.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x28 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 6.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x30 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      dVar42 = cos(dVar43 * 7.5);
      lVar11 = lrintf((float)(dVar45 * dVar42 * dVar44));
      (&DAT_008aea68)[iVar22 + 0x38 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      while( true ) {
        iVar22 = iVar22 + 1;
        if (iVar22 == 8) {
          iVar16 = iVar16 + 1;
          pbVar7 = pbVar7 + 1;
          if (iVar16 != 8) {
            dVar46 = (double)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
            dVar44 = cos(dVar46 * 0.39269908169872414 * 0.5);
            goto LAB_0028385e;
          }
          iVar21 = iVar21 + 1;
          pbVar29 = pbVar29 + 8;
          if (iVar21 == 8) goto LAB_002831d4;
          dVar43 = (double)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
          local_360 = cos(dVar43 * 0.39269908169872414 * 0.5);
          goto LAB_0028382e;
        }
        dVar44 = (double)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
        dVar44 = cos((dVar44 + 0.5) * dVar46 * 0.39269908169872414);
        if (iVar16 != 0) break;
LAB_002839e4:
        dVar47 = dVar45 * 0.7071067811865476;
        lVar11 = lrintf((float)(dVar47 * local_360 * dVar44));
        (&DAT_008aea68)[iVar22 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 1.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 8 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 2.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x10 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 3.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x18 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 4.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x20 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 5.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x28 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 6.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x30 + (uint)*pbVar7 * 0x40] = (short)lVar11;
        dVar42 = cos(dVar43 * 7.5);
        lVar11 = lrintf((float)(dVar42 * dVar47 * dVar44));
        (&DAT_008aea68)[iVar22 + 0x38 + (uint)*pbVar7 * 0x40] = (short)lVar11;
      }
    } while( true );
  }
LAB_002831d4:
  local_2f4 = param_6 - 1U | 1;
  iVar21 = param_6 * 2;
  if (*(int *)(param_1 + 0x10b8) == 0) {
    iVar16 = *(int *)(param_1 + 0x131c);
    sVar12 = 0x20;
    iVar22 = *(int *)(param_1 + 0x1320);
    local_290 = 1;
    local_2b0 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      if (param_5 < 4) {
        local_290 = *(int *)(param_1 + 4);
      }
      else {
        local_290 = *(int *)(param_1 + 8);
      }
      local_290 = local_290 << 3;
    }
    else {
      local_290 = 8;
      local_2f4 = 0;
    }
    iVar22 = *(int *)(param_1 + 0x1318);
    iVar16 = *(int *)(param_1 + 0x1314);
    local_2b0 = 1;
    sVar12 = (short)local_290 * *param_2 + 0x20;
  }
  local_338 = *(uint *)(param_1 + (param_5 + 4) * 4);
  psVar36 = (short *)(param_4 + -2);
  psVar10 = asStack_27c;
  do {
    psVar36 = psVar36 + 1;
    psVar17 = psVar10 + 1;
    *psVar10 = sVar12 + *psVar36 * -0x40;
    psVar10 = psVar17;
  } while (asStack_1fc != psVar17);
  uVar32 = 0;
  psVar36 = (short *)(param_3 + -2);
  do {
    psVar36 = psVar36 + 1;
    uVar13 = (uint)*psVar36;
    if ((int)uVar13 < 0) {
      uVar13 = -uVar13;
    }
    iVar6 = FUN_003e7d00(((int)((uVar13 & 0xffff) + 0x90) >> 1) + 0x1b00);
    iVar6 = iVar6 + 0xf;
    *psVar36 = (short)iVar6;
    uVar32 = iVar6 * iVar6 + uVar32;
  } while ((short *)(param_3 + 0x7e) != psVar36);
  lVar4 = (ulonglong)*(uint *)(param_1 + 0x794) * (ulonglong)uVar32;
  uVar32 = (uint)lVar4 >> 0x13 |
           (*(uint *)(param_1 + 0x794) * ((int)uVar32 >> 0x1f) + (int)((ulonglong)lVar4 >> 0x20)) *
           0x2000;
  if ((int)local_2b0 <= (int)local_338) {
    iVar38 = 0;
    pbVar29 = (byte *)(param_1 + local_2b0 + 0xcb);
    iVar6 = 0;
    do {
      pbVar29 = pbVar29 + 1;
      bVar3 = *pbVar29;
      iVar23 = (int)param_2[bVar3];
      if (iVar23 == 0) {
        iVar38 = iVar38 + 1;
        iVar37 = iVar6;
      }
      else {
        iVar37 = iVar6 + 1;
        iVar18 = iVar23 * iVar21 + local_2f4;
        if (iVar23 < 0) {
          iVar18 = iVar23 * iVar21 - local_2f4;
        }
        pcVar24 = *(code **)(param_1 + 0xb5c);
        local_16c[iVar6] = iVar38;
        (*pcVar24)(asStack_27c,&DAT_008aea68 + (uint)bVar3 * 0x40,iVar18);
        iVar38 = 0;
      }
      iVar6 = iVar37;
    } while ((byte *)(iVar20 + local_338) != pbVar29);
  }
  local_298 = local_2b0 + 0xcb;
  local_2a8 = local_16c[0];
  piVar25 = (int *)(param_1 + 0x1820);
  do {
    iVar6 = (**(code **)(param_1 + 0xb58))(asStack_27c,param_3,&DAT_008aea68,0);
    if (((int)local_338 < 3) && (*piVar25 < 3)) {
      bVar5 = false;
      if (local_2b0 != 0) goto LAB_0028377a;
LAB_0028339e:
      local_34c = local_2b0;
      local_348 = local_2b0;
    }
    else {
      psVar10 = asStack_27c;
      psVar36 = (short *)(param_3 + -2);
      do {
        psVar36 = psVar36 + 1;
        psVar17 = psVar10 + 1;
        *(short *)(((int)asStack_1f0 - param_3) + (int)psVar36) =
             (short)((int)*psVar36 * (int)*psVar10 * (int)*psVar36 + 0x20000 >> 0x12);
        psVar10 = psVar17;
      } while (psVar17 != asStack_1fc);
      (**(code **)(param_1 + 0x7f8))(asStack_1f0);
      bVar5 = true;
      if (local_2b0 == 0) goto LAB_0028339e;
LAB_0028377a:
      uVar13 = 0xffffffff;
      sVar12 = *param_2;
      local_34c = 0;
      local_348 = 0;
      uVar31 = local_290 * sVar12 - local_290;
      do {
        uVar26 = uVar31 - local_290 * sVar12;
        bVar41 = uVar31 < 0x800;
        uVar31 = uVar31 + local_290 * 2;
        if (bVar41) {
          iVar38 = (**(code **)(param_1 + 0xb58))(asStack_27c,param_3,&DAT_008aea68,uVar26);
          if (iVar38 < iVar6) {
            local_34c = uVar13;
            iVar6 = iVar38;
            local_348 = uVar26;
          }
        }
        uVar13 = uVar13 + 2;
      } while (uVar13 != 3);
    }
    pbVar29 = (byte *)(param_1 + local_298);
    local_350 = 0;
    local_334 = 0;
    local_32c = 0;
    local_300 = 0;
    local_2cc = 1;
    iVar38 = local_2a8;
    uVar13 = local_2b0;
    local_328 = pbVar29;
LAB_002833ce:
    local_328 = local_328 + 1;
    bVar3 = *local_328;
    uVar31 = (uint)param_2[bVar3];
    if ((2 < *piVar25) || ((int)uVar13 <= (int)(local_338 + 1))) {
      if (uVar31 == 0) {
        iVar38 = iVar38 + -1;
        local_330 = 0;
      }
      else {
        if ((int)uVar31 < 0) {
          local_330 = uVar31 * iVar21 - local_2f4;
        }
        else {
          local_330 = uVar31 * iVar21 + local_2f4;
        }
        iVar38 = local_16c[local_2cc];
        local_2cc = local_2cc + 1;
      }
      iVar18 = local_334 * 0x80;
      iVar39 = (local_334 + 1 + iVar38) * 0x80;
      iVar23 = local_32c + local_300 * 0x80;
      uVar26 = uVar13 + 1;
      iVar30 = iVar18 + 0x3f + uVar31;
      pbVar34 = (byte *)(iVar22 + iVar18 + 0x41);
      pbVar40 = (byte *)(iVar18 + 0x41 + iVar16);
      iVar33 = iVar21 * (uVar31 - 1) - local_2f4;
      uVar35 = 0xffffffff;
      pbVar7 = (byte *)(iVar22 + iVar23);
      pbVar8 = (byte *)(iVar16 + iVar23);
      iVar23 = uVar26 + iVar38;
      iVar37 = iVar38 * 0x80;
      uVar27 = uVar31 - 1;
      if (*piVar25 < 2) goto LAB_00283572;
LAB_002834ce:
      if (uVar27 == 0) goto LAB_00283584;
LAB_002834d2:
      iVar28 = iVar33;
      if (-1 < (int)uVar27) {
        iVar28 = iVar33 + local_2f4 * 2;
      }
      if (0xffe < iVar28 + 0x7ffU) goto LAB_00283554;
      if (uVar31 == 0) {
        if (((bVar5) && (uVar27 = (uint)asStack_1f0[*(byte *)(iVar15 + uVar13)], uVar27 != 0)) &&
           (-1 < (int)(uVar27 ^ uVar35))) goto LAB_00283554;
        if ((int)uVar13 < (int)local_338) {
          uVar27 = (int)param_2[*(byte *)(iVar20 + iVar23)] + 0x40;
          if ((uVar27 & 0xffffff80) == 0) {
            iVar9 = iVar37 + uVar27;
            iVar14 = uVar27 + iVar39;
          }
          else {
            iVar14 = iVar39;
            iVar9 = iVar37;
          }
          if (iVar23 < (int)local_338) {
            iVar19 = iVar16;
          }
          else {
            iVar19 = iVar22;
          }
          local_33c = uVar32 * (((uint)*(byte *)(iVar19 + iVar9) + (uint)*pbVar40) -
                               (uint)*(byte *)(iVar19 + iVar14));
        }
        else {
          uVar27 = (uint)*pbVar34;
          if (local_32c == 0) {
            local_33c = uVar32 * uVar27;
          }
          else {
            local_33c = uVar32 * (((uint)*pbVar8 - (uint)*pbVar7) + uVar27);
          }
        }
      }
      else if (uVar31 + 0x3e < 0x7d) {
        if ((int)uVar13 < (int)local_338) {
          bVar1 = *(byte *)(iVar16 + iVar30);
          iVar9 = iVar16;
        }
        else {
          bVar1 = *(byte *)(iVar22 + iVar30);
          iVar9 = iVar22;
        }
        local_33c = uVar32 * ((uint)bVar1 - (uint)*(byte *)(iVar18 + 0x40 + uVar31 + iVar9));
      }
      else {
        local_33c = 0;
      }
LAB_0028351a:
      do {
        iVar9 = (**(code **)(param_1 + 0xb58))
                          (asStack_27c,param_3,&DAT_008aea68 + (uint)bVar3 * 0x40);
        if (local_33c + iVar9 < iVar6) {
          local_350 = uVar13;
          local_34c = uVar35;
          local_348 = iVar28 - local_330;
          iVar6 = local_33c + iVar9;
        }
LAB_00283554:
        do {
          uVar35 = uVar35 + 2;
          iVar30 = iVar30 + 2;
          iVar33 = iVar33 + param_6 * 4;
          if (uVar35 == 3) {
            if (uVar31 == 0) {
              local_334 = local_334 + 1;
            }
            else {
              local_32c = uVar31 + 0x40;
              if ((local_32c & 0xffffff80) == 0) {
                local_300 = local_334;
                local_334 = 0;
              }
              else {
                local_300 = local_334;
                local_334 = 0;
                local_32c = 0;
              }
            }
            uVar13 = uVar26;
            if (uVar26 == 0x40) goto LAB_002835f8;
            goto LAB_002833ce;
          }
          uVar27 = uVar35 + uVar31;
          if (1 < *piVar25) goto LAB_002834ce;
LAB_00283572:
        } while ((int)((uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f) & 0xffff) <
                 (int)((uVar27 ^ (int)uVar27 >> 0x1f) - ((int)uVar27 >> 0x1f)));
        if (uVar27 != 0) goto LAB_002834d2;
LAB_00283584:
        iVar28 = 0;
        if ((int)uVar13 < (int)local_338) {
          uVar27 = (int)param_2[*(byte *)(iVar20 + iVar23)] + 0x40;
          if ((uVar27 & 0xffffff80) == 0) {
            iVar9 = iVar39 + uVar27;
            iVar14 = uVar27 + iVar37;
          }
          else {
            iVar14 = iVar37;
            iVar9 = iVar39;
          }
          if (iVar23 < (int)local_338) {
            iVar19 = iVar16;
          }
          else {
            iVar19 = iVar22;
          }
          bVar1 = *(byte *)(iVar19 + iVar9);
          bVar2 = *(byte *)(iVar19 + iVar14);
          uVar27 = (uint)*pbVar40;
        }
        else {
          uVar27 = (uint)*pbVar34;
          if (local_32c == 0) {
            local_33c = uVar32 * -uVar27;
            iVar28 = 0;
            goto LAB_0028351a;
          }
          bVar1 = *pbVar7;
          bVar2 = *pbVar8;
        }
        local_33c = uVar32 * (((uint)bVar1 - (uint)bVar2) - uVar27);
      } while( true );
    }
LAB_002835f8:
    if (local_34c == 0) {
      return local_338;
    }
    uVar13 = (uint)*(byte *)(iVar20 + local_350);
    param_2[uVar13] = (short)local_34c + param_2[uVar13];
    if ((int)local_338 < (int)local_350) {
      if ((int)local_350 < (int)local_2b0) goto LAB_0028380a;
LAB_00283628:
      iVar38 = 0;
      iVar6 = 0;
      do {
        while (pbVar29 = pbVar29 + 1, param_2[*pbVar29] == 0) {
          iVar38 = iVar38 + 1;
          if (pbVar29 == (byte *)(iVar20 + local_350)) goto LAB_0028365c;
        }
        local_16c[iVar6] = iVar38;
        iVar6 = iVar6 + 1;
        iVar38 = 0;
      } while (pbVar29 != (byte *)(iVar20 + local_350));
LAB_0028365c:
      local_338 = local_350;
      local_2a8 = local_16c[0];
    }
    else if ((int)local_338 < (int)local_2b0) {
      local_338 = 0;
    }
    else {
      pbVar7 = (byte *)(local_338 + 0xcd + param_1);
      local_350 = local_338;
      do {
        pbVar7 = pbVar7 + -1;
        if (param_2[*pbVar7] != 0) {
          if ((int)local_2b0 <= (int)local_350) goto LAB_00283628;
          break;
        }
        local_350 = local_350 - 1;
      } while (local_350 != local_2b0 - 1);
LAB_0028380a:
      local_338 = local_350;
    }
    (**(code **)(param_1 + 0xb5c))(asStack_27c,&DAT_008aea68 + uVar13 * 0x40,local_348);
  } while( true );
}
