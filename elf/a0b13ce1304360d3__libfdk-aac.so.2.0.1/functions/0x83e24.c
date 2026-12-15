// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0009a1a4、FUN_00099df8，操作全局量 LAB_00083fea、LAB_00084368，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083e24
// 地址：0x83e24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00083e24(int param_1,uint *param_2,int param_3,undefined4 param_4,int *param_5,int param_6,
                uint param_7,uint param_8,int param_9,int param_10,int param_11)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 extraout_r1;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  void *pvVar25;
  byte bVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint *puVar36;
  int *piVar37;
  undefined1 *puVar38;
  uint *puVar39;
  uint *puVar40;
  void *__dest;
  int iVar41;
  bool bVar42;
  int local_8f8;
  uint local_8ec;
  void *local_8e8;
  undefined1 *local_8e0;
  void *local_8dc;
  int local_8d4;
  uint local_8c4;
  uint local_8c0;
  uint local_8bc;
  uint local_8b8;
  undefined4 local_8a4;
  uint local_8a0 [2];
  undefined1 auStack_898 [28];
  undefined4 local_87c;
  undefined1 auStack_878 [72];
  undefined1 auStack_830 [1028];
  undefined1 auStack_42c [1032];

  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1],0);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar36 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  local_8f8 = FUN_0009a1c8(puVar36);
  iVar27 = *param_5;
  if (iVar27 < 1) {
    iVar27 = *(int *)(param_1 + param_9 * 4);
    if (iVar27 != 0) {
      *(undefined1 *)(iVar27 + (uint)*(byte *)(iVar27 + 0x62) + 0x60) = 1;
    }
    return 0;
  }
  if (param_1 == 0) {
    iVar27 = 3;
    goto LAB_00083fea;
  }
  uVar18 = *(uint *)(param_11 + param_9 * 4);
  if (*(int *)(param_1 + 0xe88) << 0x14 < 0) {
    if (0xfff < iVar27) {
      iVar27 = 0x1000;
    }
    if (param_2[9] == 0) {
      FUN_0009a184(puVar36,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar36,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar23 = FUN_0009a1c8(puVar36);
    if (iVar23 != 8) {
      uVar29 = iVar23 - 8;
      uVar28 = param_2[1];
      if (-1 < (int)uVar29) {
        if (uVar29 < uVar28) {
          if (param_2[9] == 0) {
            uVar28 = uVar28 - uVar29;
            param_2[1] = uVar28;
            goto LAB_00084368;
          }
LAB_0008411e:
          FUN_00099f5c(puVar36,*param_2,uVar28);
          uVar30 = param_2[9];
        }
        else {
          uVar30 = param_2[9];
          if (uVar30 == 0) {
            FUN_0009a184(puVar36);
            uVar30 = param_2[9];
          }
          else if (uVar28 != 0) goto LAB_0008411e;
        }
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0009a1a4(puVar36,uVar29,uVar30 & 0xff);
        uVar28 = param_2[1];
        goto LAB_00084368;
      }
      uVar29 = (8 - iVar23) + uVar28;
      if (uVar29 < 0x20) {
        uVar30 = param_2[9];
        if (uVar30 == 0) {
          param_2[1] = uVar29;
          FUN_0009a184(puVar36,uVar29,0);
          *param_2 = 0;
          param_2[1] = 0;
          uVar28 = 0;
          goto LAB_00084368;
        }
LAB_00084350:
        uVar22 = (undefined1)uVar30;
        if (uVar28 != 0) {
          FUN_00099f5c(puVar36,*param_2,uVar28);
          uVar22 = (undefined1)param_2[9];
        }
      }
      else {
        uVar30 = param_2[9];
        if (uVar30 != 0) goto LAB_00084350;
        FUN_0009a184(puVar36);
        uVar22 = (undefined1)param_2[9];
      }
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a184(puVar36,8 - iVar23,uVar22);
    }
    uVar28 = param_2[1];
LAB_00084368:
    uVar29 = 8 - uVar28;
    puVar38 = (undefined1 *)(param_3 + -1);
    puVar21 = puVar38 + (iVar27 + 7 >> 3);
    if ((int)uVar29 < 1) goto LAB_00084438;
LAB_0008439a:
    if (uVar29 == 0x20) {
      uVar29 = 0;
    }
    else {
      uVar29 = *param_2 << (uVar29 & 0xff);
    }
    uVar30 = FUN_00099df8(puVar36);
    uVar28 = param_2[1] + 0x20;
    *param_2 = uVar30;
    do {
      param_2[1] = uVar28 - 8;
      uVar34 = 0;
      uVar29 = (uVar30 >> (uVar28 - 8 & 0xff) | uVar29) & 0xff;
      uVar28 = 0;
      do {
        uVar30 = uVar28 & 0xff;
        uVar35 = uVar28 & 0xff;
        uVar24 = uVar28 * 2 + 1;
        uVar28 = uVar28 + 1;
        uVar34 = uVar34 | ((8 >> uVar30 & uVar29) << (uVar24 & 0xff) |
                          (int)(0x10 << uVar35 & uVar29) >> (uVar24 & 0xff)) & 0xff;
      } while (uVar28 != 4);
      puVar38 = puVar38 + 1;
      *puVar38 = (char)uVar34;
      uVar28 = param_2[1];
      uVar29 = param_2[9];
      uVar30 = uVar28 + 0x10;
      if (uVar30 < 0x20) {
        if (uVar29 != 0) {
          if (uVar28 != 0) goto LAB_0008449a;
          goto LAB_00084416;
        }
        param_2[1] = uVar30;
        FUN_0009a184(puVar36,uVar30);
        *param_2 = 0;
        param_2[1] = 0;
      }
      else {
        if (uVar29 == 0) {
          FUN_0009a184(puVar36);
          uVar29 = param_2[9];
        }
        else {
LAB_0008449a:
          FUN_00099f5c(puVar36,*param_2,uVar28);
          uVar29 = param_2[9];
        }
LAB_00084416:
        param_2[1] = 0;
        *param_2 = 0;
        FUN_0009a184(puVar36,0x10,uVar29 & 0xff);
      }
      if (puVar38 == puVar21) {
        FUN_00099d3c(auStack_898,param_3,0x200,iVar27);
        uVar28 = 0;
        local_8a0[1] = 0;
        local_8a0[0] = 0;
        param_6 = *param_5;
        local_87c = 0;
        puVar39 = local_8a0;
        goto LAB_0008448c;
      }
      uVar28 = param_2[1];
      uVar29 = 8 - uVar28;
      if (0 < (int)uVar29) goto LAB_0008439a;
LAB_00084438:
      uVar30 = *param_2;
      uVar29 = 0;
    } while( true );
  }
  puVar39 = param_2;
  if (param_2[9] == 0) {
    uVar28 = param_2[1];
LAB_0008448c:
    puVar40 = puVar39 + 2;
    FUN_0009a184(puVar40,uVar28,0);
  }
  else {
    puVar40 = puVar36;
    if (param_2[1] != 0) {
      FUN_00099f5c(puVar36,*param_2);
    }
  }
  *puVar39 = 0;
  puVar39[1] = 0;
  local_8f8 = FUN_0009a1c8(puVar40);
  piVar37 = *(int **)(param_1 + param_9 * 4);
  if (piVar37 == (int *)0x0) {
    iVar27 = 3;
    if ((*(uint *)(param_1 + 0xe88) & 0x800) == 0) {
      param_2 = puVar39;
      puVar36 = puVar40;
    }
    goto LAB_00083fea;
  }
  uVar28 = (uint)*(byte *)((int)piVar37 + 0x62);
  if (uVar28 == 0) {
    uVar29 = (uint)*(byte *)(param_1 + 0xe84);
  }
  else {
    uVar29 = uVar28 - 1;
  }
  bVar1 = *(byte *)((int)piVar37 + uVar29 + 99);
  uVar30 = (uint)bVar1;
  uVar29 = FUN_00082d58(uVar28,(int)piVar37 + 99);
  bVar42 = piVar37[0x16] == 1;
  iVar23 = param_9 * 0x1c8;
  iVar31 = (short)uVar29 * 0xe4 + iVar23;
  __dest = (void *)(param_1 + iVar31 + 0x20);
  if (bVar42) {
    local_8d4 = *piVar37;
    local_8e8 = (void *)(local_8d4 + uVar28 * 0x404);
    local_8dc = (void *)(piVar37[1] + uVar28 * 0x404);
    memcpy(auStack_830,local_8e8,0x404);
    memcpy(auStack_42c,local_8dc,0x404);
  }
  else {
    local_8d4 = *piVar37;
    local_8e8 = (void *)(uVar28 * 0x404 + local_8d4);
    local_8dc = (void *)0x0;
    memcpy(auStack_830,local_8e8,0x404);
  }
  local_8e0 = auStack_830;
  *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) & 0xffffffbf;
  iVar27 = uVar29 * 0xe4 + param_9 * 0x1c8 + param_1;
  bVar26 = *(byte *)(iVar27 + 0x24);
  local_8ec = bVar26 & 2;
  if ((bVar26 & 2) == 0) {
    if (uVar30 != uVar29) {
      memcpy(__dest,(void *)((short)(ushort)bVar1 * 0xe4 + iVar23 + 0x20 + param_1),0xe4);
      *(int *)(iVar27 + 0x60) = iVar31 + 0x68 + param_1;
      *(int *)(iVar27 + 100) = iVar31 + 0x85 + param_1;
    }
  }
  else {
    *(byte *)(iVar27 + 0x24) = bVar26 & 0xfd;
    local_8ec = 2;
  }
  if ((param_8 < 2) && (piVar37[0x16] == param_8)) {
    if (puVar39[9] == 0) {
      FUN_0009a184(puVar40,puVar39[1]);
    }
    else if (puVar39[1] != 0) {
      FUN_00099f5c(puVar40,*puVar39);
    }
    *puVar39 = 0;
    puVar39[1] = 0;
    iVar27 = FUN_0009a1c8(puVar40);
    if (iVar27 < 1) goto LAB_00083f70;
    if (param_7 == 0) {
      local_8c0 = param_7;
      local_8c4 = 1;
      local_8bc = param_7;
      uVar34 = *(uint *)(param_1 + 0xe88);
      if ((uVar34 & 0xc) != 0) goto LAB_00084536;
LAB_000847aa:
      uVar35 = puVar39[1];
      if (uVar35 != 0) goto LAB_000847b4;
      uVar18 = FUN_00099df8(puVar40);
      puVar39[1] = 0x1f;
      *puVar39 = uVar18;
      if ((int)uVar18 < 0) goto LAB_00084650;
      goto LAB_0008466a;
    }
    iVar27 = *(int *)(param_1 + 0xe68);
    if ((iVar27 == 0x8f) || (iVar27 == 0x92)) {
      uVar34 = puVar39[1];
      uVar35 = 8 - uVar34;
      if ((int)uVar35 < 1) {
        uVar35 = *puVar39;
        uVar24 = 0;
      }
      else {
        if (uVar35 == 0x20) {
          uVar24 = 0;
        }
        else {
          uVar24 = *puVar39 << (uVar35 & 0xff);
        }
        uVar35 = FUN_00099df8(puVar40);
        uVar34 = puVar39[1] + 0x20;
        *puVar39 = uVar35;
      }
      puVar39[1] = uVar34 - 8;
      local_8c4 = 1;
      local_8bc = (uVar35 >> (uVar34 - 8 & 0xff) | uVar24) & 0xff;
      FUN_0009a418(auStack_878,0x1d,0xffff,8);
      local_8c0 = FUN_0009a48c(auStack_878,puVar39,0);
LAB_0008452a:
      uVar34 = *(uint *)(param_1 + 0xe88);
      if ((uVar34 & 0xc) == 0) goto LAB_000847aa;
LAB_00084536:
      if ((int)(uVar18 << 0x1d) < 0) {
        uVar34 = uVar34 | 0x400;
      }
      else {
        uVar34 = uVar34 & 0xfffffbff;
      }
      if (-1 < param_10 << 0xb) {
        *(uint *)(param_1 + 0xe88) = uVar34 & 0xffffffef;
        if (puVar39[1] == 0) {
          uVar34 = FUN_00099df8(puVar40);
          uVar35 = 0x1f;
          *puVar39 = uVar34;
          puVar39[1] = 0x1f;
          if ((int)uVar34 < 0) {
LAB_0008480a:
            uVar35 = uVar35 - 1;
            puVar39[1] = uVar35;
            local_8b8 = uVar34 >> (uVar35 & 0xff) & 1;
            goto LAB_0008455e;
          }
        }
        else {
          uVar34 = *puVar39;
          uVar35 = puVar39[1] - 1;
          puVar39[1] = uVar35;
          if ((int)((uVar34 >> (uVar35 & 0xff)) << 0x1f) < 0) {
            if (uVar35 != 0) goto LAB_0008480a;
            uVar34 = FUN_00099df8(puVar40);
            uVar35 = 0x1e;
            *puVar39 = uVar34;
            local_8a4 = CONCAT31(local_8a4._1_3_,((byte)(uVar34 >> 0x18) & 0x7f) >> 6);
            local_8b8 = uVar34 >> 0x1f;
            goto LAB_0008498a;
          }
        }
        goto LAB_0008466a;
      }
      *(uint *)(param_1 + 0xe88) = uVar34 | 0x10;
      uVar35 = puVar39[1];
      local_8b8 = 1;
LAB_0008455e:
      if (uVar35 == 0) {
        uVar34 = FUN_00099df8(puVar40);
        *puVar39 = uVar34;
        local_8a4 = CONCAT31(local_8a4._1_3_,(byte)(uVar34 >> 0x1f));
        uVar35 = 0x1f;
LAB_0008498a:
        local_8ec._0_1_ = 0;
      }
      else {
        uVar35 = uVar35 - 1;
        uVar34 = *puVar39;
        uVar24 = 4 - uVar35;
        puVar39[1] = uVar35;
        local_8a4 = CONCAT31(local_8a4._1_3_,(char)(uVar34 >> (uVar35 & 0xff))) & 0xffffff01;
        if ((int)uVar24 < 1) goto LAB_0008498a;
        if (uVar24 == 0x20) {
          local_8ec._0_1_ = 0;
        }
        else {
          local_8ec._0_1_ = (byte)(uVar34 << (uVar24 & 0xff));
        }
        uVar34 = FUN_00099df8(puVar40);
        uVar35 = puVar39[1] + 0x20;
        *puVar39 = uVar34;
      }
      uVar24 = uVar35 - 4;
      puVar39[1] = uVar24;
      local_8a4 = CONCAT22(local_8a4._2_2_,
                           CONCAT11((byte)(uVar34 >> (uVar24 & 0xff)) | (byte)local_8ec,
                                    (undefined1)local_8a4)) & 0xffff0fff;
      if (uVar24 == 0) {
        uVar34 = FUN_00099df8(puVar40);
        puVar39[1] = 0x1f;
        *puVar39 = uVar34;
        bVar26 = (byte)(uVar34 >> 0x1f);
      }
      else {
        puVar39[1] = uVar35 - 5;
        bVar26 = (byte)(uVar34 >> (uVar35 - 5 & 0xff)) & 1;
      }
      local_8a4._0_3_ = CONCAT12(bVar26,(undefined2)local_8a4);
      if ((uVar18 & 8) == 0) {
        local_8a4 = (uint)(uint3)local_8a4;
      }
      else {
        uVar18 = puVar39[1];
        uVar34 = 2 - uVar18;
        if ((int)uVar34 < 1) {
          uVar34 = *puVar39;
          uVar35 = 0;
        }
        else {
          if (uVar34 == 0x20) {
            uVar35 = 0;
          }
          else {
            uVar35 = *puVar39 << (uVar34 & 0xff);
          }
          uVar34 = FUN_00099df8(puVar40);
          uVar18 = puVar39[1] + 0x20;
          *puVar39 = uVar34;
        }
        uVar24 = local_8a4;
        puVar39[1] = uVar18 - 2;
        uVar18 = (uVar35 | uVar34 >> (uVar18 - 2 & 0xff)) & 3;
        local_8a4 = CONCAT13((char)uVar18,(uint3)local_8a4);
        if (2 < uVar18) {
          local_8ec = 1;
          *(undefined4 *)(uVar29 * 0xe4 + param_9 * 0x1c8 + param_1 + 0x20) = 1;
          goto LAB_00083f70;
        }
        if (uVar18 != 0 && bVar42) {
          local_8a4 = uVar24 & 0xffffff;
        }
      }
      iVar27 = memcmp((void *)(iVar31 + 0x42 + param_1),&local_8a4,4);
      if (iVar27 == 0) {
LAB_00084a82:
        iVar27 = 2;
        if (local_8b8 != 0) goto LAB_00084630;
        local_8ec = 2;
        goto LAB_0008466a;
      }
      iVar27 = uVar29 * 0xe4 + param_9 * 0x1c8 + param_1;
      if (*(char *)(iVar27 + 0x45) == local_8a4._3_1_) {
        *(uint *)(iVar27 + 0x42) = local_8a4;
        if (*(char *)(iVar27 + 0x43) == local_8a4._1_1_) goto LAB_00084a82;
      }
      else {
        *(uint *)(iVar27 + 0x42) = local_8a4;
      }
      iVar27 = 3;
      if (local_8b8 == 0) goto LAB_00084874;
LAB_00084630:
      if (puVar39[1] == 0) {
        uVar18 = FUN_00099df8(puVar40);
        puVar39[1] = 0x1f;
        *puVar39 = uVar18;
        uVar18 = uVar18 >> 0x1f;
      }
      else {
        uVar18 = puVar39[1] - 1;
        puVar39[1] = uVar18;
        uVar18 = *puVar39 >> (uVar18 & 0xff) & 1;
      }
      if (uVar18 == 0) goto LAB_00084650;
      iVar41 = memcmp((void *)(iVar31 + 0x30 + param_1),(void *)(iVar31 + 0x39 + param_1),9);
      if ((iVar41 == 0) && (*(int *)(uVar29 * 0xe4 + param_9 * 0x1c8 + param_1 + 0x20) == 3)) {
        if (iVar27 == 3) goto LAB_00084874;
        local_8ec = 2;
      }
      else {
        iVar27 = uVar29 * 0xe4 + param_9 * 0x1c8 + param_1;
        *(undefined4 *)(iVar27 + 0x30) = *(undefined4 *)(iVar27 + 0x39);
        *(undefined4 *)(iVar27 + 0x34) = *(undefined4 *)(iVar27 + 0x3d);
        *(undefined1 *)(iVar27 + 0x38) = *(undefined1 *)(iVar27 + 0x41);
LAB_00084874:
        iVar27 = FUN_00082be0(__dest,*(undefined4 *)(param_1 + 0xe88));
        if (iVar27 != 0) {
          local_8ec = 1;
          *(undefined4 *)(uVar29 * 0xe4 + param_9 * 0x1c8 + param_1 + 0x20) = 0;
          goto LAB_00083f70;
        }
        local_8ec = 3;
        iVar27 = uVar29 * 0xe4 + param_9 * 0x1c8 + param_1;
        *(undefined4 *)(iVar27 + 0x20) = 2;
        *(byte *)(iVar27 + 0x24) = *(byte *)(iVar27 + 0x24) | 1;
      }
LAB_0008468a:
      if (bVar42) {
        iVar27 = *piVar37;
        uVar17 = 0;
        uVar22 = *(undefined1 *)(iVar27 + 0x3575);
        pvVar25 = local_8dc;
      }
      else {
        iVar27 = *(int *)(param_1 + 0xe64);
        uVar17 = 0;
        if (iVar27 != 0) {
          *(undefined1 *)(iVar27 + 0xd) = *(undefined1 *)(iVar27 + 0xe);
          *(undefined1 *)(*(int *)(param_1 + 0xe64) + 0xe) = *(undefined1 *)((int)piVar37 + 0x62);
          uVar17 = *(undefined4 *)(param_1 + 0xe64);
        }
        iVar27 = *piVar37;
        uVar22 = *(undefined1 *)(iVar27 + 0x3575);
        pvVar25 = (void *)0x0;
      }
      iVar27 = FUN_000799ec(__dest,local_8e8,pvVar25,iVar27 + 0x808,uVar22,puVar39,uVar17,
                            *(undefined4 *)(param_1 + 0xe88),
                            *(undefined1 *)(*(int *)(param_1 + param_9 * 4) + 0x50));
      if (iVar27 == 0) goto LAB_00083f70;
      if (param_6 < 1) {
        if (puVar39[9] == 0) {
          FUN_0009a184(puVar40,puVar39[1]);
        }
        else if (puVar39[1] != 0) {
          FUN_00099f5c(puVar40,*puVar39);
        }
        *puVar39 = 0;
        puVar39[1] = 0;
        uVar18 = FUN_0009a1c8(puVar40);
      }
      else {
        if (puVar39[9] == 0) {
          FUN_0009a184(puVar40,puVar39[1]);
        }
        else if (puVar39[1] != 0) {
          FUN_00099f5c(puVar40,*puVar39);
        }
        *puVar39 = 0;
        puVar39[1] = 0;
        iVar27 = FUN_0009a1c8(puVar40);
        uVar18 = param_6 - (local_8f8 - iVar27);
      }
      if (param_7 != 0) {
        iVar27 = *(int *)(param_1 + 0xe68);
        if ((iVar27 == 0x8f) || (iVar27 == 0x92)) {
          FUN_0009a504(auStack_878,puVar39,local_8c0);
          uVar34 = FUN_0009a9b4(auStack_878);
          if (((uVar34 ^ 0xff) & 0xffff) != local_8bc) {
            if (local_8ec == 0) {
              local_8c4 = local_8ec;
            }
            else {
              local_8c4 = 0;
              local_8ec = 1;
              *(undefined4 *)(uVar29 * 0xe4 + param_9 * 0x1c8 + param_1 + 0x20) = 0;
            }
          }
        }
        else if (iVar27 == 0x27) {
          if (puVar39[9] == 0) {
            FUN_0009a184(puVar40,puVar39[1]);
          }
          else if (puVar39[1] != 0) {
            FUN_00099f5c(puVar40,*puVar39);
          }
          *puVar39 = 0;
          puVar39[1] = 0;
          iVar27 = FUN_0009a1c8(puVar40);
          uVar24 = puVar39[1];
          uVar34 = -iVar27 - 10;
          uVar35 = puVar39[9];
          if (uVar24 - iVar27 < 0x20) {
            if (uVar35 != 0) goto LAB_00084ba2;
            puVar39[1] = uVar24 - iVar27;
            FUN_0009a184(puVar40);
            *puVar39 = 0;
            puVar39[1] = 0;
          }
          else {
            if (uVar35 == 0) {
              FUN_0009a184(puVar40,uVar24);
              uVar35 = puVar39[9];
            }
            else {
LAB_00084ba2:
              if (uVar24 != 0) {
                FUN_00099f5c(puVar40,*puVar39,uVar24);
                uVar35 = puVar39[9];
              }
            }
            *puVar39 = 0;
            puVar39[1] = 0;
            FUN_0009a184(puVar40,-iVar27,uVar35 & 0xff);
          }
          local_8c4 = FUN_0007fd2c(puVar39,uVar34);
          uVar35 = puVar39[1];
          uVar24 = puVar39[9];
          if (uVar34 < uVar35) {
            if (uVar24 != 0) goto LAB_00084cae;
            puVar39[1] = uVar35 - uVar34;
          }
          else {
            if (uVar24 == 0) {
              FUN_0009a184(puVar40);
              uVar24 = puVar39[9];
            }
            else {
LAB_00084cae:
              if (uVar35 != 0) {
                FUN_00099f5c(puVar40,*puVar39,uVar35);
                uVar24 = puVar39[9];
              }
            }
            *puVar39 = 0;
            puVar39[1] = 0;
            FUN_0009a1a4(puVar40,uVar34,uVar24 & 0xff);
          }
        }
      }
      if ((((int)uVar18 < 0) ||
          (((*(uint *)(param_1 + 0xe68) < 0x1e &&
            ((1 << (*(uint *)(param_1 + 0xe68) & 0xff) & 0x20000024U) != 0)) &&
           ((int)(uVar18 & 7) < (int)uVar18)))) || (iVar27 = 0, local_8c4 == 0)) goto LAB_00083f70;
    }
    else {
      if (iVar27 != 0x27) {
        if ((param_6 + -10 < 0) || (local_8c4 = FUN_0007fd2c(puVar39), local_8c4 == 0))
        goto LAB_00083f70;
        local_8c0 = 0;
        local_8bc = 0;
        goto LAB_0008452a;
      }
      uVar35 = puVar39[1];
      if (uVar35 < 0xb) {
        uVar34 = puVar39[9];
        if (uVar34 == 0) {
          FUN_0009a184(puVar40);
          uVar34 = puVar39[9];
        }
        else if (uVar35 != 0) goto LAB_000848ce;
LAB_000848de:
        puVar39[1] = 0;
        *puVar39 = 0;
        local_8bc = 0;
        local_8c0 = 0;
        FUN_0009a1a4(puVar40,10,uVar34 & 0xff);
        local_8c4 = 1;
        goto LAB_0008452a;
      }
      if (puVar39[9] != 0) {
LAB_000848ce:
        FUN_00099f5c(puVar40,*puVar39,uVar35);
        uVar34 = puVar39[9];
        goto LAB_000848de;
      }
      uVar35 = uVar35 - 10;
      puVar39[1] = uVar35;
      uVar34 = *(uint *)(param_1 + 0xe88);
      if ((uVar34 & 0xc) != 0) {
        local_8c4 = 1;
        local_8c0 = 0;
        local_8bc = 0;
        goto LAB_00084536;
      }
      local_8c4 = 1;
      local_8c0 = 0;
      local_8bc = 0;
LAB_000847b4:
      puVar39[1] = uVar35 - 1;
      if ((*puVar39 >> (uVar35 - 1 & 0xff) & 1) == 0) goto LAB_0008466a;
LAB_00084650:
      local_8ec = FUN_00079278(__dest,puVar39,*(undefined4 *)(param_1 + 0xe88),1,0);
      if (local_8ec == 3) goto LAB_00084874;
LAB_0008466a:
      if (1 < *(int *)(uVar29 * 0xe4 + param_9 * 0x1c8 + param_1 + 0x20)) goto LAB_0008468a;
      iVar27 = 5;
    }
    iVar41 = *(int *)(param_1 + param_9 * 4);
    if (iVar41 != 0) {
      *(undefined1 *)(iVar41 + (uint)*(byte *)(iVar41 + 0x62) + 0x60) = 0;
    }
    if (!bVar42) goto LAB_00083f9c;
  }
  else {
LAB_00083f70:
    iVar27 = *(int *)(param_1 + param_9 * 4);
    if (iVar27 != 0) {
      *(undefined1 *)(iVar27 + (uint)*(byte *)(iVar27 + 0x62) + 0x60) = 1;
    }
    iVar27 = 5;
    memcpy(local_8e8,local_8e0,0x404);
    if (bVar42) {
      iVar27 = 5;
      memcpy(local_8dc,auStack_42c,0x404);
    }
    else {
LAB_00083f9c:
      *(undefined4 *)(uVar28 * 0x404 + local_8d4 + 0x40) = 0;
    }
  }
  if ((*(uint *)(param_1 + 0xe88) & 0x800) == 0) {
    param_2 = puVar39;
    puVar36 = puVar40;
  }
  if ((local_8ec < 2) || (local_8ec == 3 && iVar27 == 5)) {
LAB_00083fce:
    uVar18 = (uint)*(byte *)((int)piVar37 + 0x62);
    *(byte *)((int)piVar37 + uVar18 + 99) = bVar1;
  }
  else {
    if (uVar30 != uVar29) {
      iVar23 = (short)(ushort)bVar1 * 0xe4 + iVar23;
      iVar41 = uVar30 * 0xe4 + param_9 * 0x1c8 + param_1;
      cVar2 = *(char *)((int)__dest + 4);
      cVar3 = *(char *)(iVar41 + 0x26);
      iVar19 = *(int *)(param_1 + iVar31 + 0x20);
      cVar4 = *(char *)((int)__dest + 5);
      iVar20 = *(int *)(iVar41 + 0x20);
      cVar5 = *(char *)(iVar41 + 0x27);
      cVar6 = *(char *)(iVar41 + 0x24);
      cVar7 = *(char *)(iVar41 + 0x28);
      cVar8 = *(char *)(iVar41 + 0x25);
      cVar9 = *(char *)((int)__dest + 6);
      iVar32 = *(int *)(iVar41 + 0x2c);
      cVar10 = *(char *)((int)__dest + 7);
      iVar33 = *(int *)((int)__dest + 0xc);
      cVar11 = *(char *)((int)__dest + 8);
      iVar31 = memcmp((void *)((int)__dest + 0x10),(void *)(iVar23 + 0x30 + param_1),9);
      iVar41 = memcmp((void *)((int)__dest + 0x19),(void *)(iVar23 + 0x39 + param_1),9);
      iVar12 = memcmp((void *)((int)__dest + 0x22),(void *)(iVar23 + 0x42 + param_1),4);
      iVar13 = memcmp((void *)((int)__dest + 0x28),(void *)(iVar23 + 0x48 + param_1),0x15);
      iVar14 = memcmp((void *)((int)__dest + 0x48),(void *)(iVar23 + 0x68 + param_1),0x1d);
      iVar15 = memcmp((void *)((int)__dest + 0x65),(void *)(iVar23 + 0x85 + param_1),0x39);
      iVar16 = memcmp((void *)((int)__dest + 0x9e),(void *)(iVar23 + 0xbe + param_1),6);
      iVar23 = memcmp((void *)((int)__dest + 0xa4),(void *)(iVar23 + 0xc4 + param_1),0x39);
      if ((((((((iVar31 == 0 && iVar41 == 0) &&
               (iVar19 == iVar20 &&
               (cVar2 == cVar6 &&
               (cVar4 == cVar8 &&
               (cVar9 == cVar3 && (cVar10 == cVar5 && (cVar11 == cVar7 && iVar33 == iVar32))))))) &&
              iVar12 == 0) && iVar13 == 0) && iVar14 == 0) && iVar15 == 0) && iVar16 == 0) &&
          iVar23 == 0) goto LAB_00083fce;
    }
    uVar18 = (uint)*(byte *)((int)piVar37 + 0x62);
    *(char *)((int)piVar37 + uVar18 + 99) = (char)uVar29;
  }
  FUN_000a9344(uVar18 + 1,*(byte *)(param_1 + 0xe84) + 1);
  *(undefined1 *)((int)piVar37 + 0x62) = extraout_r1;
LAB_00083fea:
  if (param_2[9] == 0) {
    FUN_0009a184(puVar36,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(puVar36,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar23 = FUN_0009a1c8(puVar36);
  *param_5 = *param_5 - (local_8f8 - iVar23);
  return iVar27;
}
