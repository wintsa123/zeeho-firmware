// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_001c02d0，操作全局量 LAB_001c04fc、LAB_001c09e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c0434
// 地址：0x1c0434
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c0434(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  size_t __n;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  void *pvVar21;
  int iVar22;
  void *pvVar23;
  uint uVar24;
  int iVar25;
  void *pvVar26;
  uint uVar27;
  int iVar28;
  bool bVar29;
  int local_7c;
  int local_78;
  int local_74;
  bool local_70;
  int *local_5c;
  undefined2 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  local_74 = *(int *)(param_1 + 0xb4);
  uVar24 = *(uint *)(local_74 + 0x3318);
  iVar18 = *(int *)(local_74 + 0x3348);
  iVar15 = param_3 >> (uVar24 & 0xff);
  iVar10 = param_2 >> (uVar24 & 0xff);
  iVar22 = iVar15 * iVar18;
  iVar4 = *(int *)(param_1 + 0xb8);
  iVar12 = iVar22 + iVar10;
  iVar9 = iVar12 * 0x94 + *(int *)(param_1 + 0xd90);
  iVar16 = *(int *)(iVar4 + 0x684);
  iVar20 = *(int *)(iVar16 + iVar12 * 4);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x1ddc) + iVar12);
  if ((*(char *)(iVar4 + 0x2a) == '\0') || (*(char *)(iVar4 + 0x35) != '\0')) {
    local_38 = (uint)(iVar10 == 0);
    local_78 = *(int *)(local_74 + 0x334c) + -1;
    local_34 = (uint)(iVar15 == 0);
    local_2c = (uint)(local_78 == iVar15);
    local_30 = (uint)(iVar18 + -1 == iVar10);
    if (cVar1 != '\0') {
      iVar4 = 0;
      goto LAB_001c04fc;
    }
    if (iVar10 != 0) {
      bVar2 = false;
      local_70 = false;
      goto LAB_001c09e2;
    }
    bVar2 = false;
    local_70 = false;
    bVar3 = false;
    bVar29 = false;
    if (iVar18 == 1) goto LAB_001c07b4;
LAB_001c0884:
    local_5c._0_1_ = false;
    bVar2 = bVar29;
LAB_001c0888:
    bVar29 = local_5c._0_1_;
    if ((cVar1 == '\0') &&
       (*(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) !=
        *(int *)(*(int *)(param_1 + 0x1dc4) + (iVar12 + 1) * 4))) {
      bVar29 = true;
    }
    local_44 = CONCAT11(bVar29,(undefined1)local_44);
  }
  else {
    local_38 = (uint)(iVar10 == 0);
    local_78 = *(int *)(local_74 + 0x334c) + -1;
    local_34 = (uint)(iVar15 == 0);
    local_2c = (uint)(iVar15 == local_78);
    local_30 = (uint)(iVar10 == iVar18 + -1);
    if (iVar10 == 0) {
      bVar2 = true;
      local_70 = false;
      bVar3 = false;
      if (iVar18 != 1) goto LAB_001c0a12;
    }
    else {
      bVar2 = true;
      bVar29 = *(int *)(*(int *)(iVar4 + 0x68c) + *(int *)(iVar16 + iVar12 * 4 + -4) * 4) !=
               *(int *)(*(int *)(iVar4 + 0x68c) + iVar20 * 4);
      local_70 = bVar29;
      if (cVar1 == '\0') {
LAB_001c09e2:
        bVar29 = local_70;
        if (*(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) !=
            *(int *)(*(int *)(param_1 + 0x1dc4) + (iVar12 + -1) * 4)) {
          bVar29 = true;
        }
      }
      local_44 = (ushort)bVar29;
      bVar3 = local_70;
      if (iVar10 != iVar18 + -1) {
        bVar29 = bVar2;
        if (!bVar2) goto LAB_001c0884;
LAB_001c0a12:
        local_5c._0_1_ =
             *(int *)(*(int *)(iVar4 + 0x68c) + *(int *)(iVar16 + iVar12 * 4 + 4) * 4) !=
             *(int *)(*(int *)(iVar4 + 0x68c) + iVar20 * 4);
        goto LAB_001c0888;
      }
    }
LAB_001c07b4:
    local_70 = bVar3;
    local_5c._0_1_ = false;
  }
  iVar13 = iVar18 + -1;
  bVar7 = 0;
  if (iVar15 != 0) {
    bVar7 = 0;
    if ((bVar2) &&
       (bVar7 = 0,
       *(int *)(*(int *)(iVar4 + 0x68c) + *(int *)(iVar16 + (iVar12 - iVar18) * 4) * 4) !=
       *(int *)(*(int *)(iVar4 + 0x68c) + iVar20 * 4))) {
      bVar7 = 1;
    }
    bVar8 = bVar7;
    if ((cVar1 == '\0') &&
       (*(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) !=
        *(int *)(*(int *)(param_1 + 0x1dc4) + ((iVar22 - iVar18) + iVar10) * 4))) {
      bVar8 = 1;
    }
    local_40 = (ushort)bVar8;
  }
  if (iVar15 == local_78) {
    bVar8 = 0;
  }
  else {
    if (bVar2) {
      bVar8 = 0;
      if (*(int *)(*(int *)(iVar4 + 0x68c) + *(int *)(iVar16 + (iVar18 + iVar12) * 4) * 4) !=
          *(int *)(*(int *)(iVar4 + 0x68c) + iVar20 * 4)) {
        bVar8 = 1;
      }
    }
    else {
      bVar8 = 0;
    }
    bVar6 = bVar8;
    if ((cVar1 == '\0') &&
       (*(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) !=
        *(int *)(*(int *)(param_1 + 0x1dc4) + (iVar18 + iVar22 + iVar10) * 4))) {
      bVar6 = 1;
    }
    local_40 = CONCAT11(bVar6,(undefined1)local_40);
  }
  if (iVar10 == 0) {
    if (iVar15 == 0) {
      if (iVar18 != 1) goto LAB_001c0ac2;
    }
    else if (iVar18 != 1) {
LAB_001c0ab2:
      if (cVar1 == '\0') {
        iVar4 = iVar22 - iVar18;
LAB_001c09aa:
        if (*(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) ==
            *(int *)(*(int *)(param_1 + 0x1dc4) + (iVar4 + iVar10 + 1) * 4)) goto LAB_001c0ab8;
        bVar7 = 1;
      }
      else {
LAB_001c0ab8:
        bVar7 = local_5c._0_1_ | bVar7;
      }
      local_3c._0_2_ = CONCAT11(bVar7,(undefined1)local_3c);
      local_3c = (uint)(ushort)local_3c;
      goto LAB_001c0ac2;
    }
    goto LAB_001c0b60;
  }
  if (iVar15 == 0) {
    if (iVar10 == iVar13) goto LAB_001c0b16;
LAB_001c0ac2:
    if (iVar15 != local_78) {
      if (cVar1 == '\0') {
        iVar20 = *(int *)(param_1 + 0x1dc4);
        iVar16 = iVar10 + iVar18 + iVar22;
        piVar14 = (int *)(iVar20 + iVar12 * 4);
        if (*(int *)(iVar20 + iVar12 * 4) == *(int *)(iVar20 + (iVar16 + 1) * 4)) {
          local_3c._0_3_ = CONCAT12(local_5c._0_1_ | bVar8,(ushort)local_3c);
          local_3c = (uint)(uint3)local_3c;
          if (iVar10 == 0) goto LAB_001c0b60;
          goto LAB_001c0b2a;
        }
        iVar4 = 1;
        local_3c._0_3_ = CONCAT12(1,(ushort)local_3c);
        local_3c = (uint)(uint3)local_3c;
        if (iVar10 == 0) goto LAB_001c04fc;
        goto LAB_001c0b02;
      }
      local_3c._0_3_ = CONCAT12(local_5c._0_1_ | bVar8,(ushort)local_3c);
      local_3c = (uint)(uint3)local_3c;
      if (iVar10 == 0) goto LAB_001c0b60;
      goto LAB_001c0b4c;
    }
  }
  else {
    if ((cVar1 == '\0') &&
       (iVar4 = iVar22 - iVar18,
       *(int *)(*(int *)(param_1 + 0x1dc4) + iVar12 * 4) !=
       *(int *)(*(int *)(param_1 + 0x1dc4) + (iVar10 + iVar4 + -1) * 4))) {
      local_3c = 1;
      if (iVar10 != iVar13) goto LAB_001c09aa;
    }
    else {
      local_3c = (uint)(local_70 | bVar7);
      if (iVar10 != iVar13) goto LAB_001c0ab2;
    }
LAB_001c0b16:
    if (iVar15 != local_78) {
      if (cVar1 == '\0') {
LAB_001c0b2a:
        iVar16 = iVar10 + iVar18 + iVar22;
        iVar20 = *(int *)(param_1 + 0x1dc4);
        piVar14 = (int *)(iVar12 * 4 + iVar20);
LAB_001c0b02:
        if (*piVar14 == *(int *)(iVar20 + (iVar16 + -1) * 4)) goto LAB_001c0b4c;
        bVar8 = 1;
      }
      else {
LAB_001c0b4c:
        bVar8 = bVar8 | local_70;
      }
      iVar4 = 1;
      local_3c = CONCAT13(bVar8,(uint3)local_3c);
      goto LAB_001c04fc;
    }
  }
LAB_001c0b60:
  iVar4 = 1;
LAB_001c04fc:
  local_7c = iVar9;
  do {
    iVar22 = local_7c - iVar9;
    iVar16 = iVar22 * 4;
    uVar27 = *(uint *)(local_74 + 0x38);
    uVar5 = *(uint *)(local_74 + iVar16 + 0x3370);
    uVar19 = *(uint *)(local_74 + iVar16 + 0x337c);
    iVar20 = *(int *)(*(int *)(param_1 + 0xa0) + iVar22 * 4);
    iVar13 = *(int *)(*(int *)(param_1 + 0xa0) + iVar16 + 0x20);
    iVar12 = param_2 >> (uVar5 & 0xff);
    iVar25 = 1 << (uVar24 & 0xff);
    pvVar21 = (void *)(iVar12 << (uVar27 & 0xff));
    iVar17 = *(int *)(iVar16 + *(int *)(param_1 + 0xa4) + 0x20);
    iVar18 = param_3 >> (uVar19 & 0xff);
    iVar12 = (*(int *)(local_74 + 0x3340) >> (uVar5 & 0xff)) - iVar12;
    iVar28 = iVar25 >> (uVar5 & 0xff);
    iVar25 = iVar25 >> (uVar19 & 0xff);
    iVar16 = (*(int *)(local_74 + 0x3344) >> (uVar19 & 0xff)) - iVar18;
    if (iVar28 <= iVar12) {
      iVar12 = iVar28;
    }
    if (iVar25 <= iVar16) {
      iVar16 = iVar25;
    }
    pvVar26 = (void *)((int)pvVar21 + iVar20 + iVar13 * iVar18);
    pvVar11 = (void *)((int)pvVar21 +
                      *(int *)(*(int *)(param_1 + 0xa4) + iVar22 * 4) + iVar17 * iVar18);
    if (*(char *)(local_7c + 0x8e) == '\x01') {
      if (0 < iVar16) {
        iVar20 = 0;
        pvVar21 = pvVar26;
      }
      pvVar23 = pvVar11;
      if (0 < iVar16) {
        do {
          iVar20 = iVar20 + 1;
          pvVar23 = memcpy(pvVar23,pvVar21,iVar12 << (uVar27 & 0xff));
          pvVar21 = (void *)((int)pvVar21 + iVar13);
          pvVar23 = (void *)((int)pvVar23 + iVar17);
        } while (iVar16 != iVar20);
      }
      (**(code **)(param_1 + 0x173c))
                (pvVar26,pvVar11,iVar13,iVar17,iVar9,&local_38,iVar12,iVar16,iVar22);
LAB_001c06ca:
      FUN_001c02d0(param_1,param_2,param_3,iVar12,iVar16,iVar22);
      *(undefined1 *)(local_7c + 0x8e) = 3;
    }
    else if (*(char *)(local_7c + 0x8e) == '\x02') {
      uVar24 = local_34;
      if (local_38 == 0) {
        iVar18 = *(int *)(param_1 + 0xd90);
        iVar20 = *(int *)(local_74 + 0x3348);
        if (*(char *)((iVar15 * iVar20 + iVar10 + -1) * 0x94 + iVar18 + iVar22 + 0x8e) == '\x03') {
          if (local_34 == 0) goto LAB_001c073e;
          uVar24 = local_2c;
          if (local_2c != 0) goto LAB_001c086c;
LAB_001c064c:
          local_5c = (int *)(local_74 + 0x3348);
          iVar20 = *local_5c;
        }
        else {
          if (local_34 == 0) {
            uVar24 = 1;
LAB_001c073e:
            iVar20 = iVar15 * iVar20 - iVar20;
            uVar5 = (uint)(*(char *)((iVar10 + -1 + iVar20) * 0x94 + iVar18 + iVar22 + 0x8e) !=
                          '\x03');
            goto joined_r0x001c075c;
          }
          uVar24 = 1;
          if (local_2c != 0) goto LAB_001c07ee;
        }
        if (*(char *)((iVar15 * iVar20 + iVar20 + iVar10 + -1) * 0x94 + iVar18 + iVar22 + 0x8e) ==
            '\x03') goto LAB_001c07c4;
        iVar20 = 1;
        iVar18 = 1 << (uVar27 & 0xff);
LAB_001c07c8:
        memcpy((void *)((int)pvVar11 + (iVar16 * iVar17 - iVar18)),
               (void *)((int)pvVar26 + (iVar16 * iVar13 - iVar18)),
               iVar20 + iVar12 + 1 << (uVar27 & 0xff));
        uVar27 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x38);
      }
      else if (local_34 == 0) {
        iVar18 = *(int *)(param_1 + 0xd90);
        iVar20 = *(int *)(local_74 + 0x3348) * (iVar15 + -1);
        uVar5 = 0;
joined_r0x001c075c:
        if (local_30 == 0) {
          iVar25 = 0;
          if (*(char *)((iVar20 + iVar10) * 0x94 + iVar18 + iVar22 + 0x122) != '\x03') {
            iVar25 = 1;
          }
        }
        else {
          iVar25 = 0;
        }
        if (*(char *)((iVar20 + iVar10) * 0x94 + iVar18 + iVar22 + 0x8e) == '\0') {
          iVar18 = uVar5 << (uVar27 & 0xff);
          memcpy((void *)((int)pvVar11 - (iVar17 + iVar18)),
                 (void *)((int)pvVar26 - (iVar18 + iVar13)),
                 uVar5 + iVar12 + iVar25 << (uVar27 & 0xff));
          local_74 = *(int *)(param_1 + 0xb4);
          uVar27 = *(uint *)(local_74 + 0x38);
        }
        else {
          if (uVar5 != 0) {
            __n = 1 << (uVar27 & 0xff);
            memcpy((void *)((int)pvVar11 - (iVar17 + __n)),(void *)((int)pvVar26 - (iVar13 + __n)),
                   __n);
            local_74 = *(int *)(param_1 + 0xb4);
            uVar27 = *(uint *)(local_74 + 0x38);
          }
          if (iVar25 != 0) {
            iVar18 = iVar12 << (uVar27 & 0xff);
            memcpy((void *)((iVar18 - iVar17) + (int)pvVar11),
                   (void *)((int)pvVar26 + (iVar18 - iVar13)),1 << (uVar27 & 0xff));
            local_74 = *(int *)(param_1 + 0xb4);
            uVar27 = *(uint *)(local_74 + 0x38);
          }
        }
        if (local_2c == 0) {
          if (local_38 == 0) {
            iVar18 = *(int *)(param_1 + 0xd90);
            goto LAB_001c064c;
          }
          goto LAB_001c07c4;
        }
      }
      else {
        uVar24 = local_2c;
        if (local_2c == 0) {
LAB_001c07c4:
          iVar18 = 0;
          iVar20 = 0;
          goto LAB_001c07c8;
        }
LAB_001c086c:
        uVar24 = 0;
      }
LAB_001c07ee:
      iVar18 = uVar24 << (uVar27 & 0xff);
      pvVar21 = (void *)((int)pvVar11 - iVar18);
      pvVar23 = (void *)((int)pvVar26 - iVar18);
      if (0 < iVar16) {
        iVar18 = 0;
        do {
          iVar18 = iVar18 + 1;
          pvVar21 = memcpy(pvVar21,pvVar23,iVar12 + 1 + uVar24 << (uVar27 & 0xff));
          pvVar23 = (void *)((int)pvVar23 + iVar13);
          pvVar21 = (void *)((int)pvVar21 + iVar17);
        } while (iVar16 != iVar18);
      }
      (**(code **)(param_1 + (iVar4 + 0x5ce) * 4 + 8))
                (pvVar26,pvVar11,iVar13,iVar17,iVar9,&local_38,iVar12,iVar16,iVar22,&local_44,
                 &local_40,&local_3c);
      goto LAB_001c06ca;
    }
    local_7c = local_7c + 1;
    if (iVar9 + 3 == local_7c) {
      return;
    }
    local_74 = *(int *)(param_1 + 0xb4);
    uVar24 = *(uint *)(local_74 + 0x3318);
  } while( true );
}
