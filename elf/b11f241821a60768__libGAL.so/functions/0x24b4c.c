// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、FUN_0002700c、FUN_00029c94、FUN_00026b2c、gcoHAL_QuerySeparated2D，操作全局量 DAT_0005553c、LAB_00024f9e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024b4c
// 地址：0x24b4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00024b4c(int param_1,int *param_2,int param_3,int param_4,uint *param_5,uint *param_6,
                int *param_7)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  int local_e4;
  int local_e0;
  uint local_dc;
  uint *local_d4;
  uint *local_d0;
  int local_cc;
  int *local_c8;
  uint local_c4;
  uint local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  undefined4 uStack_7c;
  int local_78;
  int local_74;
  int *local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  int local_30;
  int local_2c;

  local_a8 = 0;
  DAT_0005553c = DAT_0005553c + 1;
  iVar8 = param_1;
  if (param_1 == 0) {
    iVar7 = gcoOS_GetTLS(&local_38);
    if (-1 < iVar7) {
      iVar7 = *local_38;
      if (iVar7 != 2) {
LAB_00024f9e:
        if (iVar7 != 4) {
          if (local_38[2] == 0) {
            iVar7 = FUN_0002700c(DAT_0005549c,1,local_38 + 2);
            if ((iVar7 < 0) ||
               ((*local_38 != 2 &&
                ((iVar7 = FUN_00029c94(local_38[2],0,0), iVar7 < 0 ||
                 (iVar7 = FUN_00026b2c(local_38[2],1), iVar7 < 0)))))) goto LAB_00024f48;
            DAT_0005553c = DAT_0005553c + 1;
          }
          iVar8 = local_38[1];
          if (iVar8 == 0) {
            iVar8 = local_38[2];
            local_38[1] = iVar8;
          }
          goto LAB_00024fb6;
        }
        goto LAB_00024f44;
      }
      iVar7 = gcoHAL_QuerySeparated2D(0);
      if (iVar7 != 1) {
        iVar7 = *local_38;
        goto LAB_00024f9e;
      }
      iVar7 = FUN_0001f6e0(0);
      if (iVar7 != 1) {
        iVar7 = *local_38;
        goto LAB_00024f9e;
      }
      iVar8 = local_38[3];
      if (iVar8 == 0) {
        iVar7 = FUN_0002700c(DAT_0005549c,1,local_38 + 3);
        iVar8 = param_1;
        if (iVar7 < 0) goto LAB_00024f48;
        DAT_0005553c = DAT_0005553c + 1;
        iVar8 = local_38[3];
      }
LAB_00024fb6:
      DAT_0005553c = DAT_0005553c + 1;
      if (*(int *)(iVar8 + 0x7ec) != 0) goto LAB_00024b8a;
      if (local_a8 == 0) goto LAB_00024f26;
LAB_00024f22:
      FUN_00028a74(iVar8);
      goto LAB_00024f26;
    }
LAB_00024f48:
    if (local_a8 == 0) goto LAB_00024f2a;
    uVar10 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    bVar3 = false;
LAB_00024f5a:
    FUN_00028a74(iVar8);
LAB_00024f60:
    if (!bVar3) goto LAB_00024f2a;
LAB_00024f66:
    *(uint *)(param_4 + 0x34) = local_dc;
    *(uint *)(param_3 + 0x34) = uVar10;
    iVar8 = *param_2;
    param_2[iVar8 * 0xb0 + 0xb0] = local_e4;
    param_2[iVar8 * 0xb0 + 0xb1] = local_e0;
  }
  else {
    if (*(int *)(param_1 + 0x7ec) != 0) {
LAB_00024b8a:
      if (*(int *)(iVar8 + 0x7f4) == 0) {
        if (param_7 != (int *)0x0) {
          param_1 = iVar8;
          if ((*param_7 < (int)param_6[2]) &&
             ((uVar10 = *param_6, (int)uVar10 < 0 || (param_7[2] <= (int)param_6[2])))) {
            if (param_7[1] < (int)param_6[3]) {
              uVar6 = param_6[1];
              if (((int)uVar6 < 0) || (param_7[3] <= (int)param_6[3])) {
                local_48 = *param_7 + uVar10;
                local_44 = param_7[1] + uVar6;
                local_3c = uVar6 + param_7[3];
                local_40 = uVar10 + param_7[2];
                goto LAB_00024be8;
              }
            }
          }
LAB_00024f44:
          iVar7 = -1;
          iVar8 = param_1;
          goto LAB_00024f48;
        }
        local_48 = *param_6;
        local_44 = param_6[1];
        local_40 = param_6[2];
        local_3c = param_6[3];
LAB_00024be8:
        iVar7 = gcoSURF_QueryFormat(*(undefined4 *)(param_3 + 8),&local_90);
        if (iVar7 < 0) {
          if (local_a8 != 0) {
            FUN_00028a74(iVar8);
          }
          goto LAB_00024f2a;
        }
        uVar10 = *(uint *)(param_3 + 0x34);
        if (uVar10 == 0) {
          if ((*(int *)(iVar8 + 0x2dc) == 0 || *(int *)(param_3 + 0xc) != 1) &&
             (((*(int *)(iVar8 + 0x86c) == 0 || (((char)param_2[0x61f] - 3U & 0xfd) != 0)) ||
              ((*(char *)((int)param_2 + 0x187d) - 3U & 0xfd) != 0)))) {
            if (*(int *)(iVar8 + 0x35c) == 0) {
              local_cc = 0;
              if (*(int *)(iVar8 + 0x898) == 0) goto LAB_00025022;
              goto LAB_00024c4c;
            }
            if ((((char)param_2[0x61f] == '\a') || ((char)param_2[0x61f] == '\t')) ||
               ((*(char *)((int)param_2 + 0x187d) == '\a' ||
                (*(char *)((int)param_2 + 0x187d) == '\t')))) goto LAB_00025018;
          }
          local_cc = 1;
LAB_00024c4c:
          local_e4 = 0;
          local_e0 = 0;
          local_68 = *param_6;
          local_64 = param_6[1];
          local_60 = param_6[2];
          local_5c = param_6[3];
          bVar3 = false;
          uVar10 = 0;
          local_dc = 0;
          local_58 = *param_5;
          local_54 = param_5[1];
          local_50 = param_5[2];
          local_4c = param_5[3];
LAB_00024c7c:
          local_d0 = &local_68;
          local_d4 = &local_58;
          iVar7 = gcsRECT_Width(local_d4,&local_a0);
          if (((iVar7 < 0) || (iVar7 = gcsRECT_Height(local_d4,&local_9c), iVar7 < 0)) ||
             ((iVar7 = gcsRECT_Width(local_d0,&local_98), iVar7 < 0 ||
              (iVar7 = gcsRECT_Height(local_d0,&local_94), iVar7 < 0)))) {
LAB_00025256:
            if (local_a8 != 0) goto LAB_00024f5a;
          }
          else {
            iVar7 = param_2[0x61e];
            if (iVar7 == 0) {
              local_b8 = (uint)(local_a0 != local_98);
              local_b4 = (uint)(local_9c != local_94);
              if (local_b8 == 0 && local_b4 == 0) {
                if ((*(uint *)(param_3 + 0x34) & 0x3ffffffd) == 1) {
                  local_b8 = 0;
                  local_b4 = 1;
                }
                else {
                  bVar21 = (*(uint *)(param_4 + 0x34) & 0x3ffffffd) == 1;
                  local_b4 = (uint)bVar21;
                  local_b8 = (uint)!bVar21;
                }
              }
              local_d0 = (uint *)(param_2 + 0x622);
              iVar7 = FUN_00023b5c((char)param_2[0x61f]);
              if (-1 < iVar7) {
                local_c8 = param_2 + 0x627;
                iVar7 = FUN_00023b5c(*(undefined1 *)((int)param_2 + 0x187d),local_9c,local_94,
                                     local_c8);
                if (-1 < iVar7) goto LAB_00024d2e;
              }
              goto LAB_00025256;
            }
            if (iVar7 == 1) {
              local_d0 = (uint *)(param_2 + 0x62c);
              iVar7 = FUN_00023a70((char)param_2[0x61f],local_a0,local_98,local_d0);
              if (-1 < iVar7) {
                local_c8 = param_2 + 0x631;
                iVar7 = FUN_00023a70(*(undefined1 *)((int)param_2 + 0x187d),local_9c,local_94,
                                     local_c8);
                if (-1 < iVar7) {
                  local_b8 = 1;
                  local_b4 = 1;
                  goto LAB_00024d2e;
                }
              }
              goto LAB_00025256;
            }
            if (iVar7 != 2) {
              iVar7 = -0xd;
              DAT_0005553c = DAT_0005553c + 1;
              goto LAB_00025256;
            }
            local_b8 = param_2[0x620];
            local_b4 = param_2[0x621];
            local_d0 = (uint *)(param_2 + 0x636);
            local_c8 = param_2 + 0x63b;
            iVar7 = FUN_00031640(param_2[*param_2 * 0xb0 + 0xad],local_a0,local_98);
            param_2[0x638] = iVar7;
            *(char *)(param_2 + 0x637) = (char)param_2[0x61f];
            iVar7 = FUN_00031640(param_2[*param_2 * 0xb0 + 0xad],local_9c,local_94);
            param_2[0x63d] = iVar7;
            *(undefined1 *)(param_2 + 0x63c) = *(undefined1 *)((int)param_2 + 0x187d);
LAB_00024d2e:
            if (((*(int *)(iVar8 + 0x35c) != 0) && (*(int *)(iVar8 + 0x2dc) == 0)) &&
               ((((char)local_d0[1] - 7U & 0xfd) == 0 || (((char)local_c8[1] - 7U & 0xfd) == 0)))) {
              iVar7 = -0xd;
              goto LAB_00025256;
            }
            iVar19 = local_48 - local_68;
            iVar12 = local_40 - local_68;
            iVar17 = local_44 - local_64;
            iVar15 = local_3c - local_64;
            iVar7 = iVar19;
            local_c0 = iVar17;
            if (param_2[0x640] == 0) {
              local_c4 = *param_2;
            }
            else {
              local_c4 = *param_2;
              if (param_2[local_c4 * 0xb0 + 0xb0] != 0) {
                iVar7 = local_98 - iVar12;
                iVar12 = local_98 - iVar19;
              }
              if (param_2[local_c4 * 0xb0 + 0xb1] != 0) {
                local_c0 = local_94 - iVar15;
                iVar15 = local_94 - iVar17;
              }
            }
            iVar17 = local_d0[2];
            iVar12 = iVar17 * (iVar12 + -1);
            iVar15 = local_c8[2] * (iVar15 + -1);
            local_c0 = local_c8[2] * local_c0;
            if (param_2[local_c4 * 0xb0 + 0xad] == 0) {
              local_ac = iVar15 + 0x18000;
              local_c4 = iVar17 * iVar7 + 0x8000;
              local_c0 = local_c0 + 0x8000;
              local_b0 = iVar12 + 0x18000;
            }
            else {
              local_ac = iVar15 + 0x10000;
              local_b0 = iVar12 + 0x10000;
              local_c4 = iVar17 * iVar7;
            }
            uVar6 = 0;
            if ((int)(local_44 | local_68) < 0) {
              if ((int)local_48 < 0) {
LAB_000257a2:
                iVar12 = -local_48;
              }
              else {
                iVar12 = 0;
              }
              if ((int)local_44 < 0) {
                iVar7 = -local_44;
              }
              else {
                iVar7 = 0;
              }
              if ((int)local_58 < 0) {
                iVar15 = -local_58;
                if ((int)local_54 < 0) goto LAB_0002577e;
                iVar19 = 0;
LAB_00024e0c:
                uVar11 = iVar17 * iVar12;
                iVar17 = (int)uVar11 >> 0x10;
                iVar12 = iVar7;
                if (iVar17 < iVar15) goto LAB_0002591e;
                local_58 = local_58 + iVar17;
                local_48 = 0;
                local_c4 = local_c4 + (uVar11 & 0xffff);
              }
              else {
LAB_00024df8:
                iVar15 = 0;
                if ((int)local_54 < 0) {
LAB_0002577e:
                  iVar19 = -local_54;
                }
                else {
                  iVar19 = 0;
                }
                if ((int)(local_48 | local_58) < 0) goto LAB_00024e0c;
              }
LAB_00024e2c:
              if (((int)local_44 < 0) || ((int)local_54 < 0)) {
                iVar12 = local_c8[2] * iVar7 >> 0x10;
                if (iVar12 < iVar19) {
                  iVar7 = FUN_00031640(0,local_94,local_9c);
                  uVar11 = iVar7 * iVar19;
                  if ((uVar11 & 0xffff) != 0) {
                    local_44 = local_44 + ((int)(uVar11 + 0x10000) >> 0x10);
                    uVar6 = local_c8[2] * ((uVar11 + 0x10000 & 0xffff0000) - uVar11) >> 0x10;
                  }
                  local_54 = 0;
                  local_c0 = local_c0 + uVar6;
                }
                else {
                  local_44 = 0;
                  local_54 = local_54 + iVar12;
                  local_c0 = local_c0 + (local_c8[2] * iVar7 & 0xffffU);
                }
              }
            }
            else {
              iVar12 = 0;
              iVar7 = iVar12;
              if ((int)local_58 < 0) {
                if ((int)local_48 < 0) goto LAB_000257a2;
                iVar15 = -local_58;
                if ((int)local_54 < 0) goto LAB_0002577e;
                iVar19 = 0;
LAB_0002591e:
                iVar7 = FUN_00031640(0,local_98,local_a0);
                uVar6 = iVar7 * iVar15;
                if ((uVar6 & 0xffff) == 0) {
                  uVar6 = 0;
                }
                else {
                  local_48 = local_48 + ((int)(uVar6 + 0x10000) >> 0x10);
                  uVar6 = local_d0[2] * ((uVar6 + 0x10000 & 0xffff0000) - uVar6) >> 0x10;
                }
                local_58 = 0;
                local_c4 = local_c4 + uVar6;
                iVar7 = iVar12;
                goto LAB_00024e2c;
              }
              if ((int)local_54 < 0) {
                if ((int)local_48 < 0) goto LAB_000257a2;
                goto LAB_00024df8;
              }
            }
            uVar11 = local_3c;
            uVar6 = local_44;
            if (*(int *)(iVar8 + 0x2d8) == 0) {
LAB_00025368:
              uVar13 = local_b8;
              if (local_b8 != 0) {
                uVar13 = 1;
              }
              if (local_b4 == 0 || local_b8 == 0) {
LAB_00025736:
                if (local_b8 == 0 && local_b4 == 0) {
                  iVar7 = -0xd;
                  DAT_0005553c = DAT_0005553c + 1;
                  goto LAB_00025256;
                }
                goto LAB_00024ef8;
              }
              local_34 = 0;
              uVar9 = (uint)(*(byte *)(local_d0 + 1) >> 1);
              uVar13 = (int)local_c4 >> 0x10;
              uVar20 = local_a0 - ((int)local_b0 >> 0x10);
              uVar18 = uVar13;
              if (uVar9 <= uVar13) {
                uVar18 = uVar9;
              }
              if (uVar20 <= uVar9) {
                uVar9 = uVar20;
              }
              local_88 = local_c4 + (local_58 - uVar18) * 0x10000;
              iStack_84 = local_c0 + local_54 * 0x10000;
              uVar13 = uVar9 + (((int)local_b0 >> 0x10) - uVar13) + uVar18;
              local_38 = (int *)(local_88 >> 0x10);
              if (*(int *)(local_90 + 8) == 0x1195) {
                if ((*(int *)(iVar8 + 0xa8) == 0) || ((*(uint *)(param_3 + 0x34) & 0x3fffffff) != 0)
                   ) {
LAB_0002598c:
                  iVar7 = gcoSURF_QueryFormat(*(undefined4 *)(param_4 + 8),&local_80);
                  goto joined_r0x0002599a;
                }
                uVar20 = *(uint *)(param_3 + 8);
                if (((uVar20 & 0xfffffffd) == 0x1f9) ||
                   ((*(int *)(iVar8 + 0x3a8) != 0 && ((uVar20 & 0xfffffffd) == 0x1f8))))
                goto LAB_0002598c;
                if ((uVar20 - 0x1fc < 2) || (uVar20 == 0x1f5)) {
                  local_80 = local_90;
                  uStack_7c = local_8c;
                }
                else {
                  iVar7 = gcoSURF_QueryFormat(500,&local_80);
                  if (iVar7 < 0) goto LAB_00025256;
                }
                uVar13 = uVar13 + 1 & 0xfffffffe;
                local_38 = (int *)((int)local_38 + 1U & 0xfffffffe);
LAB_000259a0:
                if (((*(int *)(local_90 + 8) == 0x1195) && (*(int *)(local_80 + 8) == 0x1195)) &&
                   ((int)((local_58 | local_50) << 0x1f) < 0)) {
                  iVar7 = gcoSURF_QueryFormat(*(undefined4 *)(param_4 + 8),&local_80);
                  if ((iVar7 < 0) ||
                     ((*(int *)(local_80 + 8) != 0x1194 &&
                      (iVar7 = gcoSURF_QueryFormat(0xd4,&local_80), iVar7 < 0)))) goto LAB_00025256;
                }
              }
              else {
                if ((*(int *)(param_3 + 8) == 0x66) || (*(int *)(param_3 + 8) == 0x2bd)) {
                  iVar7 = gcoSURF_QueryFormat(0xd4,&local_80);
joined_r0x0002599a:
                  if (iVar7 < 0) goto LAB_00025256;
                  goto LAB_000259a0;
                }
                local_80 = local_90;
                uStack_7c = local_8c;
              }
              iVar7 = gco2D_GetPixelAlignment(*(undefined4 *)(local_80 + 4),&local_78);
              if (iVar7 < 0) goto LAB_00025256;
              local_38 = (int *)((uint)local_38 & local_78 - 1U);
              local_34 = local_74 - 1U & local_34;
              local_30 = uVar13 + (int)local_38;
              local_2c = (uVar11 - uVar6) + local_34;
              local_6c = local_34 * 0x10000 + (local_c0 & 0xffff);
              local_70 = (int *)(((int)local_38 + uVar18) * 0x10000 + (local_c4 & 0xffff));
              iVar7 = FUN_0002883c(iVar8,(local_78 - 1U) + local_30 & -local_78,
                                   (local_74 - 1U) + local_2c & -local_74,
                                   *(undefined4 *)(local_80 + 4),*(undefined4 *)(param_4 + 0x1e0),
                                   &local_a8);
              if (iVar7 < 0) goto LAB_00025256;
              iVar7 = FUN_00024238(iVar8,param_2,0,0,local_c8,param_3,local_d4,&local_88,&iStack_84,
                                   local_a8,&local_38,1);
              if (iVar7 < 0) goto LAB_00025256;
              if ((*(int *)(iVar8 + 0x844) != 0) && (*(int *)(param_3 + 8) - 0x1f6U < 6)) {
                gcoHAL_Commit(0);
              }
              if ((*(int *)(iVar8 + 0x13c) != 0) && ((*(uint *)(param_4 + 0x34) & 0x3ffffffd) == 1))
              {
                iVar12 = *param_2;
                iVar7 = param_2[iVar12 * 0xb0 + 0xb0];
                param_2[iVar12 * 0xb0 + 0xb0] = param_2[iVar12 * 0xb0 + 0xb1];
                param_2[iVar12 * 0xb0 + 0xb1] = iVar7;
                local_a4 = *(int *)(local_a8 + 0x34);
                iVar7 = gcsRECT_RelativeRotation(*(undefined4 *)(param_4 + 0x34),&local_a4);
                if ((-1 < iVar7) &&
                   (iVar7 = gcsRECT_Rotate(&local_38,*(undefined4 *)(local_a8 + 0x34),local_a4,
                                           *(undefined4 *)(local_a8 + 0x20),
                                           *(undefined4 *)(local_a8 + 0x24)), -1 < iVar7)) {
                  if (local_a4 == 1) {
                    local_70 = (int *)((local_c0 & 0xffff) + (int)local_38 * 0x10000);
                    local_6c = (local_b0 & 0xffff) + (uVar9 + local_34) * 0x10000;
                  }
                  else {
                    local_70 = (int *)((local_ac & 0xffff) + (int)local_38 * 0x10000);
                    local_6c = (local_c4 & 0xffff) + (uVar18 + local_34) * 0x10000;
                  }
                  *(int *)(local_a8 + 0x34) = local_a4;
                  iVar7 = gcsRECT_Rotate(&local_48,*(undefined4 *)(param_4 + 0x34),0,
                                         *(undefined4 *)(param_4 + 0x20),
                                         *(undefined4 *)(param_4 + 0x24));
                  if (-1 < iVar7) {
                    puVar16 = (uint *)0x0;
                    *(uint *)(param_4 + 0x34) = *(uint *)(param_4 + 0x34) & 0xc0000000;
                    uVar14 = 0;
                    goto LAB_0002551e;
                  }
                }
                goto LAB_00025256;
              }
              uVar14 = 1;
              puVar16 = local_d0;
              local_d0 = (uint *)(int *)0x0;
LAB_0002551e:
              iVar7 = FUN_00024238(iVar8,param_2,uVar14,puVar16,local_d0,local_a8,&local_38,
                                   &local_70,&local_6c,param_4,&local_48,0);
            }
            else {
              if (local_cc == 0) {
                if ((((char)local_d0[1] - 3U & 0xfd) != 0) || (((char)local_c8[1] - 3U & 0xfd) != 0)
                   ) goto LAB_00024eb8;
                uVar13 = local_b8;
                if (local_b8 != 0) {
                  uVar13 = 1;
                }
                if ((local_b4 != 0) && (uVar13 != 0)) goto LAB_00024e78;
                if (*(int *)(iVar8 + 0x36c) != 0) goto LAB_00024ec2;
                goto LAB_00025736;
              }
LAB_00024e78:
              if ((((((*(uint *)(param_3 + 0x34) & 0x3fffffff) != 0) ||
                    (*(int *)(param_3 + 8) == 0x66)) || (param_2[*param_2 * 0xb0 + 0x90] != 0)) ||
                  (param_2[0x605] != 0)) ||
                 (((param_2[*param_2 * 0xb0 + 0x96] != 0 && (*(int *)(iVar8 + 0x288) == 0)) &&
                  ((*(uint *)(param_4 + 8) & 0xfffffff6) == 500)))) {
LAB_00024eb8:
                if (*(int *)(iVar8 + 0x36c) == 0) goto LAB_00025368;
              }
LAB_00024ec2:
              uVar13 = 2;
LAB_00024ef8:
              local_34 = local_c0 + local_54 * 0x10000;
              local_38 = (int *)(local_c4 + local_58 * 0x10000);
              iVar7 = FUN_00024238(iVar8,param_2,uVar13,local_d0,local_c8,param_3,local_d4,&local_38
                                   ,&local_34,param_4,&local_48,0);
            }
            if (iVar7 < 0) goto LAB_00025256;
            if (local_a8 != 0) {
              iVar8 = FUN_00028a74(iVar8);
              if (iVar7 == 0) {
                iVar7 = iVar8;
              }
            }
          }
          goto LAB_00024f60;
        }
LAB_00025018:
        if (*(int *)(iVar8 + 0x898) != 0) {
LAB_00025234:
          local_cc = 0;
          goto LAB_00024c4c;
        }
LAB_00025022:
        local_cc = *(int *)(iVar8 + 0x13c);
        if ((local_cc == 0) ||
           ((*(int *)(iVar8 + 0x238) == 0 &&
            ((local_cc = 0, (*(uint *)(param_4 + 0x34) & 0x3ffffffe) == 4 ||
             ((uVar10 & 0x3fffffff) - 4 < 2)))))) goto LAB_00024c4c;
        if (param_2[0x61e] == 2) goto LAB_00025234;
        iVar7 = *param_2;
        local_dc = *(uint *)(param_4 + 0x34);
        local_e4 = param_2[iVar7 * 0xb0 + 0xb0];
        local_e0 = param_2[iVar7 * 0xb0 + 0xb1];
        if ((local_dc & 0x3fffffff) == 4) {
          iVar12 = *(int *)(param_4 + 0x20);
          local_64 = param_6[1];
          local_68 = iVar12 - param_6[2];
          local_5c = param_6[3];
          local_60 = iVar12 - *param_6;
          param_2[iVar7 * 0xb0 + 0xb0] = (uint)(local_e4 == 0);
          uVar6 = iVar12 - local_40;
          local_40 = iVar12 - local_48;
          *(undefined4 *)(param_4 + 0x34) = 0;
          local_48 = uVar6;
        }
        else if ((local_dc & 0x3fffffff) == 5) {
          iVar12 = *(int *)(param_4 + 0x24);
          local_68 = *param_6;
          local_64 = iVar12 - param_6[3];
          local_60 = param_6[2];
          local_5c = iVar12 - param_6[1];
          param_2[iVar7 * 0xb0 + 0xb1] = (uint)(local_e0 == 0);
          uVar6 = iVar12 - local_3c;
          local_3c = iVar12 - local_44;
          *(undefined4 *)(param_4 + 0x34) = 0;
          local_44 = uVar6;
        }
        else {
          local_68 = *param_6;
          local_64 = param_6[1];
          local_60 = param_6[2];
          local_5c = param_6[3];
        }
        uVar9 = local_5c;
        uVar13 = local_60;
        uVar11 = local_64;
        uVar6 = local_68;
        if ((uVar10 & 0x3fffffff) == 4) {
          uVar14 = 0;
          local_54 = param_5[1];
          local_58 = *(int *)(param_3 + 0x20) - param_5[2];
          local_50 = *(int *)(param_3 + 0x20) - *param_5;
          local_4c = param_5[3];
          param_2[*param_2 * 0xb0 + 0xb0] = (uint)(param_2[*param_2 * 0xb0 + 0xb0] == 0);
          *(undefined4 *)(param_3 + 0x34) = 0;
        }
        else if ((uVar10 & 0x3fffffff) == 5) {
          uVar14 = 0;
          local_58 = *param_5;
          local_54 = *(int *)(param_3 + 0x24) - param_5[3];
          local_4c = *(int *)(param_3 + 0x24) - param_5[1];
          local_50 = param_5[2];
          param_2[*param_2 * 0xb0 + 0xb1] = (uint)(param_2[*param_2 * 0xb0 + 0xb1] == 0);
          *(undefined4 *)(param_3 + 0x34) = 0;
        }
        else {
          uVar14 = *(undefined4 *)(param_3 + 0x34);
          local_58 = *param_5;
          local_54 = param_5[1];
          local_50 = param_5[2];
          local_4c = param_5[3];
        }
        uVar5 = local_4c;
        uVar4 = local_50;
        uVar20 = local_54;
        uVar18 = local_58;
        if (param_2[0x61e] == 1) {
          cVar1 = (char)param_2[0x62d];
          cVar2 = (char)param_2[0x632];
        }
        else {
          cVar1 = (char)param_2[0x623];
          cVar2 = (char)param_2[0x628];
        }
        local_70 = *(int **)(param_4 + 0x34);
        local_38 = local_70;
        iVar7 = gcsRECT_RelativeRotation(uVar14,&local_70);
        if (-1 < iVar7) {
          iVar7 = gcsRECT_RelativeRotation(local_70,&local_38);
          if (iVar7 < 0) goto LAB_00025328;
          iVar7 = uVar4 - uVar18;
          iVar12 = uVar13 - uVar6;
          iVar17 = uVar5 - uVar20;
          iVar15 = uVar9 - uVar11;
          if (iVar7 != iVar12 && iVar17 != iVar15) {
            if (((*(int *)(local_90 + 8) == 0x1195) &&
                ((*(uint *)(param_3 + 8) & 0xfffffffd) != 0x1f9)) ||
               ((*(int *)(iVar8 + 0x2d8) != 0 && (((cVar1 - 3U | cVar2 - 3U) & 0xfd) == 0))))
            goto LAB_0002517c;
LAB_0002530e:
            local_38 = *(int **)(param_3 + 0x34);
            local_70 = (int *)0x0;
            iVar7 = gcsRECT_RelativeRotation(*(undefined4 *)(param_4 + 0x34),&local_38);
            if (iVar7 < 0) goto LAB_00025328;
          }
          else {
            if (((uint)local_70 & 0xfffffffd) != 1) goto LAB_0002530e;
            if ((iVar17 != iVar15) || (iVar7 == iVar12)) {
              if (((iVar7 != iVar12) || (iVar17 == iVar15)) || (((uint)local_38 & 0xfffffffd) != 0))
              goto LAB_0002530e;
            }
            else if (((uint)local_38 & 0xfffffffd) != 1) goto LAB_0002530e;
LAB_0002517c:
            local_38 = (int *)0x0;
          }
          iVar7 = gcsRECT_Rotate(&local_58,*(undefined4 *)(param_3 + 0x34),local_38,
                                 *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24));
          if (iVar7 < 0) goto LAB_00025328;
          *(int **)(param_3 + 0x34) = local_38;
          local_38 = *(int **)(param_4 + 0x34);
          iVar7 = gcsRECT_RelativeRotation(local_70,&local_38);
          if (iVar7 < 0) goto LAB_00025328;
          if (((uint)local_38 & 0xfffffffd) == 1) {
            iVar12 = *param_2;
            iVar7 = param_2[iVar12 * 0xb0 + 0xb0];
            param_2[iVar12 * 0xb0 + 0xb0] = param_2[iVar12 * 0xb0 + 0xb1];
            param_2[iVar12 * 0xb0 + 0xb1] = iVar7;
          }
          iVar7 = gcsRECT_Rotate(&local_68,*(undefined4 *)(param_4 + 0x34),local_70,
                                 *(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x24));
          if ((iVar7 < 0) ||
             (iVar7 = gcsRECT_Rotate(&local_48,*(undefined4 *)(param_4 + 0x34),local_70,
                                     *(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x24)
                                    ), iVar7 < 0)) goto LAB_00025328;
          local_cc = 0;
          *(uint *)(param_4 + 0x34) = (uint)local_70 | local_dc & 0xc0000000;
          bVar3 = true;
          *(uint *)(param_3 + 0x34) = *(uint *)(param_3 + 0x34) | uVar10 & 0xc0000000;
          goto LAB_00024c7c;
        }
LAB_00025328:
        if (local_a8 != 0) {
          bVar3 = true;
          goto LAB_00024f5a;
        }
        goto LAB_00024f66;
      }
      if (local_a8 != 0) goto LAB_00024f22;
    }
LAB_00024f26:
    iVar7 = -0xd;
  }
LAB_00024f2a:
  gcoOS_DebugStatus2Name(iVar7);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar7;
}
