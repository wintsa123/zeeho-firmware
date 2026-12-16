// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_0001f204、sqlite3_randomness、FUN_0001f218、FUN_0001f0c4，操作全局量 LAB_00040b14、LAB_00040ce8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040a6c
// 地址：0x40a6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00040a6c(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  uint uVar19;
  uint uVar20;
  void *__s2;
  uint uVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  ulonglong uVar25;
  uint local_a8;
  uint local_a0;
  int iStack_9c;
  int local_90;
  int local_64;
  int local_60;
  int *local_5c;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint uStack_2c;

  iVar5 = 1;
  local_64 = param_2;
  if (param_4 != 0) {
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      piVar10 = &local_64;
      iVar5 = 0;
      do {
        puVar8 = (uint *)(param_2 + 0x14);
        if (*puVar8 <= param_3) {
          piVar10 = (int *)(param_2 + 0xc);
        }
        param_2 = *(int *)(param_2 + 0xc);
        if (*puVar8 <= param_3) {
          iVar5 = iVar5 + 1;
        }
        *piVar10 = param_2;
      } while (param_2 != 0);
    }
  }
  iVar22 = local_64;
  iVar11 = *(int *)(local_64 + 0x14);
  *(int *)(param_1 + 200) = iVar5 + *(int *)(param_1 + 200);
  if (iVar11 == 1) {
    uVar15 = *(uint *)(*(int *)(local_64 + 0x10) + 0x70);
    uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18) + 1;
    uVar15 = uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
    *(uint *)(*(int *)(local_64 + 4) + 0x18) = uVar15;
    *(uint *)(*(int *)(local_64 + 4) + 0x5c) = uVar15;
    *(undefined4 *)(*(int *)(local_64 + 4) + 0x60) = 0x5a012e00;
  }
  uVar16 = *(uint *)(param_1 + 0xa0);
  iVar11 = *(int *)(param_1 + 0xd8);
  bVar1 = *(byte *)(param_1 + 0xb);
  uVar17 = (uint)bVar1;
  __s2 = (void *)**(undefined4 **)(iVar11 + 0x20);
  iVar5 = memcmp((void *)(iVar11 + 0x34),__s2,0x30);
  uVar15 = 0;
  if (iVar5 != 0) {
    uVar15 = *(int *)((int)__s2 + 0x10) + 1;
  }
  if (*(short *)(iVar11 + 0x28) == 0) {
    if (*(int *)((int)__s2 + 0x60) == 0) {
      uVar6 = *(undefined4 *)(iVar11 + 4);
      cVar14 = *(char *)(iVar11 + 0x2b);
LAB_00040b14:
      if (cVar14 == '\0') {
        FUN_0001f204(uVar6,3);
      }
    }
    else {
      sqlite3_randomness(4,&local_48);
      if ((*(char *)(iVar11 + 0x2b) == '\0') &&
         (uVar7 = FUN_0001f218(*(undefined4 *)(iVar11 + 4),4), uVar7 != 0)) {
        if (uVar7 != 5) {
          return uVar7;
        }
        uVar6 = *(undefined4 *)(iVar11 + 4);
        cVar14 = *(char *)(iVar11 + 0x2b);
        goto LAB_00040b14;
      }
      FUN_0001f0c4(iVar11,local_48);
      if (*(char *)(iVar11 + 0x2b) == '\0') {
        FUN_0001f278(*(undefined4 *)(iVar11 + 4),4);
        uVar6 = *(undefined4 *)(iVar11 + 4);
        cVar14 = *(char *)(iVar11 + 0x2b);
        goto LAB_00040b14;
      }
    }
    iVar5 = 0;
    *(undefined2 *)(iVar11 + 0x28) = 0xffff;
    do {
      iVar5 = iVar5 + 1;
      uVar7 = FUN_0003e230(iVar11,&local_48,1,iVar5);
    } while (uVar7 == 0xffffffff);
    if (uVar7 != 0) {
      return uVar7;
    }
  }
  local_a8 = *(uint *)(iVar11 + 0x44);
  if (local_a8 == 0) {
    local_48 = 0x82067f37;
    local_40 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18;
    local_44 = 0x18e22d00;
    uVar7 = *(uint *)(iVar11 + 0x70);
    local_3c = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
    if (uVar7 == 0) {
      sqlite3_randomness(8,iVar11 + 0x54);
      iVar5 = local_44 + local_48;
    }
    else {
      iVar5 = -0x651753c9;
    }
    local_38 = *(int *)(iVar11 + 0x54);
    local_34 = *(int *)(iVar11 + 0x58);
    iVar12 = iVar5 + local_40 + local_48;
    iVar5 = iVar5 + local_3c + iVar12;
    uVar7 = local_38 + iVar12 + iVar5;
    local_30 = uVar7 * 0x1000000 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
    uVar21 = iVar5 + local_34 + uVar7;
    uStack_2c = uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                uVar21 >> 0x18;
    *(undefined1 *)(iVar11 + 0x41) = 0;
    *(undefined1 *)(iVar11 + 0x2f) = 1;
    iVar5 = **(int **)(iVar11 + 8);
    *(uint *)(iVar11 + 0x4c) = uVar7;
    *(uint *)(iVar11 + 0x50) = uVar21;
    *(uint *)(iVar11 + 0x24) = uVar16;
    pcVar18 = *(code **)(iVar5 + 0xc);
    uVar7 = (*pcVar18)(*(int **)(iVar11 + 8),&local_48,0x20,pcVar18,0);
    if (uVar7 != 0) {
      return uVar7;
    }
    if ((*(char *)(iVar11 + 0x30) != '\0' && uVar17 != 0) &&
       (uVar7 = (**(code **)(**(int **)(iVar11 + 8) + 0x14))(*(int **)(iVar11 + 8),uVar17 & 0x13),
       uVar7 != 0)) {
      return uVar7;
    }
  }
  local_5c = *(int **)(iVar11 + 8);
  uVar19 = uVar16 + 0x18;
  uVar21 = (uint)((ulonglong)local_a8 * (ulonglong)uVar19);
  uVar25 = VectorShiftRight(CONCAT44(uVar19,uVar19),0x20);
  uVar7 = uVar21 + 0x20;
  iStack_9c = (int)(uVar25 >> 0x20);
  local_58._0_4_ = 0;
  local_58._4_4_ = 0;
  iVar12 = 0;
  iVar9 = local_a8 * iStack_9c + (int)((ulonglong)local_a8 * (ulonglong)uVar19 >> 0x20) +
          (uint)(0xffffffdf < uVar21);
  iVar5 = iVar22;
  local_60 = iVar11;
  local_50 = uVar17;
  local_4c = uVar16;
  do {
    local_a0 = (uint)uVar25;
    uVar21 = param_3;
    if (uVar15 == 0) {
LAB_00040ce8:
      if ((param_4 == 0) || (*(int *)(iVar5 + 0xc) != 0)) {
        uVar21 = 0;
      }
LAB_00040cf8:
      local_a8 = local_a8 + 1;
      uVar21 = FUN_00025548(&local_60,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0x14),
                            uVar21,uVar7);
      if (uVar21 != 0) {
        return uVar21;
      }
      bVar24 = CARRY4(local_a0,uVar7);
      uVar7 = local_a0 + uVar7;
      iVar9 = iStack_9c + iVar9 + (uint)bVar24;
      *(ushort *)(iVar5 + 0x18) = *(ushort *)(iVar5 + 0x18) | 0x40;
      iVar12 = iVar5;
    }
    else {
      uVar13 = (param_4 ^ 1) & 1;
      if (*(int *)(iVar5 + 0xc) != 0) {
        uVar13 = 1;
      }
      if (uVar13 == 0) goto LAB_00040cf8;
      local_48 = 0;
      FUN_0003dc74(iVar11,*(undefined4 *)(iVar5 + 0x14),&local_48);
      if (local_48 < uVar15) goto LAB_00040ce8;
      local_90 = (int)((ulonglong)(local_48 - 1) * (uVar25 & 0xffffffff));
      if (local_48 < *(uint *)(iVar11 + 0x68) || *(uint *)(iVar11 + 0x68) == 0) {
        *(uint *)(iVar11 + 0x68) = local_48;
      }
      pcVar18 = *(code **)(**(int **)(iVar11 + 8) + 0xc);
      uVar21 = (*pcVar18)(*(int **)(iVar11 + 8),*(undefined4 *)(iVar5 + 4),uVar16,pcVar18,
                          local_90 + 0x38);
      if (uVar21 != 0) {
        return uVar21;
      }
      *(ushort *)(iVar5 + 0x18) = *(ushort *)(iVar5 + 0x18) & 0xffbf;
    }
    iVar5 = *(int *)(iVar5 + 0xc);
  } while (iVar5 != 0);
  if (param_4 == 0) {
    iVar5 = *(int *)(iVar11 + 0x44);
    uVar15 = 0;
    bVar24 = false;
    goto LAB_00040eca;
  }
  if (*(int *)(iVar11 + 0x68) != 0) {
    uVar15 = *(int *)(iVar11 + 0x24) + 0x18;
    puVar8 = (uint *)sqlite3_malloc(uVar15);
    if (puVar8 == (uint *)0x0) {
      return 7;
    }
    if (*(int *)(iVar11 + 0x68) == 1) {
      iVar5 = 0x18;
      iVar23 = 0;
    }
    else {
      uVar21 = *(int *)(iVar11 + 0x68) - 2;
      lVar2 = (ulonglong)uVar21 * (ulonglong)uVar15;
      uVar13 = (uint)lVar2;
      iVar5 = uVar13 + 0x30;
      iVar23 = uVar21 * ((int)uVar15 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20) +
               (uint)(0xffffffcf < uVar13);
    }
    pcVar18 = *(code **)(**(int **)(iVar11 + 8) + 8);
    uVar21 = (*pcVar18)(*(int **)(iVar11 + 8),puVar8,8,pcVar18,iVar5,iVar23);
    uVar20 = *puVar8;
    uVar13 = *(uint *)(iVar11 + 0x68);
    *(uint *)(iVar11 + 0x4c) =
         uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
         uVar20 >> 0x18;
    uVar20 = puVar8[1];
    *(undefined4 *)(iVar11 + 0x68) = 0;
    *(uint *)(iVar11 + 0x50) =
         uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
         uVar20 >> 0x18;
    bVar24 = local_a8 == uVar13;
    if (uVar13 <= local_a8) {
      bVar24 = uVar21 == 0;
    }
    if (bVar24) {
      uVar25 = VectorShiftRight(CONCAT44(uVar15,uVar15),0x20);
      do {
        iVar5 = (int)((ulonglong)(uVar13 - 1) * (uVar25 & 0xffffffff)) + 0x20;
        pcVar18 = *(code **)(**(int **)(iVar11 + 8) + 8);
        uVar21 = (*pcVar18)(*(int **)(iVar11 + 8),puVar8,uVar15,pcVar18,iVar5);
        if (uVar21 != 0) {
          sqlite3_free(puVar8);
          return uVar21;
        }
        uVar21 = *puVar8;
        uVar20 = puVar8[1];
        uVar13 = uVar13 + 1;
        FUN_000254d0(iVar11,uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                            (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18,
                     uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                     uVar20 >> 0x18,puVar8 + 6,&local_48);
        pcVar18 = *(code **)(**(int **)(iVar11 + 8) + 0xc);
        uVar21 = (*pcVar18)(*(int **)(iVar11 + 8),&local_48,0x18,pcVar18,iVar5);
        bVar24 = local_a8 == uVar13;
        if (uVar13 <= local_a8) {
          bVar24 = uVar21 == 0;
        }
      } while (bVar24);
    }
    sqlite3_free(puVar8);
    if (uVar21 != 0) {
      return uVar21;
    }
  }
  uVar15 = uVar17 & 0x20;
  if ((bVar1 & 0x20) == 0) {
LAB_00040f78:
    if (*(char *)(iVar11 + 0x2f) == '\0') {
      iVar5 = *(int *)(iVar11 + 0x44);
      bVar24 = 0 < (int)uVar15;
      goto LAB_00040eca;
    }
    uVar17 = *(uint *)(iVar11 + 0x10);
    iVar5 = *(int *)(iVar11 + 0x14);
    if (-1 < iVar5) {
      uVar7 = 0;
      goto LAB_00040f94;
    }
    iVar5 = *(int *)(iVar11 + 0x44);
  }
  else {
    if (*(char *)(iVar11 + 0x31) != '\0') {
      pcVar18 = *(code **)(**(int **)(iVar11 + 8) + 0x2c);
      if (pcVar18 == (code *)0x0) {
        uVar15 = 0x1000;
        iVar5 = 0;
      }
      else {
        uVar15 = (*pcVar18)();
        if ((int)uVar15 < 0x20) {
          uVar15 = 0x200;
          iVar5 = 0;
        }
        else {
          if (0xffff < (int)uVar15) {
            uVar15 = 0x10000;
          }
          iVar5 = (int)uVar15 >> 0x1f;
        }
      }
      local_58 = FUN_0007dbd8(uVar7 + uVar15 + -1,
                              iVar9 + iVar5 + (uint)CARRY4(uVar7,uVar15) + -1 +
                              (uint)(uVar7 + uVar15 != 0),uVar15,iVar5);
      local_58 = local_58 * CONCAT44(iVar5,uVar15);
      bVar24 = uVar7 < (uint)local_58;
      iVar5 = (int)((ulonglong)local_58 >> 0x20);
      if ((int)((iVar9 - iVar5) - (uint)bVar24) < 0 ==
          (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)bVar24))) {
        if (local_58 == CONCAT44(iVar9,uVar7)) goto LAB_0004110e;
        uVar15 = 0;
      }
      else {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
          uVar21 = local_a0 + uVar7;
          iVar9 = iStack_9c + iVar9 + (uint)CARRY4(local_a0,uVar7);
          uVar17 = FUN_00025548(&local_60,*(undefined4 *)(iVar12 + 4),*(undefined4 *)(iVar12 + 0x14)
                                ,param_3,uVar7);
          if (uVar17 != 0) {
            return uVar17;
          }
          uVar7 = uVar21;
        } while ((int)((iVar9 - local_58._4_4_) - (uint)(uVar21 < (uint)local_58)) < 0 !=
                 (SBORROW4(iVar9,local_58._4_4_) !=
                 SBORROW4(iVar9 - local_58._4_4_,(uint)(uVar21 < (uint)local_58))));
      }
      goto LAB_00040f78;
    }
LAB_0004110e:
    uVar7 = (**(code **)(*local_5c + 0x14))(local_5c,uVar17 & 0x13);
    uVar15 = 0;
    if (*(char *)(iVar11 + 0x2f) != '\0') {
      uVar17 = *(uint *)(iVar11 + 0x10);
      iVar5 = *(int *)(iVar11 + 0x14);
      uVar15 = 0;
      if (iVar5 < 0) goto LAB_00040fd0;
LAB_00040f94:
      lVar2 = (ulonglong)(local_a8 + uVar15) * (ulonglong)uVar19;
      uVar21 = (uint)lVar2;
      iVar9 = (local_a8 + uVar15) * iStack_9c + (int)((ulonglong)lVar2 >> 0x20);
      iVar23 = iVar9 + (uint)(0xffffffe0 < uVar21);
      bVar24 = uVar21 + 0x1f < uVar17;
      if ((int)((iVar23 - iVar5) - (uint)bVar24) < 0 ==
          (SBORROW4(iVar23,iVar5) != SBORROW4(iVar23 - iVar5,(uint)bVar24))) {
        uVar17 = uVar21 + 0x20;
        iVar5 = iVar9 + (uint)(0xffffffdf < uVar21);
      }
      FUN_00034624(iVar11 + 8,iVar11 + 0x6c,uVar17,iVar5);
      *(undefined1 *)(iVar11 + 0x2f) = 0;
    }
LAB_00040fd0:
    iVar5 = *(int *)(iVar11 + 0x44);
    if (uVar7 != 0) {
      return uVar7;
    }
  }
  bVar24 = 0 < (int)uVar15;
LAB_00040eca:
  iVar9 = iVar22;
  do {
    bVar3 = true;
    uVar17 = *(ushort *)(iVar9 + 0x18) & 0x40;
    if ((*(ushort *)(iVar9 + 0x18) & 0x40) != 0) {
      iVar5 = iVar5 + 1;
      uVar17 = FUN_0003ddd4(iVar11,iVar5,*(undefined4 *)(iVar9 + 0x14));
      bVar3 = uVar17 == 0;
    }
    iVar9 = *(int *)(iVar9 + 0xc);
    bVar4 = bVar3;
    if (iVar9 == 0) {
      bVar4 = false;
    }
  } while (bVar4);
  iVar9 = iVar5;
  if ((bool)(bVar24 & bVar3)) {
    do {
      iVar9 = iVar9 + 1;
      uVar17 = FUN_0003ddd4(iVar11,iVar9,*(undefined4 *)(iVar12 + 0x14));
    } while (uVar17 == 0 && 0 < (int)((uVar15 - iVar9) + iVar5));
  }
  if (uVar17 == 0) {
    *(int *)(iVar11 + 0x44) = iVar9;
    *(ushort *)(iVar11 + 0x42) = (ushort)uVar16 & 0xff00 | (ushort)(uVar16 >> 0x10);
    if (param_4 != 0) {
      *(uint *)(iVar11 + 0x48) = param_3;
      *(int *)(iVar11 + 0x3c) = *(int *)(iVar11 + 0x3c) + 1;
      FUN_0001f014(iVar11);
      *(int *)(iVar11 + 0xc) = iVar9;
    }
    iVar5 = *(int *)(param_1 + 0x60);
    if (iVar5 != 0) {
      do {
        FUN_00040a0c(iVar5,*(undefined4 *)(iVar22 + 0x14),*(undefined4 *)(iVar22 + 4));
        do {
          iVar22 = *(int *)(iVar22 + 0xc);
          if (iVar22 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x60);
        } while (iVar5 == 0);
      } while( true );
    }
  }
  return uVar17;
}
