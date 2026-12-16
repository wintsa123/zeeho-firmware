// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003db24、FUN_00042614、FUN_000323ac、FUN_0003dab8、btreeInitPage，使用字符串 "btreeInitPage() returns error code %d"，并访问全局量 LAB_00042f5a，根据条件分支处理。
// 名称：FUN_00042d14
// 地址：0x42d14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042d14(int *param_1,int param_2,uint *param_3,undefined4 param_4,uint param_5,uint param_6
                )

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  ushort *puVar25;
  int iVar26;
  bool bVar27;
  int local_94;
  undefined1 *local_44;
  uint local_40;
  uint uStack_3c;
  uint local_34;
  ushort local_30;
  ushort local_2e;

  local_44 = (undefined1 *)0x0;
  if (param_2 == 0) {
    return 0;
  }
  iVar14 = param_1[7];
  iVar26 = *param_1;
  iVar15 = param_1[8];
  uVar16 = *(uint *)(iVar26 + 0x24);
  iVar17 = param_1[9];
  iVar6 = FUN_0003db24();
  if (iVar6 != 0) {
    return 0;
  }
  param_1[8] = param_2;
  param_1[7] = 0x7fff0;
  iVar6 = FUN_00042614(iVar26,param_2,&local_44,0);
  local_94 = 0;
  if (iVar6 == 0) {
    uVar1 = *local_44;
    *local_44 = 0;
    iVar6 = FUN_000323ac();
    if (iVar6 != 0) {
      FUN_0003dab8(param_1,"btreeInitPage() returns error code %d",iVar6);
      goto LAB_00042f5a;
    }
    iVar22 = *(int *)(local_44 + 0x38);
    bVar2 = local_44[5];
    param_1[7] = (int)"On tree page %d cell %d: ";
    iVar11 = iVar22 + (uint)bVar2;
    iVar9 = bVar2 + 0xc + (uint)(byte)local_44[4] * -4;
    iVar6 = CONCAT11(*(undefined1 *)(iVar11 + 3),*(undefined1 *)(iVar11 + 4)) - 1;
    uVar12 = CONCAT11(*(undefined1 *)(iVar11 + 5),*(undefined1 *)(iVar11 + 6)) - 1 & 0xffff;
    puVar13 = (ushort *)(iVar22 + iVar9 + iVar6 * 2);
    if ((byte)local_44[4] == 0) {
      uVar18 = *(uint *)(iVar11 + 8);
      uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
               uVar18 >> 0x18;
      uVar7 = 0;
      if (*(char *)(iVar26 + 0x11) != '\0') {
        param_1[7] = (int)"On page %d at right child: ";
        FUN_000427e4(param_1,uVar18,5,param_2);
        uVar7 = extraout_r3;
      }
      puVar23 = (uint *)0x0;
      bVar4 = false;
      local_94 = FUN_00042d14(param_1,uVar18,&param_5,uVar7,CONCAT44(param_6,param_5));
    }
    else {
      puVar23 = (uint *)param_1[0x11];
      bVar4 = true;
      local_94 = -1;
      *puVar23 = 0;
    }
    if (iVar6 == -1) {
      *param_3 = param_5;
      param_3[1] = param_6;
      param_1[7] = 0;
LAB_00042fb2:
      if (0 < param_1[4]) {
        if (local_44[4] == '\0') {
          puVar23 = (uint *)param_1[0x11];
          *puVar23 = 0;
          if (iVar6 != -1) {
            while( true ) {
              uVar3 = *puVar13 << 8 | *puVar13 >> 8;
              iVar6 = (**(code **)(local_44 + 0x4c))(local_44,iVar22 + (uint)uVar3);
              FUN_00018370(puVar23,(iVar6 + (uint)uVar3) - 1 | (uint)uVar3 << 0x10);
              if ((ushort *)(iVar22 + -2 + iVar9) == puVar13 + -1) break;
              puVar13 = puVar13 + -1;
            }
          }
        }
        uVar18 = (uint)CONCAT11(*(undefined1 *)(iVar11 + 1),*(undefined1 *)(iVar11 + 2));
        if (uVar18 != 0) {
          do {
            iVar6 = iVar22 + uVar18;
            puVar23 = (uint *)FUN_00018370(puVar23,(CONCAT11(*(undefined1 *)(iVar6 + 2),
                                                             *(undefined1 *)(iVar6 + 3)) + uVar18) -
                                                   1 | uVar18 << 0x10);
            uVar18 = (uint)CONCAT11(*(undefined1 *)(iVar22 + uVar18),*(undefined1 *)(iVar6 + 1));
          } while (uVar18 != 0);
        }
        uVar18 = *puVar23;
        if (uVar18 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          do {
            uVar21 = puVar23[1];
            puVar23[1] = puVar23[uVar18];
            puVar23[uVar18] = 0xffffffff;
            uVar18 = *puVar23 - 1;
            *puVar23 = uVar18;
            if (1 < uVar18) {
              uVar19 = puVar23[1];
              iVar9 = 2;
              iVar26 = 1;
              do {
                iVar20 = iVar9 + 1;
                uVar10 = puVar23[iVar20];
                iVar22 = iVar20 * 4;
                if (puVar23[iVar26 * 2] <= uVar10) {
                  iVar22 = iVar20 * 4 + -4;
                }
                if (puVar23[iVar26 * 2] <= uVar10) {
                  uVar10 = puVar23[iVar9];
                  iVar20 = iVar9;
                }
                iVar9 = iVar20 << 1;
                if (uVar19 < uVar10) break;
                puVar23[iVar26] = uVar10;
                *(uint *)(iVar22 + (int)puVar23) = uVar19;
                uVar18 = *puVar23;
                iVar26 = iVar20;
              } while ((uint)(iVar20 << 1) <= uVar18);
            }
            uVar12 = uVar12 & 0xffff;
            if (uVar21 >> 0x10 <= uVar12) {
              FUN_0003dab8(param_1,"Multiple uses for byte %u of page %d",uVar21 >> 0x10,param_2);
              if (*puVar23 != 0) goto LAB_00043118;
              uVar12 = ((uVar16 - 1) + iVar6) - uVar12;
              goto LAB_000430de;
            }
            iVar6 = (iVar6 + ((uVar21 >> 0x10) - 1)) - uVar12;
            uVar12 = uVar21;
          } while (uVar18 != 0);
          uVar12 = uVar21 & 0xffff;
        }
        uVar12 = (iVar6 + (uVar16 - 1)) - uVar12;
LAB_000430de:
        if (*(byte *)(iVar11 + 7) != uVar12) {
          local_94 = local_94 + 1;
          FUN_0003dab8(param_1,"Fragmentation of %d bytes reported as %d on page %d",uVar12,
                       (uint)*(byte *)(iVar11 + 7),param_2);
          goto LAB_00042f5a;
        }
      }
LAB_00043118:
      local_94 = local_94 + 1;
      goto LAB_00042f5a;
    }
    bVar5 = true;
    iVar20 = iVar6;
    puVar25 = puVar13;
    do {
      if (param_1[4] == 0) break;
      uVar3 = *puVar25;
      uVar21 = uVar16 - 4;
      param_1[9] = iVar20;
      uVar18 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      if ((uVar18 < uVar12 + 1) || (uVar21 < uVar18)) {
        FUN_0003dab8(param_1,"Offset %d out of range %d..%d",uVar18,uVar12 + 1,uVar21);
LAB_00042f88:
        bVar5 = false;
      }
      else {
        puVar24 = (uint *)(iVar22 + uVar18);
        (**(code **)(local_44 + 0x50))(local_44,puVar24,&local_40);
        if (uVar16 < local_2e + uVar18) {
          FUN_0003dab8(param_1,"Extends off end of page");
          goto LAB_00042f88;
        }
        if (local_44[2] != '\0') {
          if (bVar4) {
            if ((int)((param_6 - uStack_3c) - (uint)(param_5 < local_40)) < 0 ==
                (SBORROW4(param_6,uStack_3c) !=
                SBORROW4(param_6 - uStack_3c,(uint)(param_5 < local_40)))) {
              bVar27 = false;
            }
            else {
              bVar27 = true;
            }
          }
          else {
            bVar27 = (int)((uStack_3c - param_6) - (uint)(local_40 < param_5)) < 0 ==
                     (SBORROW4(uStack_3c,param_6) !=
                     SBORROW4(uStack_3c - param_6,(uint)(local_40 < param_5)));
          }
          if (bVar27) {
            FUN_0003dab8(param_1,"Rowid %lld out of order",local_40,uStack_3c);
          }
          param_5 = local_40;
          param_6 = uStack_3c;
        }
        if (local_30 < local_34) {
          uVar7 = FUN_0007d338(((local_34 - 5) - (uint)local_30) + uVar16,uVar21);
          uVar21 = *(uint *)((int)puVar24 + (local_2e - 4));
          uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                   uVar21 >> 0x18;
          if (*(char *)(iVar26 + 0x11) != '\0') {
            FUN_000427e4(param_1,uVar21,3,param_2);
          }
          FUN_0004284c(param_1,0,uVar21,uVar7);
        }
        if (local_44[4] == '\0') {
          uVar18 = *puVar24;
          uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18;
          uVar7 = 0;
          if (*(char *)(iVar26 + 0x11) != '\0') {
            FUN_000427e4(param_1,uVar18,5,param_2);
            uVar7 = extraout_r3_00;
          }
          iVar8 = FUN_00042d14(param_1,uVar18,&param_5,uVar7,param_5);
          if (iVar8 == local_94) {
            bVar4 = false;
            local_94 = iVar8;
          }
          else {
            FUN_0003dab8(param_1,"Child page depth differs");
            bVar4 = false;
            local_94 = iVar8;
          }
        }
        else {
          FUN_00018370(puVar23,(local_2e - 1) + uVar18 | uVar18 << 0x10);
        }
      }
      bVar27 = iVar20 != 0;
      iVar20 = iVar20 + -1;
      puVar25 = puVar25 + -1;
    } while (bVar27);
    *param_3 = param_5;
    param_3[1] = param_6;
    param_1[7] = 0;
    if (bVar5) goto LAB_00042fb2;
    local_94 = local_94 + 1;
    *local_44 = uVar1;
  }
  else {
    FUN_0003dab8(param_1,0x7fffc,iVar6);
LAB_00042f5a:
    if (local_44 == (undefined1 *)0x0) goto LAB_00042f60;
  }
  FUN_0004264c(*(undefined4 *)(local_44 + 0x48));
LAB_00042f60:
  param_1[7] = iVar14;
  param_1[8] = iVar15;
  param_1[9] = iVar17;
  return local_94;
}
