// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124c0、FUN_0001304c、FUN_000124e8、FUN_0000dee4、FUN_0000f8bc，操作全局量 DAT_0003d7a8、LAB_0000c176，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0000c134
// 地址：0xc134
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000c134(int *param_1,byte *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  byte *pbVar21;
  uint uVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  int iVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  undefined4 uVar29;
  undefined4 *puVar30;
  undefined1 *puVar31;
  int iVar32;
  undefined1 *puVar33;
  byte *pbVar34;
  byte *pbVar35;
  uint uVar36;
  bool bVar37;
  bool bVar38;
  undefined8 uVar39;
  int local_358;
  byte *local_350;
  int local_338;
  undefined4 uStack_334;
  char local_330 [772];
  int local_2c;

  iVar25 = param_1[0xc];
  local_2c = DAT_0003d7a8;
  if ((iVar25 != 0) && (*(int *)(iVar25 + 0x18) == 0)) {
    *(undefined4 *)(iVar25 + 0x18) = 0xffffffff;
  }
  pbVar24 = (byte *)0x0;
  iVar25 = 0;
  local_358 = 0;
LAB_0000c176:
  uVar28 = (uint)*param_2;
  local_350 = param_2 + 1;
  if (uVar28 != 0) {
    iVar15 = FUN_000124c0(uVar28);
    if (iVar15 != 0) {
      while ((0 < param_1[1] || (iVar15 = FUN_0001304c(param_1), iVar15 == 0))) {
        puVar26 = (undefined1 *)*param_1;
        iVar15 = FUN_000124c0(*puVar26);
        if (iVar15 == 0) break;
        pbVar24 = pbVar24 + 1;
        *param_1 = (int)(puVar26 + 1);
        param_1[1] = param_1[1] + -1;
      }
      goto LAB_0000c19e;
    }
    if (uVar28 == 0x25) {
      uVar27 = 0;
      bVar1 = false;
      bVar13 = false;
      bVar12 = false;
      bVar11 = false;
      bVar38 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      bVar6 = false;
      bVar4 = false;
      bVar3 = false;
      bVar5 = false;
LAB_0000c1cc:
      bVar37 = false;
      pbVar16 = local_350 + 1;
      uVar28 = (uint)*local_350;
      if (uVar28 == 100) goto LAB_0000c428;
      if (uVar28 < 0x65) {
        if (0x47 < uVar28) {
          if (uVar28 == 0x58) {
LAB_0000c320:
            bVar12 = true;
            bVar38 = true;
            local_358 = 0x10;
            goto LAB_0000c438;
          }
          if (uVar28 < 0x59) {
            if (uVar28 != 0x4c) {
              if (uVar28 == 0x4f) {
                bVar6 = true;
                goto LAB_0000c318;
              }
              goto LAB_0000c41e;
            }
            bVar1 = true;
            local_350 = pbVar16;
            goto LAB_0000c1cc;
          }
          if (uVar28 == 0x61) goto LAB_0000c328;
          if (uVar28 == 99) {
            bVar37 = true;
            uVar29 = 0;
            local_350 = pbVar16;
            goto LAB_0000c43c;
          }
          if (uVar28 != 0x5b) goto LAB_0000c41e;
          uVar28 = (uint)local_350[1];
          bVar37 = uVar28 == 0x5e;
          if (bVar37) {
            uVar28 = (uint)local_350[2];
            pbVar16 = local_350 + 3;
          }
          else {
            pbVar16 = local_350 + 2;
          }
          iVar15 = 0;
          do {
            local_330[iVar15] = bVar37;
            iVar15 = iVar15 + 1;
          } while (iVar15 != 0x100);
          if (uVar28 == 0) {
            local_350 = pbVar16 + -1;
          }
          else {
            while( true ) {
              pbVar16 = pbVar16 + 1;
              local_330[uVar28] = !bVar37;
              while( true ) {
                uVar19 = (uint)pbVar16[-1];
                if (uVar19 != 0x2d) break;
                uVar36 = (uint)*pbVar16;
                if ((uVar36 == 0x5d) || (uVar22 = uVar28, (int)uVar36 < (int)uVar28))
                goto LAB_0000c384;
                do {
                  uVar28 = uVar22 + 1;
                  local_330[uVar22 + 1] = !bVar37;
                  uVar22 = uVar28;
                } while ((int)uVar28 < (int)uVar36);
                pbVar16 = pbVar16 + 2;
              }
              if (uVar19 == 0x5d) break;
              local_350 = pbVar16 + -1;
              if (uVar19 == 0) goto LAB_0000c3a6;
LAB_0000c384:
              uVar28 = uVar19;
            }
            local_350 = pbVar16;
          }
LAB_0000c3a6:
          bVar37 = true;
          uVar29 = 1;
          goto LAB_0000c43c;
        }
        if (0x44 < uVar28) {
LAB_0000c328:
          uVar29 = 4;
          local_350 = pbVar16;
          goto LAB_0000c43c;
        }
        if (uVar28 < 0x3a) {
          if (0x2f < uVar28) {
            uVar27 = (uVar27 * 10 + uVar28) - 0x30;
            local_350 = pbVar16;
            goto LAB_0000c1cc;
          }
          local_350 = pbVar16;
          if (uVar28 == 0x25) goto LAB_0000c2b2;
          if (uVar28 == 0x2a) {
            bVar5 = true;
            goto LAB_0000c1cc;
          }
          if (uVar28 == 0) {
            iVar25 = -1;
            goto LAB_0000cb96;
          }
        }
        else {
          if (uVar28 == 0x41) goto LAB_0000c328;
          if (uVar28 == 0x44) {
            bVar6 = true;
            local_358 = 10;
            goto LAB_0000c438;
          }
        }
      }
      else {
        if (uVar28 == 0x6f) {
LAB_0000c318:
          bVar12 = true;
          local_358 = 8;
          goto LAB_0000c438;
        }
        if (uVar28 < 0x70) {
          if (uVar28 == 0x69) {
            local_358 = 0;
            goto LAB_0000c438;
          }
          if (uVar28 < 0x6a) {
            if (uVar28 < 0x68) goto LAB_0000c328;
            if (local_350[1] == 0x68) {
              bVar3 = true;
              local_350 = local_350 + 2;
            }
            else {
              bVar4 = true;
              local_350 = pbVar16;
            }
          }
          else if (uVar28 == 0x6c) {
            if (local_350[1] == 0x6c) {
              local_350 = local_350 + 2;
LAB_0000c2fc:
              bVar9 = true;
            }
            else {
              bVar6 = true;
              local_350 = pbVar16;
            }
          }
          else {
            if (uVar28 == 0x6e) {
              local_350 = pbVar16;
              if (!bVar5) {
                if (bVar3) {
                  *(char *)*param_3 = (char)pbVar24;
                }
                else if (bVar4) {
                  *(short *)*param_3 = (short)pbVar24;
                }
                else if ((((bVar6) || (bVar7)) || (bVar8)) || ((!bVar9 && (!bVar10)))) {
                  *(byte **)*param_3 = pbVar24;
                }
                else {
                  puVar30 = (undefined4 *)*param_3;
                  *puVar30 = pbVar24;
                  puVar30[1] = (int)pbVar24 >> 0x1f;
                }
                param_3 = param_3 + 1;
              }
              goto LAB_0000c19e;
            }
            if (uVar28 != 0x6a) goto LAB_0000c41e;
            bVar10 = true;
            local_350 = pbVar16;
          }
          goto LAB_0000c1cc;
        }
        if (uVar28 == 0x74) {
          bVar8 = true;
          local_350 = pbVar16;
          goto LAB_0000c1cc;
        }
        if (0x74 < uVar28) {
          if (uVar28 == 0x78) goto LAB_0000c320;
          if (uVar28 != 0x7a) {
            if (uVar28 != 0x75) goto LAB_0000c41e;
            local_358 = 10;
LAB_0000c3c4:
            bVar12 = true;
            goto LAB_0000c438;
          }
          bVar7 = true;
          local_350 = pbVar16;
          goto LAB_0000c1cc;
        }
        local_350 = pbVar16;
        if (uVar28 == 0x71) goto LAB_0000c2fc;
        if (uVar28 < 0x71) {
          local_358 = 0x10;
          bVar13 = true;
          bVar38 = true;
          goto LAB_0000c3c4;
        }
        if (uVar28 == 0x73) {
          uVar29 = 2;
          goto LAB_0000c43c;
        }
      }
LAB_0000c41e:
      iVar15 = FUN_000124e8();
      if (iVar15 == 0) {
        local_358 = 10;
        goto LAB_0000c438;
      }
      bVar6 = true;
      goto LAB_0000c428;
    }
LAB_0000c2b2:
    if ((param_1[1] < 1) && (iVar15 = FUN_0001304c(param_1), iVar15 != 0)) goto LAB_0000cb80;
    if (*(byte *)*param_1 == uVar28) {
      pbVar24 = pbVar24 + 1;
      *param_1 = (int)((byte *)*param_1 + 1);
      param_1[1] = param_1[1] + -1;
      goto LAB_0000c19e;
    }
  }
  goto LAB_0000cb96;
LAB_0000c428:
  local_358 = 10;
LAB_0000c438:
  bVar37 = false;
  uVar29 = 3;
  local_350 = pbVar16;
LAB_0000c43c:
  if ((param_1[1] < 1) && (iVar15 = FUN_0001304c(param_1), iVar15 != 0)) goto LAB_0000cb80;
  if (!bVar37) {
    while( true ) {
      puVar26 = (undefined1 *)*param_1;
      iVar15 = FUN_000124c0(*puVar26);
      if (iVar15 == 0) break;
      iVar15 = param_1[1];
      pbVar24 = pbVar24 + 1;
      param_1[1] = iVar15 + -1;
      if (iVar15 + -1 < 1) {
        iVar15 = FUN_0001304c(param_1);
        if (iVar15 != 0) goto LAB_0000cb80;
      }
      else {
        *param_1 = (int)(puVar26 + 1);
      }
    }
  }
  switch(uVar29) {
  case 1:
    if (uVar27 == 0) {
      uVar27 = 0xffffffff;
    }
    if (!bVar6) {
      if (bVar5) {
        uVar28 = 0;
        while (local_330[*(byte *)*param_1] != '\0') {
          uVar28 = uVar28 + 1;
          iVar15 = param_1[1];
          *param_1 = (int)((byte *)*param_1 + 1);
          param_1[1] = iVar15 + -1;
          if ((uVar27 == uVar28) ||
             ((iVar15 + -1 < 1 && (iVar15 = FUN_0001304c(param_1), iVar15 != 0))))
          goto LAB_0000cb7a;
        }
        if (uVar28 == 0) goto LAB_0000cb96;
      }
      else {
        pbVar35 = (byte *)*param_3;
        param_3 = param_3 + 1;
        pbVar16 = pbVar35;
        do {
          pbVar34 = (byte *)*param_1;
          pbVar21 = pbVar16;
          if (local_330[*pbVar34] == '\0') goto LAB_0000c72a;
          *param_1 = (int)(pbVar34 + 1);
          param_1[1] = param_1[1] + -1;
          pbVar21 = pbVar16 + 1;
          *pbVar16 = *pbVar34;
          if (pbVar21 == pbVar35 + uVar27) goto LAB_0000c72a;
          pbVar16 = pbVar21;
        } while ((0 < param_1[1]) || (iVar15 = FUN_0001304c(param_1), iVar15 == 0));
        if (pbVar21 == pbVar35) goto LAB_0000cb80;
LAB_0000c72a:
        uVar28 = (int)pbVar21 - (int)pbVar35;
        if (uVar28 == 0) goto LAB_0000cb96;
        iVar25 = iVar25 + 1;
        *pbVar21 = 0;
      }
      goto LAB_0000cb7a;
    }
    if (bVar5) {
      puVar30 = &uStack_334;
    }
    else {
      puVar30 = (undefined4 *)*param_3;
      param_3 = param_3 + 1;
    }
    uVar28 = 0;
    iVar15 = 0;
    do {
      iVar17 = FUN_0000dee4();
      if (iVar15 == iVar17) goto LAB_0000c7a4;
      pcVar20 = (char *)*param_1;
      iVar32 = param_1[1];
      iVar17 = iVar15 + 1;
      (local_330 + 0x100)[iVar15] = *pcVar20;
      *param_1 = (int)(pcVar20 + 1);
      param_1[1] = iVar32 + -1;
      local_338 = 0;
      iVar32 = FUN_0000f8bc(puVar30,local_330 + 0x100,iVar17,&local_338);
      if (iVar32 == -1) goto LAB_0000c7a4;
      if (iVar32 == 0) {
        *puVar30 = 0;
LAB_0000c620:
        iVar15 = FUN_00012ac0(*puVar30);
        if ((iVar15 != -1) && (iVar15 = FUN_00012ac0(*puVar30), local_330[iVar15] == '\0'))
        goto LAB_0000c640;
        pbVar24 = pbVar24 + iVar17;
        uVar27 = uVar27 - 1;
        if (!bVar5) {
          puVar30 = puVar30 + 1;
        }
        uVar28 = uVar28 + 1;
        iVar15 = 0;
      }
      else {
        iVar15 = iVar17;
        if (iVar32 != -2) goto LAB_0000c620;
      }
    } while (((0 < param_1[1]) || (iVar17 = FUN_0001304c(param_1), iVar17 == 0)) && (uVar27 != 0));
    if (iVar15 == 0) goto LAB_0000c686;
    break;
  case 2:
    if (uVar27 == 0) {
      uVar27 = 0xffffffff;
    }
    if (!bVar6) {
      if (!bVar5) {
        puVar31 = (undefined1 *)*param_3;
        puVar26 = puVar31;
        while( true ) {
          puVar33 = (undefined1 *)*param_1;
          iVar15 = FUN_000124c0(*puVar33);
          puVar23 = puVar26;
          if (iVar15 != 0) break;
          *param_1 = (int)(puVar33 + 1);
          param_1[1] = param_1[1] + -1;
          puVar23 = puVar26 + 1;
          *puVar26 = *puVar33;
          if ((puVar23 == puVar31 + uVar27) ||
             ((puVar26 = puVar23, param_1[1] < 1 && (iVar15 = FUN_0001304c(param_1), iVar15 != 0))))
          break;
        }
        iVar15 = (int)puVar23 - (int)puVar31;
        *puVar23 = 0;
LAB_0000c8c6:
        pbVar24 = pbVar24 + iVar15;
        iVar25 = iVar25 + 1;
        param_3 = param_3 + 1;
        goto LAB_0000c19e;
      }
      uVar28 = 0;
      while( true ) {
        puVar26 = (undefined1 *)*param_1;
        iVar15 = FUN_000124c0(*puVar26);
        if (iVar15 != 0) break;
        uVar28 = uVar28 + 1;
        iVar15 = param_1[1];
        *param_1 = (int)(puVar26 + 1);
        param_1[1] = iVar15 + -1;
        if ((uVar27 == uVar28) ||
           ((iVar15 + -1 < 1 && (iVar15 = FUN_0001304c(param_1), iVar15 != 0)))) break;
      }
      goto LAB_0000c876;
    }
    if (bVar5) {
      puVar30 = &uStack_334;
    }
    else {
      puVar30 = (undefined4 *)*param_3;
      param_3 = param_3 + 1;
    }
    iVar15 = 0;
    do {
      iVar17 = FUN_000124c0(*(undefined1 *)*param_1);
      if ((iVar17 != 0) || (uVar27 == 0)) goto LAB_0000c82a;
      iVar32 = FUN_0000dee4();
      if (iVar15 == iVar32) goto LAB_0000c7a4;
      pcVar20 = (char *)*param_1;
      iVar18 = param_1[1];
      iVar32 = iVar15 + 1;
      (local_330 + 0x100)[iVar15] = *pcVar20;
      *param_1 = (int)(pcVar20 + 1);
      param_1[1] = iVar18 + -1;
      local_338 = iVar17;
      iVar17 = FUN_0000f8bc(puVar30,local_330 + 0x100,iVar32,&local_338);
      if (iVar17 == -1) goto LAB_0000c7a4;
      if (iVar17 == 0) {
        *puVar30 = 0;
LAB_0000c7e2:
        iVar15 = thunk_FUN_000124c0(*puVar30);
        if (iVar15 != 0) goto LAB_0000c7ec;
        pbVar24 = pbVar24 + iVar32;
        uVar27 = uVar27 - 1;
        if (bVar5) {
          iVar15 = 0;
        }
        else {
          puVar30 = puVar30 + 1;
          iVar15 = 0;
        }
      }
      else {
        iVar15 = iVar32;
        if (iVar17 != -2) goto LAB_0000c7e2;
      }
    } while ((0 < param_1[1]) || (iVar17 = FUN_0001304c(param_1), iVar17 == 0));
    if (iVar15 == 0) goto LAB_0000c82a;
    break;
  case 3:
    uVar27 = uVar27 - 1;
    if (0x1fe < uVar27) {
      uVar27 = 0x1ff;
    }
    iVar15 = uVar27 + 1;
    bVar2 = true;
    bVar37 = true;
    bVar1 = true;
    pbVar16 = (byte *)(local_330 + 0x100);
    do {
      pbVar35 = (byte *)*param_1;
      bVar14 = *pbVar35;
      uVar28 = (uint)bVar14;
      if (uVar28 < 0x3a) {
        if (0x37 < uVar28) {
          local_358 = (int)*(short *)(&DAT_00034920 + local_358 * 2);
          bVar37 = SBORROW4(local_358,8);
          iVar17 = local_358 + -8;
          bVar38 = local_358 == 8;
          goto LAB_0000c95e;
        }
        if (uVar28 != 0x30) {
          if (0x30 < uVar28) {
            local_358 = (int)*(short *)(&DAT_00034920 + local_358 * 2);
            goto LAB_0000c946;
          }
          if (((uVar28 == 0x2b) || (uVar28 == 0x2d)) && (bVar37)) {
            bVar11 = true;
            bVar37 = false;
            goto LAB_0000c994;
          }
          break;
        }
        if (local_358 == 0) {
          bVar38 = true;
          local_358 = 8;
        }
        if (!bVar1) goto LAB_0000c946;
        bVar2 = false;
        bVar37 = false;
        bVar1 = false;
      }
      else {
        if (uVar28 == 0x58) {
LAB_0000c972:
          if (bVar38) {
            if (bVar11) {
              iVar17 = 2;
            }
            else {
              iVar17 = 1;
            }
            if (pbVar16 == (byte *)(local_330 + 0x100 + iVar17)) {
              bVar38 = false;
              local_358 = 0x10;
              goto LAB_0000c994;
            }
          }
          break;
        }
        if (uVar28 < 0x59) {
          if (5 < uVar28 - 0x41) break;
        }
        else {
          if (uVar28 < 0x61) break;
          if (0x66 < uVar28) {
            if (uVar28 == 0x78) goto LAB_0000c972;
            break;
          }
        }
        bVar37 = SBORROW4(local_358,10);
        iVar17 = local_358 + -10;
        bVar38 = local_358 == 10;
LAB_0000c95e:
        if (bVar38 || iVar17 < 0 != bVar37) break;
LAB_0000c946:
        bVar38 = false;
        bVar2 = false;
        bVar37 = false;
      }
LAB_0000c994:
      pbVar21 = pbVar16 + 1;
      *pbVar16 = bVar14;
      iVar17 = param_1[1];
      param_1[1] = iVar17 + -1;
      pbVar16 = pbVar21;
      if (iVar17 + -1 < 1) {
        iVar17 = FUN_0001304c(param_1);
        if (iVar17 != 0) break;
      }
      else {
        *param_1 = (int)(pbVar35 + 1);
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    pbVar35 = (byte *)(local_330 + 0x100);
    if (bVar2) {
      if (pbVar35 < pbVar16) {
        FUN_00013150(pbVar16[-1],param_1);
      }
      goto LAB_0000cb96;
    }
    pbVar21 = pbVar16 + -1;
    if ((*pbVar21 & 0xdf) == 0x58) {
      pbVar16 = pbVar16 + -1;
      FUN_00013150(*pbVar21,param_1);
    }
    puVar30 = param_3;
    if (!bVar5) {
      *pbVar16 = 0;
      if (bVar12) {
        uVar39 = FUN_0000d090(pbVar35,0,local_358);
      }
      else {
        uVar39 = FUN_0000ced4(pbVar35,0,local_358);
      }
      puVar30 = param_3 + 1;
      if (bVar13) {
LAB_0000ca38:
        param_3 = (undefined4 *)*param_3;
LAB_0000ca52:
        *param_3 = (int)uVar39;
      }
      else if ((bVar10) || (bVar9)) {
        *(undefined8 *)*param_3 = uVar39;
      }
      else {
        if (((bVar7) || (bVar8)) || (bVar6)) goto LAB_0000ca38;
        param_3 = (undefined4 *)*param_3;
        if (bVar4) {
          *(short *)param_3 = (short)uVar39;
        }
        else {
          if (!bVar3) goto LAB_0000ca52;
          *(char *)param_3 = (char)uVar39;
        }
      }
      iVar25 = iVar25 + 1;
    }
    pbVar24 = pbVar16 + ((int)pbVar24 - (int)pbVar35);
    param_3 = puVar30;
    goto LAB_0000c19e;
  case 4:
    uVar27 = uVar27 - 1;
    pbVar16 = (byte *)(local_330 + 0x100);
    if (0x1fe < uVar27) {
      uVar27 = 0x1ff;
    }
    iVar15 = uVar27 + 1;
    uVar28 = 0x1d000;
    bVar4 = true;
    bVar3 = true;
    pbVar35 = pbVar16;
    do {
      pbVar21 = (byte *)*param_1;
      bVar14 = *pbVar21;
      if (bVar14 < 0x3a) {
        if (bVar14 < 0x30) {
          if (bVar14 != 0x2d) {
            if (bVar14 == 0x2e) {
              if (bVar4) {
                uVar28 = uVar28 & 0xffff6fff;
                bVar4 = false;
                bVar3 = false;
                goto LAB_0000cad0;
              }
              break;
            }
            if (bVar14 != 0x2b) break;
          }
          if (!bVar3) break;
          uVar28 = uVar28 & 0xffffefff;
          bVar3 = false;
        }
        else {
          uVar28 = uVar28 & 0xffffafff;
          bVar3 = false;
        }
      }
      else {
        if (((bVar14 != 0x45) && (bVar14 != 0x65)) || ((uVar28 & 0x14000) != 0x10000)) break;
        uVar28 = 0x5000;
        bVar4 = false;
        bVar3 = true;
      }
LAB_0000cad0:
      iVar17 = param_1[1];
      pbVar34 = pbVar35 + 1;
      *pbVar35 = bVar14;
      param_1[1] = iVar17 + -1;
      pbVar35 = pbVar34;
      if (iVar17 + -1 < 1) {
        iVar17 = FUN_0001304c(param_1);
        if (iVar17 != 0) break;
      }
      else {
        *param_1 = (int)(pbVar21 + 1);
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    pbVar21 = pbVar35;
    if ((uVar28 & 0x4000) != 0) {
      if ((uVar28 & 0x10000) != 0) goto LAB_0000cafc;
      bVar14 = pbVar35[-1];
      pbVar21 = pbVar35 + -1;
      if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
        pbVar21 = pbVar35 + -2;
        FUN_00013150(bVar14,param_1);
        bVar14 = pbVar35[-2];
      }
      FUN_00013150(bVar14,param_1);
    }
    puVar30 = param_3;
    if (!bVar5) {
      *pbVar21 = 0;
      puVar30 = param_3 + 1;
      if (bVar1) {
        uVar39 = thunk_FUN_00011680();
LAB_0000cb60:
        *(undefined8 *)*param_3 = uVar39;
      }
      else {
        if (bVar6) {
          uVar39 = FUN_00011680(pbVar16,0);
          goto LAB_0000cb60;
        }
        uVar29 = FUN_000121c0(pbVar16);
        *(undefined4 *)*param_3 = uVar29;
      }
      iVar25 = iVar25 + 1;
    }
    uVar28 = (int)pbVar21 - (int)pbVar16;
    param_3 = puVar30;
    goto LAB_0000cb7a;
  default:
    if (uVar27 == 0) {
      uVar27 = 1;
    }
    if (bVar6) {
      if (bVar5) {
        puVar30 = (undefined4 *)0x0;
      }
      else {
        puVar30 = (undefined4 *)*param_3;
        param_3 = param_3 + 1;
      }
      iVar15 = 0;
      do {
        iVar17 = FUN_0000dee4();
        if (iVar15 == iVar17) goto LAB_0000c7a4;
        pcVar20 = (char *)*param_1;
        iVar17 = param_1[1];
        iVar32 = iVar15 + 1;
        (local_330 + 0x100)[iVar15] = *pcVar20;
        *param_1 = (int)(pcVar20 + 1);
        param_1[1] = iVar17 + -1;
        local_338 = 0;
        iVar17 = FUN_0000f8bc(puVar30,local_330 + 0x100,iVar32,&local_338);
        if (iVar17 == -1) goto LAB_0000c7a4;
        if (iVar17 == 0) {
          if (!bVar5) {
            *puVar30 = 0;
          }
LAB_0000c516:
          pbVar24 = pbVar24 + iVar32;
          uVar27 = uVar27 - 1;
          if (bVar5) {
            iVar15 = 0;
          }
          else {
            puVar30 = puVar30 + 1;
            iVar15 = 0;
          }
        }
        else {
          iVar15 = iVar32;
          if (iVar17 != -2) goto LAB_0000c516;
        }
        if ((param_1[1] < 1) && (iVar17 = FUN_0001304c(param_1), iVar17 != 0)) {
          if (iVar15 != 0) goto LAB_0000c7a4;
          break;
        }
      } while (uVar27 != 0);
      if (bVar5) goto LAB_0000c19e;
      goto LAB_0000c836;
    }
    if (!bVar5) {
      iVar15 = FUN_00012c4a(*param_3,1,uVar27,param_1);
      if (iVar15 == 0) goto LAB_0000cb80;
      goto LAB_0000c8c6;
    }
    uVar28 = 0;
    do {
      uVar19 = param_1[1];
      if (uVar27 <= uVar19) {
        uVar28 = uVar28 + uVar27;
        param_1[1] = uVar19 - uVar27;
        *param_1 = uVar27 + *param_1;
        goto LAB_0000c876;
      }
      uVar28 = uVar28 + uVar19;
      uVar27 = uVar27 - uVar19;
      *param_1 = uVar19 + *param_1;
      iVar15 = FUN_0001304c(param_1);
    } while (iVar15 == 0);
    if (uVar28 == 0) goto LAB_0000cb80;
LAB_0000c876:
    pbVar24 = pbVar24 + uVar28;
LAB_0000c19e:
    param_2 = local_350;
    goto LAB_0000c176;
  }
LAB_0000c7a4:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x40;
LAB_0000cb80:
  if (iVar25 == 0) {
    iVar25 = -1;
  }
  goto LAB_0000cb96;
LAB_0000c7ec:
  do {
    iVar15 = iVar32 + -1;
    FUN_00013150(local_330[iVar32 + 0xff],param_1);
    iVar32 = iVar15;
  } while (iVar15 != 0);
LAB_0000c82a:
  if (bVar5) goto LAB_0000c19e;
  *puVar30 = 0;
LAB_0000c836:
  iVar25 = iVar25 + 1;
  goto LAB_0000c19e;
LAB_0000c640:
  do {
    iVar15 = iVar17 + -1;
    FUN_00013150(local_330[iVar17 + 0xff],param_1);
    iVar17 = iVar15;
  } while (iVar15 != 0);
LAB_0000c686:
  if (uVar28 == 0) goto LAB_0000cb96;
  if (!bVar5) {
    *puVar30 = 0;
    iVar25 = iVar25 + 1;
  }
LAB_0000cb7a:
  pbVar24 = pbVar24 + uVar28;
  goto LAB_0000c19e;
LAB_0000cafc:
  for (; pbVar16 < pbVar35; pbVar35 = pbVar35 + -1) {
    FUN_00013150(pbVar35[-1],param_1);
  }
LAB_0000cb96:
  if (local_2c != DAT_0003d7a8) {
    FUN_0000d1dc(iVar25);
  }
  return;
}
