// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、memset、FUN_0001e378、FUN_0003ad74、FUN_0007d5b0，使用字符串 "no query solution"，并访问全局量 LAB_0003b8cc，根据条件分支处理。
// 名称：FUN_0003b7bc
// 地址：0x3b7bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b7bc(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  void *__src;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  size_t __n;
  int *piVar23;
  int iVar24;
  int iVar25;
  short sVar26;
  uint *puVar27;
  undefined1 uVar28;
  uint uVar29;
  uint *local_84;
  int local_7c;
  int local_78;
  uint *local_74;
  int local_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint *local_60;
  int local_5c;
  uint *local_54;
  undefined8 local_38;

  puVar12 = (undefined4 *)*param_1;
  uVar17 = (uint)*(byte *)((int)param_1 + 0x2a);
  uVar13 = *puVar12;
  if (uVar17 < 2) {
    local_7c = 1;
  }
  else if (uVar17 == 2) {
    local_7c = 5;
  }
  else {
    local_7c = 10;
  }
  if ((undefined4 *)param_1[2] == (undefined4 *)0x0 || param_2 == 0) {
    __n = 0;
    local_74 = (uint *)0x0;
  }
  else {
    local_74 = *(uint **)param_1[2];
    __n = (int)local_74 << 1;
  }
  iVar14 = __n + local_7c * (uVar17 + 8) * 8;
  puVar6 = (uint *)FUN_0001d5c0(uVar13,param_2,iVar14,iVar14 >> 0x1f);
  if (puVar6 == (uint *)0x0) {
    return 7;
  }
  local_84 = puVar6 + local_7c * 8;
  iVar14 = uVar17 * 4;
  *local_84 = 0;
  local_84[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_84[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_84[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_84[4] = 0;
  local_84[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_84[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_84[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar10 = local_84 + local_7c * 8;
  puVar21 = puVar6;
  do {
    puVar21[6] = (uint)puVar10;
    puVar21 = puVar21 + 8;
    puVar10 = puVar10 + uVar17;
  } while (puVar21 != puVar6 + local_7c * 0x10);
  local_60 = (uint *)(local_7c * 2 * iVar14 + (int)(local_84 + local_7c * 8));
  if (local_74 == (uint *)0x0) {
    uVar18 = puVar12[0x22];
    local_60 = local_74;
    if (0x2f < uVar18) {
      uVar18 = 0x30;
    }
    *(short *)(local_84 + 4) = (short)uVar18;
  }
  else {
    memset(local_60,0,__n);
    uVar18 = puVar12[0x22];
    if (0x2f < uVar18) {
      uVar18 = 0x30;
    }
    *(short *)(local_84 + 4) = (short)uVar18;
    uVar28 = SUB41(local_74,0);
    if (uVar17 != 0) {
      uVar28 = 0xff;
    }
    *(undefined1 *)((int)local_84 + 0x16) = uVar28;
  }
  if (uVar17 != 0) {
    local_64 = 0;
    local_6c = 0;
    local_5c = 0;
    local_68 = 0;
    local_70 = 1;
    puVar10 = puVar6;
    local_54 = local_84;
    do {
      local_84 = puVar10;
      puVar10 = local_84;
      if (local_70 != 0) {
        iVar24 = 0;
        local_78 = 0;
        puVar21 = local_54;
        do {
          puVar27 = (uint *)param_1[0xe];
          if (puVar27 != (uint *)0x0) {
            do {
              while( true ) {
                uVar29 = (uint)*(char *)((int)puVar21 + 0x16);
                local_38 = 0;
                uVar18 = *puVar21;
                uVar11 = puVar21[1];
                if ((puVar27[1] & ~uVar11) == 0 && (*puVar27 & ~uVar18) == 0) break;
LAB_0003b8cc:
                puVar27 = (uint *)puVar27[0xd];
                if (puVar27 == (uint *)0x0) goto LAB_0003ba60;
              }
              uVar15 = puVar27[2];
              uVar19 = puVar27[3];
              if (((uVar18 & uVar15) != 0 || (uVar11 & uVar19) != 0) ||
                 ((sVar26 = (short)puVar21[4], (int)(puVar27[9] << 0x11) < 0 && (sVar26 < 10))))
              goto LAB_0003b8cc;
              uVar7 = FUN_0001e378((int)*(short *)((int)puVar27 + 0x12),
                                   (int)(short)((short)puVar27[5] + sVar26));
              iVar8 = FUN_0001e378(uVar7,(int)(short)puVar21[5]);
              sVar26 = sVar26 + *(short *)((int)puVar27 + 0x16);
              if ((int)uVar29 < 0) {
                uVar29 = FUN_0003ad74(param_1,param_1[2],param_1[2] + 4,puVar21 + 6,
                                      (short)param_1[10],local_68 & 0xffff,puVar27,&local_38);
                if (-1 < (int)uVar29) goto LAB_0003b956;
LAB_0003bab6:
                iVar9 = iVar8;
                if (iVar24 == 0) goto LAB_0003babe;
LAB_0003b980:
                uVar28 = (undefined1)uVar29;
                iVar16 = 0;
                puVar20 = local_84;
                do {
                  iVar16 = iVar16 + 1;
                  iVar25 = iVar24;
                  if ((puVar20[1] == (uVar11 | uVar19) && *puVar20 == (uVar18 | uVar15)) &&
                     (-1 < (int)((uVar29 ^ *(byte *)((int)puVar20 + 0x16)) << 0x18))) {
                    if ((*(short *)((int)puVar20 + 0x12) < iVar9) ||
                       ((*(short *)((int)puVar20 + 0x12) == iVar9 && ((short)puVar20[4] <= sVar26)))
                       ) goto LAB_0003b8cc;
                    goto LAB_0003b9b8;
                  }
                  puVar20 = puVar20 + 8;
                } while (iVar16 != iVar24);
                if (iVar24 < local_7c) goto LAB_0003babe;
                if ((local_6c < iVar9) || (local_64 <= iVar8 && iVar9 == local_6c))
                goto LAB_0003b8cc;
                iVar24 = local_5c;
              }
              else {
                local_38 = *(undefined8 *)(puVar21 + 2);
LAB_0003b956:
                if ((int)local_74 <= (int)uVar29) goto LAB_0003bab6;
                if (*(short *)((int)local_60 + (short)uVar29 * 2) == 0) {
                  iVar9 = param_1[4];
                  iVar16 = FUN_0007d5b0(((int)local_74 - uVar29) * 100);
                  sVar4 = FUN_000178f8(iVar16,iVar16 >> 0x1f);
                  sVar4 = (short)param_2 + -0x32 + sVar4;
                  if ((int)((uint)*(ushort *)(param_1 + 10) << 0x11) < 0) {
                    iVar16 = (int)(short)iVar9;
                    if (param_2 <= (short)iVar9) {
                      iVar16 = param_2;
                    }
                  }
                  else {
                    iVar16 = param_2;
                  }
                  if (10 < iVar16) {
                    sVar5 = FUN_000178f8((int)(short)iVar16,(int)(short)iVar16 >> 0x1f);
                    sVar4 = sVar4 + -0x21 + sVar5;
                  }
                  *(short *)((int)local_60 + (short)uVar29 * 2) = sVar4;
                }
                iVar9 = FUN_0001e378(iVar8);
                if (iVar24 != 0) goto LAB_0003b980;
LAB_0003babe:
                uVar28 = (undefined1)uVar29;
                iVar25 = iVar24 + 1;
              }
              puVar20 = local_84 + iVar24 * 8;
LAB_0003b9b8:
              uVar29 = puVar27[3];
              uVar18 = puVar21[1];
              *puVar20 = *puVar21 | puVar27[2];
              puVar20[1] = uVar18 | uVar29;
              *(undefined1 *)((int)puVar20 + 0x16) = uVar28;
              *(short *)(puVar20 + 4) = sVar26;
              __src = (void *)puVar21[6];
              puVar20[2] = (uint)local_38;
              puVar20[3] = local_38._4_4_;
              *(short *)((int)puVar20 + 0x12) = (short)iVar9;
              *(short *)(puVar20 + 5) = (short)iVar8;
              memcpy((void *)puVar20[6],__src,local_68 * 4);
              *(uint **)(puVar20[6] + local_68 * 4) = puVar27;
              iVar24 = iVar25;
              if (iVar25 < local_7c) goto LAB_0003b8cc;
              local_6c = (int)*(short *)((int)local_84 + 0x12);
              local_64 = (int)(short)local_84[4];
              puVar20 = local_84 + 8;
              if (local_7c == 1) {
                local_5c = 0;
                goto LAB_0003b8cc;
              }
              iVar8 = 1;
              local_5c = 0;
              do {
                while( true ) {
                  iVar9 = iVar8;
                  iVar8 = (int)*(short *)((int)puVar20 + 0x12);
                  if (iVar8 <= local_6c) break;
                  iVar16 = (int)(short)puVar20[5];
LAB_0003ba46:
                  puVar20 = puVar20 + 8;
                  local_6c = iVar8;
                  iVar8 = iVar9 + 1;
                  local_64 = iVar16;
                  local_5c = iVar9;
                  if (local_7c == iVar9 + 1) goto LAB_0003ba4e;
                }
                if ((iVar8 == local_6c) && (iVar16 = (int)(short)puVar20[5], local_64 < iVar16))
                goto LAB_0003ba46;
                puVar20 = puVar20 + 8;
                iVar8 = iVar9 + 1;
              } while (local_7c != iVar9 + 1);
LAB_0003ba4e:
              puVar27 = (uint *)puVar27[0xd];
            } while (puVar27 != (uint *)0x0);
          }
LAB_0003ba60:
          local_78 = local_78 + 1;
          puVar21 = puVar21 + 8;
        } while (local_78 != local_70);
        local_70 = iVar24;
      }
      local_68 = local_68 + 1;
      if (uVar17 == local_68) goto LAB_0003bc80;
      local_84 = local_54;
      local_54 = puVar10;
      puVar10 = local_84;
    } while( true );
  }
LAB_0003bce4:
  if ((((*(ushort *)(param_1 + 10) & 0x180) == 0x100) &&
      (*(char *)((int)param_1 + 0x2f) == '\0' && param_2 != 0)) &&
     (iVar24 = FUN_0003ad74(param_1,param_1[3],param_1[3] + 4,local_84 + 6,0x80,uVar17 - 1 & 0xffff,
                            *(undefined4 *)(local_84[6] + iVar14 + -4),&local_38),
     *(int *)param_1[3] == iVar24)) {
    *(undefined1 *)((int)param_1 + 0x2f) = 2;
  }
  piVar23 = (int *)param_1[2];
  if (piVar23 != (int *)0x0) {
    uVar2 = *(ushort *)(param_1 + 10);
    uVar18 = (uint)uVar2;
    if ((uVar2 & 0x80) == 0) {
      cVar3 = *(char *)((int)local_84 + 0x16);
      *(char *)((int)param_1 + 0x2b) = cVar3;
      uVar29 = local_84[3];
      param_1[0x10] = local_84[2];
      param_1[0x11] = uVar29;
      if (cVar3 < '\x01') {
        *(byte *)((int)param_1 + 0x2b) = (byte)uVar2 & 0x80;
        if (uVar17 == 0) goto LAB_0003bc62;
        iVar24 = *(int *)(local_84[6] + iVar14 + -4);
        uVar29 = *(uint *)(iVar24 + 0x24);
        if ((-1 < (int)(uVar29 << 0x13)) && ((uVar29 & 0x104) != 0x104)) {
          local_38 = 0;
          iVar24 = FUN_0003ad74(param_1,piVar23,piVar23 + 1,local_84 + 6,0x800,uVar17 - 1 & 0xffff,
                                iVar24,&local_38);
          piVar23 = (int *)param_1[2];
          if (*piVar23 == iVar24) {
            *(undefined1 *)(param_1 + 0xc) = 1;
            param_1[0x10] = (uint)local_38;
            param_1[0x11] = local_38._4_4_;
          }
          uVar18 = (uint)*(ushort *)(param_1 + 10);
        }
      }
    }
    else if ((int)*(char *)((int)local_84 + 0x16) == *piVar23) {
      *(undefined1 *)((int)param_1 + 0x2f) = 2;
    }
    if (((int)(uVar18 << 0x16) < 0) &&
       (uVar17 != 0 && (int)*(char *)((int)param_1 + 0x2b) == *piVar23)) {
      local_38 = 0;
      iVar14 = FUN_0003ad74(param_1,piVar23,piVar23 + 1,local_84 + 6,0,uVar17 - 1 & 0xffff,
                            *(undefined4 *)(iVar14 + local_84[6] + -4),&local_38);
      if (*(int *)param_1[2] == iVar14) {
        *(undefined1 *)(param_1 + 0xb) = 1;
        param_1[0x10] = (uint)local_38;
        param_1[0x11] = local_38._4_4_;
      }
    }
  }
LAB_0003bc62:
  *(short *)(param_1 + 0x12) = (short)local_84[4];
  FUN_0001cfe0(uVar13,puVar6);
  return 0;
LAB_0003bc80:
  if (local_70 == 0) {
    FUN_000355e4(puVar12,"no query solution");
    FUN_0001cfe0(uVar13,puVar6);
    return 1;
  }
  if (local_70 != 1) {
    puVar10 = local_84 + local_70 * 8;
    puVar21 = local_84 + 8;
    do {
      if (*(short *)((int)puVar21 + 0x12) < *(short *)((int)local_84 + 0x12)) {
        local_84 = puVar21;
      }
      puVar21 = puVar21 + 8;
    } while (puVar10 != puVar21);
  }
  iVar24 = 0;
  piVar23 = (int *)(local_84[6] - 4);
  piVar22 = param_1;
  do {
    piVar23 = piVar23 + 1;
    iVar8 = *piVar23;
    iVar24 = iVar24 + 1;
    piVar22[0xcc] = iVar8;
    bVar1 = *(byte *)(iVar8 + 0x10);
    *(byte *)(piVar22 + 199) = bVar1;
    piVar22[0xbd] = *(int *)((uint)bVar1 * 0x48 + param_1[1] + 0x34);
    piVar22 = piVar22 + 0x14;
  } while (iVar24 < (int)uVar17);
  goto LAB_0003bce4;
}
