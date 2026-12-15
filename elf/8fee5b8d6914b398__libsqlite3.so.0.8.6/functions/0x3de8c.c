// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003db78、FUN_0001f0f8、FUN_00032234、FUN_0001f1f0、FUN_0001f204，使用字符串 "recovered %d frames from WAL file %s"，并访问全局量 LAB_0003defe，根据条件分支处理。
// 名称：FUN_0003de8c
// 地址：0x3de8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003de8c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined4 local_98;
  uint local_90;
  int iStack_8c;
  int local_84;
  int local_54;
  uint local_50;
  int iStack_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;

  iVar7 = FUN_0003db78(param_1,0,&local_54);
  if (iVar7 != 0) {
    return iVar7;
  }
  if ((local_54 != 0) && (iVar7 = FUN_0001f0f8(param_1,param_2), iVar7 == 0)) {
LAB_0003defe:
    if (*(int *)(param_1 + 0x34) == 0x2de218) {
      return 0;
    }
    iVar7 = FUN_00032234(0xda59);
    return iVar7;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2e) << 0x1e) < 0) {
    if (*(char *)(param_1 + 0x2b) == '\0') {
      iVar7 = FUN_0001f1f0(*(undefined4 *)(param_1 + 4));
      if (iVar7 != 0) {
        return iVar7;
      }
      if (*(char *)(param_1 + 0x2b) == '\0') {
        FUN_0001f204(*(undefined4 *)(param_1 + 4),0);
      }
    }
    return 0x108;
  }
  if ((*(char *)(param_1 + 0x2b) == '\0') &&
     (iVar7 = FUN_0001f218(*(undefined4 *)(param_1 + 4),0,1), iVar7 != 0)) {
    return iVar7;
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar7 = FUN_0003db78(param_1,0,&local_54);
  if (iVar7 != 0) {
    uVar8 = *(undefined4 *)(param_1 + 4);
    goto LAB_0003df46;
  }
  iVar7 = FUN_0001f0f8(param_1,param_2);
  if (iVar7 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    if (*(char *)(param_1 + 0x2b) == '\0') {
      FUN_0001f278(*(undefined4 *)(param_1 + 4),0,1);
    }
    goto LAB_0003defe;
  }
  bVar1 = *(byte *)(param_1 + 0x2d);
  iVar19 = bVar1 + 1;
  if ((*(char *)(param_1 + 0x2b) == '\0') &&
     (iVar7 = FUN_0001f218(*(undefined4 *)(param_1 + 4),iVar19), iVar7 != 0)) {
LAB_0003e082:
    uVar8 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = uVar8;
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    *(undefined4 *)(param_1 + 0x40) = uVar6;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = uVar8;
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
    *(undefined4 *)(param_1 + 0x50) = uVar6;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = uVar8;
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
    *(undefined4 *)(param_1 + 0x60) = uVar6;
    iVar9 = (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),&local_50);
    iVar7 = iVar9;
    if (iVar9 == 0) {
      uVar8 = 0;
      local_98 = uVar8;
      if ((int)(uint)(local_50 < 0x21) <= iStack_4c) {
        pcVar14 = *(code **)(**(int **)(param_1 + 8) + 8);
        iVar7 = (*pcVar14)(*(int **)(param_1 + 8),&local_48,0x20,pcVar14,0);
        if (iVar7 != 0) goto LAB_0003e072;
        if ((local_48 << 0x18 | (local_48 >> 8 & 0xff) << 0x10 | (local_48 >> 0x10 & 0xff) << 8 |
            local_48 >> 0x18 & 0xfffffffe) == 0x377f0682) {
          uVar2 = local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10;
          uVar3 = (local_40 >> 0x10 & 0xff) << 8;
          uVar18 = uVar2 | uVar3 | local_40 >> 0x18;
          if (((uVar18 - 1 & uVar18) == 0) && (uVar18 - 0x200 < 0xfe01)) {
            uVar13 = local_48 >> 0x18 & 1;
            iVar15 = param_1 + 0x4c;
            *(uint *)(param_1 + 0x24) = uVar18;
            *(char *)(param_1 + 0x41) = (char)uVar13;
            *(uint *)(param_1 + 0x70) =
                 local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8
                 | local_3c >> 0x18;
            *(undefined4 *)(param_1 + 0x54) = local_38;
            *(undefined4 *)(param_1 + 0x58) = uStack_34;
            FUN_00017f00(uVar13 ^ 1,&local_48,0x18,0,iVar15);
            if ((*(uint *)(param_1 + 0x4c) ==
                 (local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8
                 | local_30 >> 0x18)) &&
               (*(uint *)(param_1 + 0x50) ==
                (local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 | (local_2c >> 0x10 & 0xff) << 8
                | local_2c >> 0x18))) {
              if (local_44 == 0x18e22d00) {
                iVar16 = uVar18 + 0x18;
                uVar20 = VectorShiftRight(CONCAT44(iVar16,iVar16),0x20);
                iVar12 = (int)((ulonglong)uVar20 >> 0x20);
                uVar18 = (uint)uVar20;
                puVar10 = (uint *)sqlite3_malloc64(uVar18,iVar12);
                if (puVar10 == (uint *)0x0) {
                  iVar7 = 7;
                  goto LAB_0003e072;
                }
                uVar8 = 0;
                local_98 = 0;
                local_84 = 0;
                local_90 = 0x20;
                iStack_8c = 0;
                while( true ) {
                  uVar13 = uVar18 + local_90;
                  iStack_8c = iVar12 + iStack_8c + (uint)CARRY4(uVar18,local_90);
                  local_84 = local_84 + 1;
                  if ((int)((iStack_4c - iStack_8c) - (uint)(local_50 < uVar13)) < 0 !=
                      (SBORROW4(iStack_4c,iStack_8c) !=
                      SBORROW4(iStack_4c - iStack_8c,(uint)(local_50 < uVar13)))) break;
                  pcVar14 = *(code **)(**(int **)(param_1 + 8) + 8);
                  iVar7 = (*pcVar14)(*(int **)(param_1 + 8),puVar10,iVar16,pcVar14,local_90);
                  if (iVar7 != 0) goto LAB_0003e210;
                  iVar7 = memcmp((undefined4 *)(param_1 + 0x54),puVar10 + 2,8);
                  if (iVar7 != 0) break;
                  uVar11 = *puVar10;
                  if (uVar11 == 0) break;
                  bVar4 = *(char *)(param_1 + 0x41) == '\0';
                  FUN_00017f00(bVar4,puVar10,8,iVar15,iVar15);
                  FUN_00017f00(bVar4,puVar10 + 6,*(undefined4 *)(param_1 + 0x24),iVar15,iVar15);
                  uVar17 = puVar10[4];
                  if ((*(uint *)(param_1 + 0x4c) !=
                       (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                       | uVar17 >> 0x18)) ||
                     (uVar17 = puVar10[5],
                     *(uint *)(param_1 + 0x50) !=
                     (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                     uVar17 >> 0x18))) break;
                  uVar17 = puVar10[1];
                  uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                           (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
                  iVar7 = FUN_0003ddd4(param_1,local_84,
                                       uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                       (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18);
                  if (iVar7 != 0) goto LAB_0003e210;
                  local_90 = uVar13;
                  if (uVar17 != 0) {
                    uVar8 = *(undefined4 *)(param_1 + 0x4c);
                    local_98 = *(undefined4 *)(param_1 + 0x50);
                    *(int *)(param_1 + 0x44) = local_84;
                    *(uint *)(param_1 + 0x48) = uVar17;
                    *(ushort *)(param_1 + 0x42) = (ushort)uVar3 | (ushort)(uVar2 >> 0x10);
                  }
                }
                iVar7 = 0;
LAB_0003e210:
                sqlite3_free(puVar10);
              }
              else {
                iVar7 = FUN_00032234(0xd6a7);
              }
              if (iVar7 == 0) goto LAB_0003e08e;
              goto LAB_0003e072;
            }
          }
        }
        local_98 = 0;
        uVar8 = 0;
      }
LAB_0003e08e:
      *(undefined4 *)(param_1 + 0x4c) = uVar8;
      *(undefined4 *)(param_1 + 0x50) = local_98;
      FUN_0001f014(param_1);
      iVar15 = *(int *)(param_1 + 0x44);
      iVar7 = **(int **)(param_1 + 0x20);
      *(undefined4 *)(iVar7 + 0x60) = 0;
      *(int *)(iVar7 + 0x80) = iVar15;
      *(undefined4 *)(iVar7 + 100) = 0;
      *(undefined4 *)(iVar7 + 0x68) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x6c) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x74) = 0xffffffff;
      if (iVar15 != 0) {
        *(int *)(iVar7 + 0x68) = iVar15;
      }
      iVar7 = iVar9;
      if (*(int *)(param_1 + 0x48) != 0) {
        sqlite3_log(0x11b,"recovered %d frames from WAL file %s",iVar15,
                    *(undefined4 *)(param_1 + 0x6c));
      }
    }
LAB_0003e072:
    uVar8 = *(undefined4 *)(param_1 + 4);
    if (*(char *)(param_1 + 0x2b) == '\0') {
      FUN_0001f278(uVar8,iVar19,7 - (uint)bVar1);
      goto LAB_0003e082;
    }
  }
  *param_2 = 1;
LAB_0003df46:
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    FUN_0001f278(uVar8,0,1);
    return iVar7;
  }
  return iVar7;
}
