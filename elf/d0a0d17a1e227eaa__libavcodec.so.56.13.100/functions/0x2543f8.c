// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8、FUN_0025141c、FUN_003e7d00，操作全局量 LAB_00254b48、LAB_00254764，根据条件分支处理，包含循环遍历。
// 名称：FUN_002543f8
// 地址：0x2543f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002543f8(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  undefined *puVar41;
  int iVar42;
  int local_d0;
  int local_c8;
  int local_c0;
  uint local_70;
  uint local_5c;
  uint local_50;

  uVar24 = *param_2;
  uVar29 = *(uint *)(param_1 + 0xfd4) & 0xfe;
  iVar2 = param_1 + param_7 * 4;
  iVar7 = *(int *)(param_1 + 0x10a0);
  uVar30 = param_9 & 1;
  uVar35 = *(uint *)(param_1 + 0xfd8);
  iVar8 = uVar30 + 1;
  pcVar9 = *(code **)(iVar2 + 0xab8);
  if ((int)(uVar24 - uVar29) < (int)uVar35) {
    uVar31 = uVar35;
  }
  else {
    uVar31 = (uVar24 - uVar29) + 1;
  }
  pcVar10 = *(code **)(iVar2 + 0xabc);
  iVar2 = *(int *)(param_1 + 0xfac);
  uVar11 = *(uint *)(param_1 + 0xfe0);
  uVar12 = *(uint *)(param_1 + 0xfdc);
  uVar13 = *(uint *)(param_1 + 0xfe4);
  iVar14 = *(int *)(param_1 + 0xfe8);
  iVar15 = *(int *)(param_1 + 0xfec);
  iVar16 = *(int *)(param_1 + 0xfa8);
  iVar17 = *(int *)(param_1 + 0xfb0);
  uVar38 = param_2[1];
  uVar18 = (uVar29 + uVar24) - 1;
  uVar39 = uVar12;
  if ((int)uVar18 <= (int)uVar12) {
    uVar39 = uVar18;
  }
  local_d0 = param_3;
  if ((int)uVar31 <= (int)uVar39) {
    iVar36 = uVar31 + uVar38 * 0x800 + iVar17;
    do {
      uVar18 = uVar31 + uVar38 * 8 & 0x3f;
      if (*(int *)(iVar16 + uVar18 * 4) != iVar36) {
        iVar1 = FUN_0024f1f8(param_1,uVar31,uVar38,param_7,param_8,param_5,param_4,pcVar9,pcVar10,
                             param_9);
        *(int *)(iVar16 + uVar18 * 4) = iVar36;
        *(int *)(iVar2 + uVar18 * 4) = iVar1;
        iVar1 = param_6 * ((uint)*(byte *)(iVar7 + ((uVar31 << iVar8) - iVar14)) +
                          (uint)*(byte *)(iVar7 + ((uVar38 << iVar8) - iVar15))) + iVar1;
        if (iVar1 < local_d0) {
          *param_2 = uVar31;
          param_2[1] = uVar38;
          local_d0 = iVar1;
        }
      }
      uVar31 = uVar31 + 2;
      iVar36 = iVar36 + 2;
    } while ((int)uVar31 <= (int)uVar39);
  }
  iVar36 = uVar38 - (uVar29 >> 1);
  if (iVar36 < (int)uVar11) {
    uVar31 = uVar11;
  }
  else {
    uVar31 = iVar36 + 1;
  }
  uVar39 = (uVar38 + (uVar29 >> 1)) - 1;
  if ((int)uVar13 <= (int)uVar39) {
    uVar39 = uVar13;
  }
  if ((int)uVar31 <= (int)uVar39) {
    iVar36 = iVar17 + uVar24 + uVar31 * 0x800;
    do {
      uVar18 = uVar24 + uVar31 * 8 & 0x3f;
      if (*(int *)(iVar16 + uVar18 * 4) != iVar36) {
        iVar1 = FUN_0024f1f8(param_1,uVar24,uVar31,param_7,param_8,param_5,param_4,pcVar9,pcVar10,
                             param_9);
        *(int *)(iVar16 + uVar18 * 4) = iVar36;
        *(int *)(iVar2 + uVar18 * 4) = iVar1;
        iVar1 = param_6 * ((uint)*(byte *)(iVar7 + ((uVar31 << iVar8) - iVar15)) +
                          (uint)*(byte *)(((uVar24 << iVar8) - iVar14) + iVar7)) + iVar1;
        if (iVar1 < local_d0) {
          *param_2 = uVar24;
          param_2[1] = uVar31;
          local_d0 = iVar1;
        }
      }
      uVar31 = uVar31 + 2;
      iVar36 = iVar36 + 0x1000;
    } while ((int)uVar31 <= (int)uVar39);
  }
  uVar31 = param_2[1];
  uVar39 = *param_2;
  uVar24 = uVar31 - 2;
  if ((int)(uVar31 - 2) < (int)uVar11) {
    uVar24 = uVar11;
  }
  iVar36 = iVar17 + uVar24 * 0x800;
  iVar1 = uVar24 << 3;
  uVar18 = uVar31 + 2;
  if ((int)uVar13 <= (int)(uVar31 + 1)) {
    uVar18 = uVar13;
  }
  uVar38 = uVar39 + 2;
  if ((int)uVar12 <= (int)(uVar39 + 1)) {
    uVar38 = uVar12;
  }
  for (; (int)uVar24 <= (int)uVar18; uVar24 = uVar24 + 1) {
    uVar32 = uVar39 - 2;
    if ((int)(uVar39 - 2) < (int)uVar35) {
      uVar32 = uVar35;
    }
    while( true ) {
      uVar25 = iVar1 + uVar32 & 0x3f;
      if ((int)uVar38 < (int)uVar32) break;
      if (*(int *)(iVar16 + uVar25 * 4) != iVar36 + uVar32) {
        iVar20 = FUN_0024f1f8(param_1,uVar32,uVar24,param_7,param_8,param_5,param_4,pcVar9,pcVar10,
                              param_9);
        *(uint *)(iVar16 + uVar25 * 4) = iVar36 + uVar32;
        *(int *)(iVar2 + uVar25 * 4) = iVar20;
        iVar20 = param_6 * ((uint)*(byte *)(iVar7 + ((uVar32 << iVar8) - iVar14)) +
                           (uint)*(byte *)(iVar7 + ((uVar24 << iVar8) - iVar15))) + iVar20;
        if (iVar20 < local_d0) {
          *param_2 = uVar32;
          param_2[1] = uVar24;
          local_d0 = iVar20;
        }
      }
      uVar32 = uVar32 + 1;
    }
    iVar1 = iVar1 + 8;
    iVar36 = iVar36 + 0x800;
  }
  if ((int)uVar29 >> 2 == 0) {
LAB_00254b48:
    FUN_0025141c(param_1,param_2,local_d0,param_4,param_5,param_6,param_7,param_8,param_9,2);
    return;
  }
  iVar26 = param_1 + 0xf48 + param_5 * 0x10;
  piVar3 = (int *)(iVar26 + 0xe8);
  iVar36 = param_1 + 0xf48 + param_4 * 0x10;
  iVar1 = (param_7 + 1) * 0x10;
  uVar24 = uVar30 * 2 + 1;
  piVar19 = (int *)(param_1 + 0x108c);
  iVar20 = param_8 >> 1;
  local_c0 = 1;
LAB_00254764:
  iVar5 = -2;
  puVar41 = &DAT_0049e4d0;
  iVar21 = -4;
  do {
    uVar18 = iVar5 * local_c0 + uVar31;
    uVar38 = iVar21 * local_c0 + uVar39;
    if ((int)uVar13 <= (int)uVar18) {
      uVar18 = uVar13;
    }
    uVar32 = uVar11;
    if ((int)uVar11 < (int)uVar18) {
      uVar32 = uVar18;
    }
    if ((int)uVar12 <= (int)uVar38) {
      uVar38 = uVar12;
    }
    uVar18 = uVar35;
    if ((int)uVar35 < (int)uVar38) {
      uVar18 = uVar38;
    }
    uVar38 = uVar18 + uVar32 * 8 & 0x3f;
    iVar5 = uVar18 + uVar32 * 0x800 + iVar17;
    if (*(int *)(iVar16 + uVar38 * 4) != iVar5) {
      if ((param_9 & 4) == 0) {
        iVar22 = *(int *)(param_1 + 0x1070);
        iVar40 = *(int *)(param_1 + 0x1074);
        iVar21 = (*pcVar9)(param_1,*(undefined4 *)(iVar36 + 0xa8),iVar22 * uVar32 + uVar18 + *piVar3
                           ,iVar22,param_8);
        if ((param_9 & 2) != 0) {
          iVar4 = iVar40 * ((int)uVar32 >> 1) + ((int)uVar18 >> 1);
          iVar28 = ((uVar18 & 1) + (uVar32 & 1) * 2) * 4;
          iVar37 = *(int *)(param_1 + 4000) + iVar22 * 0x10;
          (**(code **)(*piVar19 + iVar28 + iVar1))
                    (iVar37,*(int *)(iVar26 + 0xec) + iVar4,iVar40,iVar20);
          (**(code **)(iVar28 + *piVar19 + iVar1))
                    (iVar37 + 8,*(int *)(iVar26 + 0xf0) + iVar4,iVar40,iVar20);
          iVar22 = (*pcVar10)(param_1,iVar37,*(undefined4 *)(iVar36 + 0xac),iVar40,iVar20);
          iVar40 = (*pcVar10)(param_1,iVar37 + 8,*(undefined4 *)(iVar36 + 0xb0),iVar40,iVar20);
          iVar21 = iVar21 + iVar22 + iVar40;
        }
      }
      else {
        iVar21 = uVar18 << iVar8;
        iVar40 = uVar32 << iVar8;
        if (((((int)uVar18 < *(int *)(param_1 + 0xfd8)) ||
             (*(int *)(param_1 + 0xfdc) << iVar8 < iVar21)) ||
            ((int)uVar32 < *(int *)(param_1 + 0xfe0))) ||
           (*(int *)(param_1 + 0xfe4) << iVar8 < iVar40)) {
          iVar21 = 0x20000000;
        }
        else {
          iVar22 = *(int *)(param_1 + 0x1070);
          uVar25 = (uint)*(ushort *)(param_1 + 0x1618);
          uVar23 = (uint)*(ushort *)(param_1 + 0x161a);
          if (*(int *)(param_1 + 0xdcc) == 1) {
            uVar6 = 0;
            iVar4 = param_1;
            do {
              uVar34 = *(int *)(iVar4 + 0xf70) + iVar21;
              uVar27 = *(int *)(iVar4 + 0xf74) + iVar40;
              if (iVar21 == 0) {
                iVar28 = FUN_003e7d00(*(int *)(iVar4 + 0xf50) * (uVar23 - uVar25),uVar25);
                local_5c = iVar28 + ((uVar6 & 1) << uVar30 + 4);
              }
              else {
                local_5c = uVar34 - *(int *)(iVar4 + 0xf50);
              }
              if (iVar40 == 0) {
                iVar28 = FUN_003e7d00(*(int *)(iVar4 + 0xf54) * (uVar23 - uVar25),uVar25);
                uVar33 = iVar28 + (((int)uVar6 >> 1) << uVar30 + 4);
              }
              else {
                uVar33 = uVar27 - *(int *)(iVar4 + 0xf54);
              }
              iVar28 = (uVar34 & uVar24) + ((uVar27 & uVar24) << iVar8);
              iVar37 = *(int *)(param_1 + 4000) + (((int)uVar6 >> 1) * iVar22 + (uVar6 & 1)) * 8;
              iVar42 = ((uVar24 & uVar33) << iVar8) + (local_5c & uVar24);
              if (uVar30 == 0) {
                (**(code **)(*piVar19 + iVar28 * 4 + 0x10))
                          (iVar37,*piVar3 + iVar22 * ((int)uVar27 >> 1) + ((int)uVar34 >> 1),iVar22,
                           8);
                (**(code **)(*(int *)(param_1 + 0x1090) + iVar42 * 4 + 0x10))
                          (iVar37,*(int *)(iVar26 + 0x108) +
                                  iVar22 * ((int)uVar33 >> 1) + ((int)local_5c >> 1),iVar22,8);
              }
              else {
                (**(code **)(*(int *)(param_1 + 0x1094) + iVar28 * 4 + 0x40))
                          (iVar37,iVar22 * ((int)uVar27 >> 2) + ((int)uVar34 >> 2) + *piVar3,iVar22)
                ;
                (**(code **)(*(int *)(param_1 + 0x1098) + iVar42 * 4 + 0x40))
                          (iVar37,iVar22 * ((int)uVar33 >> 2) + ((int)local_5c >> 2) +
                                  *(int *)(iVar26 + 0x108),iVar22);
              }
              uVar6 = uVar6 + 1;
              iVar4 = iVar4 + 8;
            } while (uVar6 != 4);
          }
          else {
            uVar6 = *(int *)(param_1 + 0xf70) + iVar21;
            uVar27 = *(int *)(param_1 + 0xf74) + iVar40;
            if (iVar21 == 0) {
              local_50 = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar23 - uVar25));
              if (iVar40 == 0) goto LAB_00254d08;
LAB_00254854:
              local_70 = uVar27 - *(int *)(param_1 + 0xf54);
            }
            else {
              local_50 = uVar6 - *(int *)(param_1 + 0xf50);
              if (iVar40 != 0) goto LAB_00254854;
LAB_00254d08:
              local_70 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar23 - uVar25));
            }
            iVar21 = ((uVar24 & uVar27) << iVar8) + (uVar24 & uVar6);
            iVar40 = ((uVar24 & local_70) << iVar8) + (uVar24 & local_50);
            if (uVar30 == 0) {
              (**(code **)(*piVar19 + iVar21 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         iVar22 * ((int)uVar27 >> 1) + ((int)uVar6 >> 1) + *piVar3,iVar22,0x10);
              (**(code **)(*(int *)(param_1 + 0x1090) + iVar40 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         iVar22 * ((int)local_70 >> 1) + ((int)local_50 >> 1) +
                         *(int *)(iVar26 + 0x108),iVar22,0x10);
            }
            else {
              iVar21 = iVar21 * 4;
              iVar4 = iVar22 * ((int)uVar27 >> 2);
              iVar28 = ((int)uVar6 >> 2) + iVar4;
              iVar40 = iVar40 * 4;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar21 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*piVar3 + iVar28,iVar22);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar21 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar28 + 8 + *piVar3,iVar22);
              iVar28 = iVar22 * 8;
              iVar4 = iVar4 + ((int)uVar6 >> 2) + iVar28;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar21 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar28,*piVar3 + iVar4,iVar22);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar21 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar28 + 8,*piVar3 + iVar4 + 8,iVar22);
              iVar21 = iVar22 * ((int)local_70 >> 2);
              iVar4 = ((int)local_50 >> 2) + iVar21;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar40 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*(int *)(iVar26 + 0x108) + iVar4,iVar22);
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar40 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar4 + 8 + *(int *)(iVar26 + 0x108),iVar22);
              iVar21 = iVar28 + ((int)local_50 >> 2) + iVar21;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar40 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar28,*(int *)(iVar26 + 0x108) + iVar21,iVar22)
              ;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar40 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar28 + 8,iVar21 + 8 + *(int *)(iVar26 + 0x108)
                         ,iVar22);
            }
          }
          iVar21 = (*pcVar9)(param_1,*(undefined4 *)(param_1 + 4000),*(undefined4 *)(iVar36 + 0xa8),
                             iVar22,0x10);
        }
      }
      local_c8 = uVar18 << iVar8;
      *(int *)(iVar16 + uVar38 * 4) = iVar5;
      *(int *)(iVar2 + uVar38 * 4) = iVar21;
      iVar21 = param_6 * ((uint)*(byte *)(iVar7 + (local_c8 - iVar14)) +
                         (uint)*(byte *)(iVar7 + ((uVar32 << iVar8) - iVar15))) + iVar21;
      if (iVar21 < local_d0) {
        *param_2 = uVar18;
        param_2[1] = uVar32;
        local_d0 = iVar21;
      }
    }
    if (puVar41 == &DAT_0049e548) break;
    iVar21 = *(int *)(puVar41 + 8);
    iVar5 = *(int *)(puVar41 + 0xc);
    puVar41 = puVar41 + 8;
  } while( true );
  local_c0 = local_c0 + 1;
  if (local_c0 == ((int)uVar29 >> 2) + 1) goto LAB_00254b48;
  goto LAB_00254764;
}
