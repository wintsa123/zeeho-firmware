// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_finalize、sqlite3_free、FUN_000220fc、FUN_00056a0c、memset，使用字符串 "ASC"，并访问全局量 LAB_00074b42，根据条件分支处理。
// 名称：FUN_00074808
// 地址：0x74808
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint * FUN_00074808(int *param_1,uint param_2,char *param_3,undefined4 param_4,undefined4 *param_5)

{
  short *psVar1;
  int iVar2;
  uint *puVar3;
  byte *__s;
  size_t sVar4;
  uint *puVar5;
  void *pvVar6;
  uint *puVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  bool bVar28;
  uint uVar29;
  undefined8 uVar30;
  byte *local_c8;
  uint *local_c4;
  uint *local_c0;
  void *local_bc;
  uint *local_a4;
  uint *local_78;
  int local_74;
  void *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 uStack_40;
  int local_3c;

  uVar16 = param_2 & 0xffff;
  iVar10 = *param_1;
  uVar24 = 0;
  if (uVar16 != 0) {
    uVar24 = *param_5;
  }
  uVar11 = (uint)(uVar16 != 0);
  iVar20 = 0;
  if ((param_2 & 0x10000) != 0) {
    iVar20 = param_5[uVar11];
    uVar11 = uVar11 + 1;
  }
  if ((param_2 & 0x20000) == 0) {
    iVar26 = 0;
  }
  else {
    iVar26 = param_5[uVar11];
    uVar11 = uVar11 + 1;
  }
  iVar22 = 0;
  if ((param_2 & 0x40000) != 0) {
    iVar22 = param_5[uVar11];
  }
  sqlite3_finalize(param_1[2]);
  sqlite3_free(param_1[0xb]);
  psVar1 = (short *)param_1[0x17];
  if ((psVar1 != (short *)0x0) && (*(undefined1 *)psVar1 = 0, *psVar1 == 0)) {
    FUN_000220fc();
  }
  FUN_00056a0c(param_1[3]);
  memset(param_1 + 1,0,0x5c);
  if ((iVar26 == 0) || (iVar2 = sqlite3_value_numeric_type(iVar26), iVar2 != 1)) {
    uVar30 = 0x8000000000000000;
  }
  else {
    uVar30 = sqlite3_value_int64(iVar26);
  }
  *(undefined8 *)(param_1 + 0x12) = uVar30;
  if ((iVar22 == 0) || (iVar2 = sqlite3_value_numeric_type(iVar22), iVar2 != 1)) {
    uVar30 = 0x7fffffffffffffff;
  }
  else {
    uVar30 = sqlite3_value_int64(iVar22);
  }
  *(undefined8 *)(param_1 + 0x14) = uVar30;
  if (param_3 == (char *)0x0) {
    cVar9 = *(char *)(iVar10 + 0xe7);
  }
  else {
    cVar9 = *param_3 == 'D';
  }
  *(char *)(param_1 + 0xd) = cVar9;
  *(short *)(param_1 + 1) = (short)param_2;
  if ((param_2 & 0xfffe) != 0) {
    __s = (byte *)sqlite3_value_text(uVar24);
    if ((__s == (byte *)0x0) && (iVar26 = sqlite3_value_type(uVar24), iVar26 != 5)) {
      return (uint *)0x7;
    }
    param_1[4] = 0;
    local_58 = 0;
    if (iVar20 != 0) {
      local_58 = sqlite3_value_int(iVar20);
      param_1[4] = local_58;
    }
    local_5c = *(uint **)(iVar10 + 0x24);
    local_54 = *(int *)(iVar10 + 0x1c);
    local_4c = *(uint *)(iVar10 + 0x18);
    local_50 = (uint)*(byte *)(iVar10 + 0xe4);
    local_44 = 0;
    uStack_40 = 0;
    local_3c = 0;
    local_48 = uVar16 - 2;
    if (__s != (byte *)0x0) {
      local_c4 = (uint *)strlen((char *)__s);
      puVar3 = (uint *)0x0;
      local_a4 = (uint *)0x0;
      local_78 = (uint *)0x0;
      local_c0 = (uint *)0x1;
      local_c8 = __s;
      if ((int)local_c4 < 1) goto LAB_00074b42;
LAB_00074a18:
      pbVar27 = local_c8;
      puVar18 = local_c4;
      while( true ) {
        uVar16 = (uint)*pbVar27;
        bVar28 = 0x1f < uVar16;
        if (uVar16 != 0x20) {
          bVar28 = 3 < uVar16 - 9;
        }
        if (bVar28 && (uVar16 != 0x20 && uVar16 - 9 != 4)) break;
        puVar18 = (uint *)((int)puVar18 + -1);
        pbVar27 = pbVar27 + 1;
        if (puVar18 == (uint *)0x0) goto LAB_00074a94;
      }
LAB_00074a2c:
      local_44 = 0;
      cVar9 = '\0';
      puVar17 = &DAT_000989e0;
      do {
        if (((cVar9 == '\0') &&
            (pbVar25 = (byte *)(uint)*(byte *)(puVar17 + 1), (int)pbVar25 <= (int)puVar18)) &&
           (iVar20 = memcmp(pbVar27,(void *)*puVar17,(size_t)pbVar25), iVar20 == 0)) {
          uVar16 = (uint)*(byte *)((int)puVar17 + 6);
          if (((uVar16 == 1) && (pbVar27[4] == 0x2f)) &&
             (uVar11 = pbVar27[5] - 0x30, (uVar11 & 0xff) < 10)) {
            pbVar14 = pbVar27 + 5;
            uVar21 = 0;
            do {
              pbVar25 = pbVar14 + (1 - (int)pbVar27);
              pbVar14 = pbVar14 + 1;
              uVar13 = (uint)*pbVar14;
              uVar21 = uVar21 * 10 + uVar11;
              uVar11 = uVar13 - 0x30;
            } while ((uVar11 & 0xff) < 10);
          }
          else {
            uVar13 = (uint)pbVar27[(int)pbVar25];
            uVar21 = 10;
          }
          if (4 < uVar13 - 9) {
            bVar28 = 0x21 < uVar13;
            if (uVar13 != 0x22) {
              bVar28 = uVar13 != 0x28;
            }
            if ((bVar28 && (uVar13 != 0x22 && uVar13 != 0x29)) && ((uVar13 & 0xdf) != 0))
            goto LAB_00074a82;
          }
          puVar18 = (uint *)FUN_0002963c(0x30);
          if (puVar18 == (uint *)0x0) {
            puVar5 = (uint *)0x7;
            goto LAB_00074e9e;
          }
          *puVar18 = uVar16;
          puVar18[1] = uVar21;
          pbVar25 = pbVar25 + ((int)pbVar27 - (int)local_c8);
          goto joined_r0x00074afe;
        }
LAB_00074a82:
        uVar16 = local_48;
        uVar11 = local_4c;
        if (puVar17 + 2 == (undefined4 *)&DAT_00098a00) goto LAB_00074bc8;
        cVar9 = *(char *)((int)puVar17 + 0xd);
        puVar17 = puVar17 + 2;
      } while( true );
    }
    param_1[3] = 0;
    iVar20 = 0;
    goto LAB_000750d6;
  }
  if (uVar16 == 0) {
    if (iVar26 == 0 && iVar22 == 0) {
      if (cVar9 == '\0') {
        pcVar12 = "ASC";
      }
      else {
        pcVar12 = "DESC";
      }
      iVar20 = sqlite3_mprintf("SELECT %s ORDER BY rowid %s",*(undefined4 *)(iVar10 + 0xd8),pcVar12)
      ;
    }
    else {
      if (cVar9 == '\0') {
        pcVar12 = "ASC";
      }
      else {
        pcVar12 = "DESC";
      }
      iVar20 = sqlite3_mprintf("SELECT %s WHERE rowid BETWEEN %lld AND %lld ORDER BY rowid %s",
                               *(undefined4 *)(iVar10 + 0xd8),param_1[0x12],param_1[0x13],uVar30,
                               pcVar12);
    }
    if (iVar20 == 0) {
      return (uint *)0x7;
    }
    puVar3 = (uint *)sqlite3_prepare_v2(*(undefined4 *)(iVar10 + 0xc),iVar20,0xffffffff,param_1 + 2,
                                        0);
    sqlite3_free(iVar20);
  }
  else {
    if (uVar16 != 1) goto LAB_00074944;
    puVar3 = (uint *)FUN_0006ede8(param_1,param_1 + 2);
    if (puVar3 != (uint *)0x0) {
      return puVar3;
    }
    puVar3 = (uint *)sqlite3_bind_value(param_1[2],1,uVar24);
  }
  if (puVar3 != (uint *)0x0) {
    return puVar3;
  }
LAB_00074944:
  puVar3 = (uint *)FUN_00074738(param_1);
  return puVar3;
LAB_00074bc8:
  if (*pbVar27 != 0x22) {
    if (0 < (int)local_4c) {
      uVar21 = 0;
      puVar17 = (undefined4 *)(local_54 + -4);
      do {
        puVar17 = puVar17 + 1;
        pcVar12 = (char *)*puVar17;
        sVar4 = strlen(pcVar12);
        if ((((int)sVar4 < (int)puVar18) && (pbVar27[sVar4] == 0x3a)) &&
           (iVar20 = sqlite3_strnicmp(pcVar12,pbVar27,sVar4), iVar20 == 0)) {
          pbVar27 = pbVar27 + (sVar4 - (int)local_c8) + 1;
          uVar11 = *local_5c;
          pbVar25 = local_c8 + (int)pbVar27;
          puVar15 = (uint *)((int)local_c4 - (int)pbVar27);
          uVar16 = uVar21;
          goto joined_r0x00074c32;
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 != uVar11);
    }
    pbVar27 = (byte *)0x0;
    uVar11 = *local_5c;
    pbVar25 = local_c8;
    puVar15 = local_c4;
joined_r0x00074c32:
    if ((int)puVar15 < 1) {
      puVar19 = (uint *)0x0;
    }
    else {
      pbVar14 = pbVar25 + -1;
      puVar19 = (uint *)0x0;
      do {
        pbVar14 = pbVar14 + 1;
        if (*pbVar14 == 0x22) break;
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (puVar15 != puVar19);
    }
    puVar5 = (uint *)FUN_0001a4d0(local_5c,local_58,pbVar25,puVar19,&local_74);
    if (puVar5 == (uint *)0x0) {
      local_6c = puVar5;
      local_68 = puVar5;
      local_64 = puVar5;
      local_60 = puVar5;
      puVar7 = (uint *)(**(code **)(uVar11 + 0x14))
                                 (local_74,&local_70,&local_6c,&local_68,&local_64,&local_60);
      if (puVar7 == (uint *)0x0) {
        puVar18 = (uint *)FUN_0002963c(local_6c + 0x24);
        if (puVar18 == (uint *)0x0) {
          puVar5 = (uint *)0x7;
          puVar19 = local_64;
        }
        else {
          *puVar18 = 5;
          puVar18[0x1d] = uVar16;
          puVar18[0x1c] = 1;
          puVar18[0x1e] = (uint)(puVar18 + 0x24);
          puVar18[5] = (uint)(puVar18 + 0xc);
          puVar18[0x1f] = (uint)local_6c;
          memcpy(puVar18 + 0x24,local_70,(size_t)local_6c);
          if (((int)local_64 < (int)puVar15) && (pbVar25[(int)local_64] == 0x2a)) {
            puVar18[0x20] = 1;
            local_64 = (uint *)((int)local_64 + 1);
          }
          puVar19 = local_64;
          if ((int)local_68 < 1) {
LAB_00074f38:
            puVar5 = (uint *)0x0;
          }
          else {
            pbVar25 = pbVar25 + (int)local_68;
            iVar20 = 0;
            iVar26 = 0;
            do {
              puVar5 = (uint *)((int)local_68 + -1);
              pbVar25 = pbVar25 + -1;
              if (*pbVar25 == 0x2d) {
                iVar20 = 1;
                iVar26 = iVar20;
              }
              else {
                if ((local_50 == 0) || (*pbVar25 != 0x5e)) {
                  if (iVar26 != 0) {
                    local_44 = iVar20;
                  }
                  goto LAB_00074f38;
                }
                puVar18[0x21] = 1;
              }
              local_68 = puVar5;
            } while (puVar5 != (uint *)0x0);
            puVar5 = (uint *)0x0;
            if (iVar26 != 0) {
              local_44 = iVar20;
            }
          }
        }
      }
      else {
        puVar18 = (uint *)0x0;
        if (puVar19 == (uint *)0x0 || puVar7 != (uint *)0x65) {
          puVar5 = puVar7;
        }
      }
      pbVar25 = pbVar27 + (int)puVar19;
      (**(code **)(uVar11 + 0x10))(local_74);
      goto joined_r0x00074d32;
    }
LAB_00074c5e:
    if (puVar5 == (uint *)0x65) goto LAB_00074a98;
LAB_00074e9e:
    local_c0 = puVar5;
    goto LAB_00074b82;
  }
  if ((int)puVar18 < 2) {
    if (puVar18 == (uint *)0x1) {
      puVar5 = (uint *)0x1;
      goto LAB_00074e9e;
    }
    puVar15 = (uint *)0x1;
    pbVar25 = pbVar27 + (2 - (int)local_c8);
  }
  else {
    puVar15 = (uint *)0x1;
    pbVar25 = pbVar27;
    while (pbVar25 = pbVar25 + 1, *pbVar25 != 0x22) {
      puVar15 = (uint *)((int)puVar15 + 1);
      if (puVar15 == puVar18) {
        puVar5 = (uint *)0x1;
        goto LAB_00074e9e;
      }
    }
    pbVar25 = (byte *)((int)puVar15 + (int)(pbVar27 + (1 - (int)local_c8)));
  }
  uVar16 = *local_5c;
  local_74 = 0;
  puVar5 = (uint *)FUN_0001a4d0(local_5c,local_58,pbVar27 + 1,(int)puVar15 + -1,&local_74);
  if (puVar5 == (uint *)0x0) {
    uVar11 = 0;
    uVar21 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar29 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    sVar4 = 0;
    puVar19 = puVar5;
    uVar23 = 0;
    local_bc = (void *)0x0;
    while( true ) {
      local_68 = (uint *)0x0;
      local_64 = (uint *)0x0;
      local_60 = (uint *)0x0;
      local_6c = (uint *)0x0;
      puVar5 = (uint *)(**(code **)(uVar16 + 0x14))
                                 (local_74,&local_70,&local_6c,&local_68,&local_64,&local_60);
      if (puVar5 != (uint *)0x0) break;
      puVar7 = (uint *)sqlite3_realloc(puVar19,uVar23 * 0x18 + 0x90);
      if (puVar7 == (uint *)0x0) goto LAB_00075010;
      pvVar6 = (void *)sqlite3_realloc(local_bc,(int)local_6c + sVar4);
      if (pvVar6 == (void *)0x0) {
        sqlite3_free(local_bc);
        local_bc = pvVar6;
        goto LAB_0007501c;
      }
      puVar7[uVar23 * 6 + 0x1e] = uVar11;
      puVar7[uVar23 * 6 + 0x1f] = uVar21;
      puVar7[uVar23 * 6 + 0x20] = uVar13;
      puVar7[uVar23 * 6 + 0x21] = uVar29;
      puVar7[uVar23 * 6 + 0x22] = uVar11;
      puVar7[uVar23 * 6 + 0x23] = uVar21;
      memcpy((void *)((int)pvVar6 + sVar4),local_70,(size_t)local_6c);
      sVar4 = sVar4 + (int)local_6c;
      puVar7[uVar23 * 6 + 0x1f] = (uint)local_6c;
      uVar8 = 0;
      if ((int)local_64 < (int)puVar15 + -1) {
        uVar8 = (uint)((pbVar27 + 1)[(int)local_64] == 0x2a);
      }
      puVar7[uVar23 * 6 + 0x20] = uVar8;
      uVar8 = 0;
      if (0 < (int)local_68) {
        uVar8 = (uint)(pbVar27[(int)local_68] == 0x5e);
      }
      puVar7[uVar23 * 6 + 0x21] = uVar8;
      puVar19 = puVar7;
      uVar23 = uVar23 + 1;
      local_bc = pvVar6;
    }
    (**(code **)(uVar16 + 0x10))(local_74);
    local_74 = 0;
    puVar18 = puVar19;
    if (puVar5 == (uint *)0x65) goto LAB_00074fa0;
joined_r0x00074d32:
    if (puVar5 != (uint *)0x0) goto LAB_00074c5e;
LAB_00074d34:
    if (puVar18 == (uint *)0x0) {
      local_c4 = (uint *)((int)local_c4 - (int)pbVar25);
      local_c8 = local_c8 + (int)pbVar25;
      goto LAB_00074b36;
    }
    uVar16 = *puVar18;
    if (uVar16 == 5) {
      if (local_44 != 0) {
        puVar5 = (uint *)FUN_0002963c(0x30);
        if (puVar5 != (uint *)0x0) {
          *puVar5 = 2;
          puVar5[4] = (uint)puVar18;
          puVar18[2] = (uint)puVar5;
          if (local_a4 != (uint *)0x0) {
            puVar5[3] = (uint)local_a4;
            local_a4[2] = (uint)puVar5;
          }
          local_c4 = (uint *)((int)local_c4 - (int)pbVar25);
          local_c8 = local_c8 + (int)pbVar25;
          local_a4 = puVar5;
          goto LAB_00074b36;
        }
        goto LAB_000751f6;
      }
    }
    else {
LAB_00074b00:
      if (puVar18[3] == 0) {
        if (local_c0 != (uint *)0x0) {
          FUN_00056a0c(puVar18);
          goto LAB_00074b82;
        }
        if (((puVar3 != (uint *)0x0) && (uVar16 == 1)) && (*puVar3 != 5)) goto LAB_00074b72;
        local_c4 = (uint *)((int)local_c4 - (int)pbVar25);
        FUN_0001a51c(&local_78,puVar3,puVar18);
        local_c8 = local_c8 + (int)pbVar25;
        local_c0 = (uint *)0x1;
        puVar3 = puVar18;
        goto LAB_00074b36;
      }
    }
  }
  else {
    uVar23 = 0;
    sVar4 = 0;
    puVar19 = (uint *)0x0;
    local_bc = (void *)0x0;
    puVar18 = puVar19;
    if (puVar5 != (uint *)0x65) goto joined_r0x00074d32;
LAB_00074fa0:
    puVar18 = (uint *)sqlite3_realloc(puVar19,sVar4 + 0x90 + uVar23 * 0x18);
    puVar7 = (uint *)0x0;
    if (puVar18 == (uint *)0x0) {
LAB_00075010:
      sqlite3_free(puVar19);
LAB_0007501c:
      if (local_74 != 0) {
        (**(code **)(uVar16 + 0x10))();
      }
      puVar5 = (uint *)0x7;
      sqlite3_free(local_bc);
      sqlite3_free(puVar7);
      goto LAB_00074e9e;
    }
    memset(puVar18,0,0x78);
    puVar5 = puVar18 + 0xc;
    *puVar18 = 5;
    puVar15 = puVar5 + uVar23 * 6 + 0x12;
    puVar18[0x1c] = uVar23;
    puVar18[0x1d] = local_48;
    puVar18[5] = (uint)puVar5;
    if (local_bc != (void *)0x0) {
      memcpy(puVar15,local_bc,sVar4);
      sqlite3_free(local_bc);
      puVar5 = (uint *)puVar18[5];
      uVar23 = puVar5[0x10];
    }
    if (0 < (int)uVar23) {
      uVar16 = 0;
      do {
        uVar16 = uVar16 + 1;
        puVar19 = puVar5 + 0x13;
        puVar5[0x12] = (uint)puVar15;
        puVar5 = puVar5 + 6;
        puVar15 = (uint *)((int)puVar15 + *puVar19);
      } while (uVar16 != uVar23);
      goto LAB_00074d34;
    }
    uVar16 = *puVar18;
joined_r0x00074afe:
    if (uVar16 != 5) goto LAB_00074b00;
  }
  if (local_c0 == (uint *)0x0) {
    puVar5 = (uint *)FUN_0002963c(0x30);
    if (puVar5 == (uint *)0x0) {
LAB_000751f6:
      local_c0 = (uint *)0x7;
      FUN_00056a0c(puVar18);
      goto LAB_00074b82;
    }
    *puVar5 = 3;
    FUN_0001a51c(&local_78,puVar3);
LAB_00074b66:
    if ((uVar16 != 5) && (*puVar5 == 1)) {
LAB_00074b72:
      FUN_00056a0c(puVar18);
      local_c0 = (uint *)0x1;
      goto LAB_00074b82;
    }
  }
  else {
    puVar5 = puVar3;
    if (puVar3 != (uint *)0x0) goto LAB_00074b66;
  }
  puVar3 = puVar18;
  if (local_78 == (uint *)0x0) {
    local_c4 = (uint *)((int)local_c4 - (int)pbVar25);
    local_c0 = local_78;
    local_c8 = local_c8 + (int)pbVar25;
    local_78 = puVar18;
  }
  else {
    puVar5[4] = (uint)puVar18;
    local_c4 = (uint *)((int)local_c4 - (int)pbVar25);
    puVar18[2] = (uint)puVar5;
    local_c8 = local_c8 + (int)pbVar25;
    local_c0 = (uint *)0x0;
  }
LAB_00074b36:
  if (0 < (int)local_c4) goto LAB_00074a18;
LAB_00074b42:
  if (local_c4 == (uint *)0x0) goto LAB_00074a94;
  puVar18 = local_c4;
  pbVar27 = local_c8;
  goto LAB_00074a2c;
LAB_00074ab6:
  do {
    puVar18 = puVar3;
    puVar3 = (uint *)puVar18[3];
  } while ((uint *)puVar18[3] != (uint *)0x0);
  puVar18[3] = (uint)local_78;
  local_78[2] = (uint)puVar18;
  param_1[3] = (int)local_a4;
  if (local_3c != 0) {
LAB_00074ad2:
    FUN_00056a0c(local_a4);
    param_1[3] = 0;
    goto LAB_00074bb4;
  }
LAB_000750b0:
  local_c0 = (uint *)FUN_00056ad4(param_1 + 3);
  iVar20 = param_1[3];
  if (local_c0 == (uint *)0x0) {
    local_c0 = (uint *)FUN_0001a568(iVar20,0xc);
    if (local_c0 == (uint *)0x0) {
LAB_000750d6:
      iVar26 = *param_1;
      local_6c = (uint *)0x0;
      local_68 = (uint *)0x0;
      local_64 = (uint *)0x0;
      FUN_000728d8(param_1,iVar20,&local_68,&local_64,&local_6c);
      if (((local_6c == (uint *)0x0) && (1 < (int)local_68)) && (*(char *)(iVar26 + 0xe4) != '\0'))
      {
        puVar3 = (uint *)sqlite3_malloc(((int)local_64 + (int)local_68 * 3) * 8);
        if (puVar3 == (uint *)0x0) {
          local_6c = (uint *)0x7;
        }
        else {
          puVar18 = puVar3 + (int)local_68 * 6;
          local_60 = puVar3;
          local_5c = puVar18;
          FUN_00066ad8(param_1,0,param_1[3],&local_60,&local_5c,&local_6c);
          local_64 = (uint *)((int)local_5c - (int)puVar18 >> 2);
          local_68 = (uint *)(((int)local_60 - (int)puVar3 >> 3) * -0x55555555);
          if ((local_6c == (uint *)0x0) &&
             (local_6c = (uint *)FUN_00072e7c(param_1,0,puVar3), local_6c == (uint *)0x0)) {
            puVar18 = puVar18 + -1;
            iVar20 = 0;
            do {
              if ((int)local_64 <= iVar20) break;
              puVar18 = puVar18 + 1;
              local_6c = (uint *)FUN_00072e7c(param_1,*puVar18,puVar3,local_68);
              iVar20 = iVar20 + 1;
            } while (local_6c == (uint *)0x0);
          }
          sqlite3_free(puVar3);
        }
      }
      FUN_00068010(param_1,param_1[3],&local_6c);
      puVar3 = local_6c;
      sqlite3_blob_close(*(undefined4 *)(iVar10 + 0xf4));
      *(undefined4 *)(iVar10 + 0xf4) = 0;
      if (puVar3 != (uint *)0x0) {
        return puVar3;
      }
      param_1[10] = param_1[0xb];
      param_1[8] = 0;
      param_1[9] = 0;
      goto LAB_00074944;
    }
  }
  goto LAB_00074b96;
LAB_00074a94:
  local_44 = 0;
LAB_00074a98:
  if (local_78 == (uint *)0x0) {
    local_c0 = (uint *)0x0;
  }
  if (local_c0 == (uint *)0x0) {
    if (local_a4 == (uint *)0x0) {
      param_1[3] = (int)local_78;
      local_a4 = local_78;
      if (local_3c != 0) goto LAB_00074ad2;
      iVar20 = 0;
      if (local_78 == (uint *)0x0) goto LAB_000750d6;
      goto LAB_000750b0;
    }
    puVar3 = local_a4;
    if (local_78 != (uint *)0x0) goto LAB_00074ab6;
  }
  local_c0 = (uint *)0x1;
LAB_00074b82:
  FUN_00056a0c(local_78);
  FUN_00056a0c(local_a4);
  iVar20 = 0;
  param_1[3] = 0;
LAB_00074b96:
  FUN_00056a0c(iVar20);
  param_1[3] = 0;
  if (local_c0 == (uint *)0x12) {
    FUN_0003e7ac(iVar10 + 8,"FTS expression tree is too large (maximum depth %d)",0xc);
    return (uint *)0x1;
  }
  if (local_c0 != (uint *)0x1) {
    return local_c0;
  }
LAB_00074bb4:
  FUN_0003e7ac(iVar10 + 8,"malformed MATCH expression: [%s]",__s);
  return (uint *)0x1;
}
