// 功能：实现 galSetState：设置、写入或发送数据；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、dfb_pixel_from_color、gal_pixel_to_color_wo_expantion，使用字符串 "gal_validate_source"，并访问全局量 LAB_00015030，按多分支选择处理路径。
// 名称：galSetState
// 地址：0x14b0c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void galSetState(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_44;
  undefined4 local_40 [3];
  undefined4 local_34;

  local_44 = 0;
  gcoHAL_GetHardwareType(0,&local_44);
  puVar3 = (undefined4 *)gcoHAL_SetHardwareType(0,2);
  uVar17 = param_5 & 0xffff0000;
  if ((*(uint *)(param_1 + 0x198) == 0) || (((*(uint *)(param_1 + 0x198) ^ param_5) & 0xffff) != 0))
  {
    if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
      if ((param_5 & 0xffff) == 0) {
        *(undefined1 *)(param_1 + 0x50) = 0;
        uVar19 = 0x3f3ffffe;
      }
      else {
        uVar19 = 0x3f3ffffd;
        *(undefined1 *)(param_1 + 0x50) = 1;
      }
    }
    else {
      uVar19 = 0x3f3ffffd;
      if ((param_5 & 0xffff) == 0) {
        uVar19 = 0x3f3ffffe;
      }
    }
    *(undefined1 *)(param_1 + 0x18e) = 1;
    if (0 < *(int *)(param_1 + 0x1b4)) {
LAB_00015030:
      puVar3 = (undefined4 *)_FlushPendingPrimitives(param_1,param_2);
      goto LAB_00015038;
    }
    *(uint *)(param_1 + 0x198) = param_5;
LAB_00014b88:
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_4 + 0x40);
    *(int *)(param_1 + 0x158) = *(int *)(param_4 + 0x44) + 1;
    iVar14 = *(int *)(param_4 + 0x48);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffb;
    *(int *)(param_1 + 0x15c) = iVar14 + 1;
LAB_00014bac:
    if ((uVar19 & 8) != 0) {
      puVar3 = (undefined4 *)dfb_pixel_from_color(0x418c04,param_4 + 0x4c);
      *(undefined4 **)(param_1 + 0x114) = puVar3;
      if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
        if ((*(uint *)(param_1 + 0x198) & 0xffff) == 0) {
          if (*(char *)(param_1 + 0x13c) != *(char *)(param_4 + 0x4c)) {
            *(char *)(param_1 + 0x13c) = *(char *)(param_4 + 0x4c);
LAB_0001594e:
            if (((*(uint *)(param_1 + 0x198) & 0xffff0000) != 0) &&
               (puVar3 = (undefined4 *)(*(int *)(param_4 + 0x38) << 0x1e), (int)puVar3 < 0)) {
              uVar9 = *(uint *)(param_1 + 0x14);
              goto LAB_00014bfe;
            }
          }
        }
        else {
          puVar3 = (undefined4 *)(uint)*(byte *)(param_1 + 0x13c);
          uVar9 = *(uint *)(param_1 + 0x14) & 0xfffffbff;
          *(uint *)(param_1 + 0x14) = uVar9;
          if (puVar3 != (undefined4 *)(uint)*(byte *)(param_4 + 0x4c)) {
            *(byte *)(param_1 + 0x13c) = *(byte *)(param_4 + 0x4c);
            if (-1 < *(int *)(param_4 + 0x34) << 0x1f) goto LAB_0001594e;
LAB_00014bfe:
            *(uint *)(param_1 + 0x14) = uVar9 & 0xfffffff7;
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x120) = 1;
        if ((*(uint *)(param_1 + 0x198) & 0xffff0000) != 0) {
          uVar20 = *(uint *)(param_4 + 0x38);
          local_34 = *(undefined4 **)(param_4 + 0x4c);
          uVar9 = 0;
          if ((uVar20 & 4) != 0) {
            uVar9 = 8;
          }
          if ((int)(uVar20 << 0x16) < 0) {
            uVar9 = uVar9 | 0x10;
          }
          if ((int)(uVar20 << 0x1a) < 0) {
            uVar9 = uVar9 | 1;
          }
          if ((int)(uVar20 << 0x1f) < 0) {
            uVar9 = uVar9 | 2;
          }
          if ((int)(uVar20 << 0x1e) < 0) {
            uVar9 = uVar9 | 4;
          }
          iVar14 = *(int *)(&DAT_00018f4c + uVar9 * 4);
          if (iVar14 << 0x1c < 0) {
            bVar1 = *(byte *)(param_4 + 0x4c);
            local_34._0_2_ =
                 CONCAT11((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4d) *
                                       (int)(short)(ushort)bVar1) >> 8),(undefined1)local_34);
            local_34._0_3_ =
                 CONCAT12((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4e) *
                                       (int)(short)(ushort)bVar1) >> 8),(undefined2)local_34);
            local_34 = (undefined4 *)
                       CONCAT13((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4f) *
                                             (int)(short)(ushort)bVar1) >> 8),(undefined3)local_34);
          }
          else if (iVar14 << 0x1b < 0) {
            uVar7 = (undefined1)
                    ((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4c) *
                           (int)(short)(ushort)*(byte *)(param_4 + 0x4c)) >> 8);
            local_34._0_2_ = CONCAT11(uVar7,(undefined1)local_34);
            local_34._0_3_ = CONCAT12(uVar7,(undefined2)local_34);
            local_34 = (undefined4 *)CONCAT13(uVar7,(undefined3)local_34);
          }
          else if (iVar14 << 0x1a < 0) {
            bVar1 = *(byte *)(param_4 + 0x4c);
            uVar9 = (uint)bVar1;
            local_34._0_2_ =
                 CONCAT11((char)(uVar9 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4d) *
                                          (int)(short)(ushort)bVar1 >> 8) >> 8),(undefined1)local_34
                         );
            local_34._0_3_ =
                 CONCAT12((char)(uVar9 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4e) *
                                          (int)(short)(ushort)bVar1 >> 8) >> 8),(undefined2)local_34
                         );
            local_34 = (undefined4 *)
                       CONCAT13((char)(uVar9 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4f) *
                                                (int)(short)(ushort)bVar1 >> 8) >> 8),
                                (undefined3)local_34);
          }
          puVar3 = (undefined4 *)dfb_pixel_from_color(0x418c04,&local_34);
          *(undefined4 **)(param_1 + 0x118) = puVar3;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffbff;
      }
    }
    if ((uVar19 & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_4 + 0x54);
      uVar10 = *(undefined4 *)(param_4 + 0x58);
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff7;
      *(undefined4 *)(param_1 + 0x138) = uVar10;
    }
    if (((uVar19 & 0x240) != 0) && (*(short *)(param_1 + 0x198) == 0)) {
      if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
        *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_4 + 0x5c);
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffdffe;
      }
      else if (*(int *)(param_4 + 0x68) != 0) {
        gal_pixel_to_color_wo_expantion
                  (*(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd8),*(undefined4 *)(param_4 + 0x5c),
                   param_1 + 0x170);
        puVar3 = (undefined4 *)dfb_pixel_from_color(0x418c04,param_1 + 0x170);
        *(undefined4 **)(param_1 + 0x174) = puVar3;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffffbf;
      }
    }
    if ((uVar19 & 0x180) != 0) {
      gal_pixel_to_color_wo_expantion
                (*(undefined4 *)(*(int *)(param_4 + 100) + 0xd8),*(undefined4 *)(param_4 + 0x60),
                 param_1 + 0x17c);
      puVar3 = (undefined4 *)dfb_pixel_from_color(0x418c04,param_1 + 0x17c);
      *(undefined4 **)(param_1 + 0x180) = puVar3;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff7f;
    }
    if ((((uVar19 & 0x100) == 0) && (*(int *)(param_4 + 0xdc) == *(int *)(param_1 + 0xe8))) ||
       (puVar3 = (undefined4 *)
                 gal_get_native_format
                           (*(undefined4 *)(*(int *)(param_4 + 100) + 0xd8),param_1 + 0x108),
       puVar3 == (undefined4 *)0x0)) goto LAB_00014d2c;
    iVar14 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18);
    if ((iVar14 == 0) || (iVar14 != *(int *)(*(int *)(param_4 + 0xd4) + 200))) {
      puVar3 = (undefined4 *)
               direct_hash_lookup(*(undefined4 *)(param_1 + 0x1fc),*(undefined4 *)(param_4 + 0xdc));
      puVar22 = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        local_40[0] = 0xffffffff;
        local_34 = puVar3;
        puVar3 = (undefined4 *)
                 gcoHAL_MapUserMemory
                           (*(undefined4 *)(param_4 + 0xd8),*(undefined4 *)(param_4 + 0xdc),
                            *(undefined4 *)(*(int *)(param_4 + 0xd4) + 0xd0),&local_34,local_40);
        if (-1 < (int)puVar3) {
          puVar22 = (undefined4 *)direct_calloc(1,0x14);
          puVar3 = (undefined4 *)0x0;
          if (puVar22 != (undefined4 *)0x0) {
            uVar10 = *(undefined4 *)(param_4 + 0xdc);
            *puVar22 = uVar10;
            puVar22[1] = *(undefined4 *)(param_4 + 0xd8);
            puVar22[3] = local_40[0];
            puVar22[2] = *(undefined4 *)(*(int *)(param_4 + 0xd4) + 0xd0);
            puVar22[4] = local_34;
            puVar3 = (undefined4 *)
                     direct_hash_insert(*(undefined4 *)(param_1 + 0x1fc),uVar10,puVar22);
            goto LAB_00014cc8;
          }
        }
        goto LAB_00014d2c;
      }
LAB_00014cc8:
      *(undefined4 *)(param_1 + 0xe4) = puVar22[3];
LAB_00014cce:
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_4 + 0xdc);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_4 + 0xd8);
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_4 + 0xe4);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(*(int *)(param_4 + 100) + 0xd0);
      *(uint *)(param_1 + 0xf4) = *(int *)(*(int *)(param_4 + 100) + 0xd0) + 0xfU & 0xfffffff0;
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(int *)(param_4 + 100) + 0xd4);
      *(uint *)(param_1 + 0xf8) = *(int *)(*(int *)(param_4 + 100) + 0xd4) + 3U & 0xfffffffc;
      uVar10 = *(undefined4 *)(*(int *)(param_4 + 100) + 0xd8);
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffd;
      *(undefined4 *)(param_1 + 0x104) = uVar10;
    }
    else {
      iVar14 = *(int *)(*(int *)(param_4 + 0xd4) + 0xcc);
      if ((*(int *)(iVar14 + 0x2c) == 0) || (*(int *)(iVar14 + 0x30) != 0)) {
LAB_00015604:
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_4 + 0xdc);
        goto LAB_00014cce;
      }
      puVar3 = (undefined4 *)
               gcoSURF_MapUserSurface
                         (*(undefined4 *)(iVar14 + 0x34),0,*(undefined4 *)(param_4 + 0xd8),
                          0xffffffff);
      if ((-1 < (int)puVar3) &&
         (puVar3 = (undefined4 *)gcoSURF_Lock(*(undefined4 *)(iVar14 + 0x34),&local_34,local_40),
         -1 < (int)puVar3)) {
        *(undefined4 **)(param_4 + 0xdc) = local_34;
        *(undefined4 **)(iVar14 + 0x30) = local_34;
        puVar3 = (undefined4 *)gcoSURF_Unlock(*(undefined4 *)(iVar14 + 0x34),0);
        if (-1 < (int)puVar3) goto LAB_00015604;
      }
    }
LAB_00014d2c:
    if (((uVar17 != 0) && (*(int *)(param_4 + 0x68) != 0)) &&
       ((((uVar19 & 0x200) != 0 || (*(int *)(param_4 + 0x104) != *(int *)(param_1 + 0x60))) ||
        ((*(int *)(param_4 + 0x1c4) != 0 &&
         (((uVar19 & 0x100000) != 0 || (*(int *)(param_4 + 0x1c4) != *(int *)(param_1 + 0xa8))))))))
       ) {
      iVar14 = gal_get_native_format
                         (*(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd8),param_1 + 0x90);
      puVar3 = (undefined4 *)0x0;
      if (iVar14 != 0) {
        iVar14 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18);
        if ((iVar14 == 0) || (iVar14 != *(int *)(*(int *)(param_4 + 0xfc) + 200))) {
          puVar22 = (undefined4 *)
                    direct_hash_lookup(*(undefined4 *)(param_1 + 0x1fc),
                                       *(undefined4 *)(param_4 + 0x104));
          if (puVar22 != (undefined4 *)0x0) {
LAB_0001577a:
            *(undefined4 *)(param_1 + 0x54) = puVar22[3];
            goto LAB_00015780;
          }
          local_40[0] = 0xffffffff;
          local_34 = puVar22;
          puVar22 = (undefined4 *)direct_calloc(1,0x14);
          puVar3 = (undefined4 *)0x0;
          if (puVar22 == (undefined4 *)0x0) goto LAB_00014d32;
          iVar14 = gcoHAL_MapUserMemory
                             (*(undefined4 *)(param_4 + 0x100),*(undefined4 *)(param_4 + 0x104),
                              *(undefined4 *)(*(int *)(param_4 + 0xfc) + 0xd0),&local_34,local_40);
          if (-1 < iVar14) {
            uVar10 = *(undefined4 *)(param_4 + 0x104);
            *puVar22 = uVar10;
            puVar22[1] = *(undefined4 *)(param_4 + 0x100);
            puVar22[3] = local_40[0];
            puVar22[2] = *(undefined4 *)(*(int *)(param_4 + 0xfc) + 0xd0);
            puVar22[4] = local_34;
            direct_hash_insert(*(undefined4 *)(param_1 + 0x1fc),uVar10,puVar22);
            goto LAB_0001577a;
          }
LAB_00015f72:
          puVar3 = (undefined4 *)direct_free(puVar22);
        }
        else {
          iVar14 = *(int *)(*(int *)(param_4 + 0xfc) + 0xcc);
          if ((*(int *)(iVar14 + 0x2c) == 0) || (*(int *)(iVar14 + 0x30) != 0)) {
LAB_00015f2e:
            puVar22 = (undefined4 *)0x0;
            *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_4 + 0x104);
LAB_00015780:
            *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_4 + 0x104);
            *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_4 + 0x100);
            *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_4 + 0x10c);
            *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd0);
            *(uint *)(param_1 + 0x78) =
                 *(int *)(*(int *)(param_4 + 0x68) + 0xd0) + 0xfU & 0xfffffff0;
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd4);
            *(uint *)(param_1 + 0x7c) = *(int *)(*(int *)(param_4 + 0x68) + 0xd4) + 3U & 0xfffffffc;
            *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd8);
            puVar3 = (undefined4 *)
                     gal_is_yuv_format(*(undefined4 *)(*(int *)(param_4 + 0x68) + 0xd8));
            if (puVar3 == (undefined4 *)0x0) {
              *(undefined1 *)(param_1 + 0x193) = 0;
            }
            else {
              *(undefined1 *)(param_1 + 0x193) = 1;
              iVar14 = *(int *)(*(int *)(param_4 + 0x68) + 0xd8);
              if (iVar14 < 0x8100615) {
                if (iVar14 < 0x8100609) {
                  if ((iVar14 - 0x200806U & 0xfffffffd) != 0) goto switchD_00015812_caseD_810060b;
                }
                else {
                  switch(iVar14) {
                  case 0x8100609:
                    puVar3 = (undefined4 *)(*(uint *)(param_1 + 0x74) * *(int *)(param_1 + 0x80));
                    iVar14 = *(int *)(param_1 + 0x80) / 2;
                    iVar16 = iVar14 * (*(uint *)(param_1 + 0x74) >> 1);
                    *(int *)(param_1 + 0x84) = iVar14;
                    iVar13 = *(int *)(param_1 + 0x54) + (int)puVar3;
                    iVar4 = *(int *)(param_1 + 100) + (int)puVar3;
                    *(int *)(param_1 + 0x58) = iVar13;
                    *(int *)(param_1 + 0x88) = iVar14;
                    *(int *)(param_1 + 0x5c) = iVar13 + iVar16;
                    *(int *)(param_1 + 0x68) = iVar4;
                    *(int *)(param_1 + 0x6c) = iVar16 + iVar4;
                    break;
                  case 0x810060a:
                    puVar3 = (undefined4 *)(*(uint *)(param_1 + 0x74) * *(int *)(param_1 + 0x80));
                    iVar14 = *(int *)(param_1 + 0x80) / 2;
                    iVar16 = iVar14 * (*(uint *)(param_1 + 0x74) >> 1);
                    *(int *)(param_1 + 0x84) = iVar14;
                    iVar13 = *(int *)(param_1 + 0x54) + (int)puVar3;
                    iVar4 = *(int *)(param_1 + 100) + (int)puVar3;
                    *(int *)(param_1 + 0x5c) = iVar13;
                    *(int *)(param_1 + 0x88) = iVar14;
                    *(int *)(param_1 + 0x58) = iVar13 + iVar16;
                    *(int *)(param_1 + 0x68) = iVar16 + iVar4;
                    *(int *)(param_1 + 0x6c) = iVar4;
                    break;
                  default:
switchD_00015812_caseD_810060b:
                    puVar3 = (undefined4 *)(*direct_config << 0x1d);
                    if (-1 < (int)puVar3) {
                      puVar3 = (undefined4 *)
                               direct_messages_warn
                                         ("gal_validate_source","gc_dfb_state.c",0x352,
                                          "Not supported YUV format.\n");
                    }
                    break;
                  case 0x810060f:
                  case 0x8100614:
                    goto switchD_00015812_caseD_810060f;
                  }
                }
              }
              else {
                if (iVar14 != 0x10100810) goto switchD_00015812_caseD_810060b;
switchD_00015812_caseD_810060f:
                *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x80);
                iVar14 = *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x80);
                *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x54) + iVar14;
                *(int *)(param_1 + 0x68) = iVar14 + *(int *)(param_1 + 100);
              }
            }
            if ((*(uint *)(param_1 + 0x198) & 0xffff0000) != 0) {
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
            }
            *(undefined1 *)(param_1 + 0x98) = 1;
            if ((*(int *)(param_4 + 0x194) == 0) || (*(int *)(param_4 + 0x1bc) == 0)) {
              *(undefined1 *)(param_1 + 0xe0) = 0;
            }
            else {
              iVar14 = gal_get_native_format
                                 (*(undefined4 *)(*(int *)(param_4 + 0x194) + 0xd8),param_1 + 0xd8);
              if (iVar14 == 0) {
                if (puVar22 != (undefined4 *)0x0) goto LAB_00015f72;
                puVar3 = (undefined4 *)0x0;
              }
              else {
                iVar14 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18);
                if ((iVar14 == 0) || (iVar14 != *(int *)(*(int *)(param_4 + 0x1bc) + 200))) {
                  puVar22 = (undefined4 *)
                            direct_hash_lookup(*(undefined4 *)(param_1 + 0x1fc),
                                               *(undefined4 *)(param_4 + 0x1c4));
                  if (puVar22 == (undefined4 *)0x0) {
                    local_40[0] = 0xffffffff;
                    local_34 = puVar22;
                    puVar22 = (undefined4 *)direct_calloc(1,0x14);
                    puVar3 = (undefined4 *)0x0;
                    if (puVar22 == (undefined4 *)0x0) goto LAB_00014d32;
                    iVar14 = gcoHAL_MapUserMemory
                                       (*(undefined4 *)(param_4 + 0x1c0),
                                        *(undefined4 *)(param_4 + 0x1c4),
                                        *(undefined4 *)(*(int *)(param_4 + 0x1bc) + 0xd0),&local_34,
                                        local_40);
                    if (iVar14 < 0) goto LAB_00015f72;
                    uVar10 = *(undefined4 *)(param_4 + 0x1c4);
                    *puVar22 = uVar10;
                    puVar22[1] = *(undefined4 *)(param_4 + 0x1c0);
                    puVar22[3] = local_40[0];
                    puVar22[2] = *(undefined4 *)(*(int *)(param_4 + 0x1bc) + 0xd0);
                    puVar22[4] = local_34;
                    direct_hash_insert(*(undefined4 *)(param_1 + 0x1fc),uVar10,puVar22);
                  }
                  *(undefined4 *)(param_1 + 0x9c) = puVar22[3];
                }
                else {
                  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_4 + 0x1c4);
                }
                *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_4 + 0x1c4);
                *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_4 + 0x1c0);
                *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_4 + 0x1cc);
                *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_4 + 0x194) + 0xd0);
                *(uint *)(param_1 + 0xc0) =
                     *(int *)(*(int *)(param_4 + 0x194) + 0xd0) + 0xfU & 0xfffffff0;
                *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_4 + 0x194) + 0xd4);
                *(uint *)(param_1 + 0xc4) =
                     *(int *)(*(int *)(param_4 + 0x194) + 0xd4) + 3U & 0xfffffffc;
                *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(param_4 + 0x194) + 0xd8);
                puVar3 = (undefined4 *)
                         gal_is_yuv_format(*(undefined4 *)(*(int *)(param_4 + 0x194) + 0xd8));
                if (puVar3 == (undefined4 *)0x0) {
                  *(undefined1 *)(param_1 + 0x194) = 0;
                }
                else {
                  *(undefined1 *)(param_1 + 0x194) = 1;
                  iVar14 = *(int *)(*(int *)(param_4 + 0x194) + 0xd8);
                  if (iVar14 < 0x8100615) {
                    if (iVar14 < 0x8100609) {
                      if ((iVar14 - 0x200806U & 0xfffffffd) != 0)
                      goto switchD_00015bb0_caseD_810060b;
                    }
                    else {
                      switch(iVar14) {
                      case 0x8100609:
                        puVar3 = (undefined4 *)(*(uint *)(param_1 + 0xbc) * *(int *)(param_1 + 200))
                        ;
                        iVar14 = *(int *)(param_1 + 200) / 2;
                        iVar16 = iVar14 * (*(uint *)(param_1 + 0xbc) >> 1);
                        *(int *)(param_1 + 0xcc) = iVar14;
                        iVar13 = *(int *)(param_1 + 0x9c) + (int)puVar3;
                        iVar4 = *(int *)(param_1 + 0xac) + (int)puVar3;
                        *(int *)(param_1 + 0xa0) = iVar13;
                        *(int *)(param_1 + 0xd0) = iVar14;
                        *(int *)(param_1 + 0xa4) = iVar13 + iVar16;
                        *(int *)(param_1 + 0xb0) = iVar4;
                        *(int *)(param_1 + 0xb4) = iVar16 + iVar4;
                        break;
                      case 0x810060a:
                        puVar3 = (undefined4 *)(*(uint *)(param_1 + 0xbc) * *(int *)(param_1 + 200))
                        ;
                        iVar14 = *(int *)(param_1 + 200) / 2;
                        iVar16 = iVar14 * (*(uint *)(param_1 + 0xbc) >> 1);
                        *(int *)(param_1 + 0xcc) = iVar14;
                        iVar13 = *(int *)(param_1 + 0x9c) + (int)puVar3;
                        iVar4 = *(int *)(param_1 + 0xac) + (int)puVar3;
                        *(int *)(param_1 + 0xa4) = iVar13;
                        *(int *)(param_1 + 0xd0) = iVar14;
                        *(int *)(param_1 + 0xa0) = iVar13 + iVar16;
                        *(int *)(param_1 + 0xb0) = iVar16 + iVar4;
                        *(int *)(param_1 + 0xb4) = iVar4;
                        break;
                      default:
switchD_00015bb0_caseD_810060b:
                        if (-1 < *direct_config << 0x1d) {
                          puVar3 = (undefined4 *)
                                   direct_messages_warn
                                             ("gal_validate_source","gc_dfb_state.c",0x404,
                                              "Not supported YUV format.\n");
                        }
                        break;
                      case 0x810060f:
                      case 0x8100614:
                        goto switchD_00015bb0_caseD_810060f;
                      }
                    }
                  }
                  else {
                    if (iVar14 != 0x10100810) goto switchD_00015bb0_caseD_810060b;
switchD_00015bb0_caseD_810060f:
                    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 200);
                    iVar14 = *(int *)(param_1 + 0xbc) * *(int *)(param_1 + 200);
                    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0x9c) + iVar14;
                    *(int *)(param_1 + 0xb0) = iVar14 + *(int *)(param_1 + 0xac);
                  }
                }
                if ((*(uint *)(param_1 + 0x198) & 0xffff0000) != 0) {
                  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffdfff;
                }
                *(undefined1 *)(param_1 + 0xe0) = 1;
              }
            }
          }
          else {
            puVar3 = (undefined4 *)
                     gcoSURF_MapUserSurface
                               (*(undefined4 *)(iVar14 + 0x34),0,*(undefined4 *)(param_4 + 0x100),
                                0xffffffff);
            if ((-1 < (int)puVar3) &&
               (puVar3 = (undefined4 *)
                         gcoSURF_Lock(*(undefined4 *)(iVar14 + 0x34),&local_34,local_40),
               -1 < (int)puVar3)) {
              *(undefined4 **)(param_4 + 0x104) = local_34;
              *(undefined4 **)(iVar14 + 0x30) = local_34;
              puVar3 = (undefined4 *)gcoSURF_Unlock(*(undefined4 *)(iVar14 + 0x34),0);
              if (-1 < (int)puVar3) goto LAB_00015f2e;
            }
          }
        }
      }
    }
LAB_00014d32:
    uVar9 = *(uint *)(param_4 + 0x118) & 3;
    uVar7 = (undefined1)uVar9;
    if (uVar9 != 0) {
      uVar7 = 1;
    }
    *(undefined1 *)(param_1 + 0x195) = uVar7;
  }
  else {
    uVar19 = *(uint *)(param_4 + 0x30);
    *(undefined1 *)(param_1 + 0x18e) = 0;
    if (uVar19 == 0) goto LAB_00015258;
    if (0 < *(int *)(param_1 + 0x1b4)) goto LAB_00015030;
LAB_00015038:
    *(uint *)(param_1 + 0x198) = param_5;
    if ((uVar19 & 0xfffffffc) != 0) {
      if ((uVar19 & 4) != 0) goto LAB_00014b88;
      goto LAB_00014bac;
    }
  }
  if ((param_5 & 0xffff) == 0) {
    if ((uVar19 & 2) == 0) goto LAB_0001528a;
    if (*(char *)(param_1 + 0x18e) == '\0') {
      uVar19 = *(uint *)(param_4 + 0x38);
      if (*(uint *)(param_1 + 0x128) == uVar19) goto LAB_0001528a;
      uVar9 = *(uint *)(param_1 + 0x128) ^ uVar19;
      if ((uVar9 & 3) != 0) {
        local_50 = uVar9 & 0x10;
        local_58 = uVar9 & 0x40;
        local_5c = uVar9 & 0x80;
        local_4c = uVar9 & 8;
        local_60 = uVar9 & 0x7000;
        local_54 = uVar9 & 0x400;
        goto LAB_00015554;
      }
      local_50 = uVar9 & 0x10;
      local_58 = uVar9 & 0x40;
      local_5c = uVar9 & 0x80;
      local_4c = uVar9 & 8;
      local_60 = uVar9 & 0x7000;
      local_54 = uVar9 & 0x400;
    }
    else {
      uVar19 = *(uint *)(param_4 + 0x38);
      local_54 = 0x400;
      local_60 = 0x7000;
      local_4c = 8;
      uVar9 = 0xffffffff;
      local_5c = 0x80;
      local_58 = 0x40;
      local_50 = 0x10;
LAB_00015554:
      if ((int)(uVar19 << 0x1f) < 0) {
        uVar10 = 0;
        if ((uVar19 & 2) != 0) {
          uVar10 = 2;
        }
        *(undefined4 *)(param_1 + 0x148) = uVar10;
        *(undefined4 *)(param_1 + 0x14c) = uVar10;
        *(undefined1 *)(param_1 + 400) = 1;
      }
      else {
        bVar26 = (uVar19 & 2) != 0;
        if (bVar26) {
          *(undefined4 *)(param_1 + 0x148) = 1;
          *(undefined4 *)(param_1 + 0x14c) = 1;
        }
        *(bool *)(param_1 + 400) = bVar26;
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff7;
    }
    iVar14 = *(int *)(param_1 + 0x20c);
    if (*(char *)(iVar14 + 0x1c) == '\0') {
      if (local_4c != 0) {
LAB_0001596e:
        if ((*(uint *)(param_4 + 0x38) & 8) == 0) {
          *(undefined4 *)(param_1 + 0x164) = 0;
          if (*(char *)(param_1 + 400) == '\0') {
            uVar7 = 0xcc;
          }
          else {
            uVar7 = 0x80;
          }
          *(undefined1 *)(param_1 + 0x12f) = uVar7;
        }
        else {
          *(undefined4 *)(param_1 + 0x164) = 1;
          if (*(char *)(param_1 + 400) == '\0') {
            uVar7 = 0xaa;
          }
          else {
            uVar7 = 0x80;
          }
          *(undefined1 *)(param_1 + 0x12f) = uVar7;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffdffe;
      }
    }
    else {
      uVar20 = *(uint *)(param_4 + 0x38);
      uVar19 = 0;
      if ((uVar20 & 4) != 0) {
        uVar19 = 8;
      }
      if ((int)(uVar20 << 0x16) < 0) {
        uVar19 = uVar19 | 0x10;
      }
      if ((int)(uVar20 << 0x1a) < 0) {
        uVar19 = uVar19 | 1;
      }
      if ((int)(uVar20 << 0x1f) < 0) {
        uVar19 = uVar19 | 2;
      }
      *(undefined1 *)(param_1 + 0x19d) = 0;
      puVar3 = *(undefined4 **)(param_1 + 0x11c);
      if (*(int *)(param_4 + 0x38) << 0x1e < 0) {
        uVar19 = uVar19 | 4;
        *(undefined1 *)(param_1 + 0x19d) = 1;
      }
      puVar22 = *(undefined4 **)(&DAT_00018f4c + uVar19 * 4);
      if ((puVar22 != puVar3) || (*(char *)(param_1 + 0x120) != '\0')) {
        puVar3 = (undefined4 *)((uint)puVar22 ^ (uint)puVar3);
        if (((uint)puVar3 & 7) != 0) {
          if (((uint)puVar22 & 1) == 0) {
            *(uint *)(param_1 + 0x1ac) = (uint)(((uint)puVar22 & 2) != 0);
          }
          else {
            *(undefined4 *)(param_1 + 0x1ac) = 2;
          }
          *(uint *)(param_1 + 0x1a4) = ((uint)puVar22 & 7) >> 2;
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
        }
        if ((((uint)puVar3 & 0x38) != 0) || (*(char *)(param_1 + 0x120) != '\0')) {
          local_34 = *(undefined4 **)(param_4 + 0x4c);
          if (((uint)puVar22 & 8) == 0) {
            if (((uint)puVar22 & 0x10) == 0) {
              if (((uint)puVar22 & 0x20) != 0) {
                bVar1 = *(byte *)(param_4 + 0x4c);
                uVar19 = (uint)bVar1;
                local_34._0_2_ =
                     CONCAT11((char)(uVar19 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4d) *
                                               (int)(short)(ushort)bVar1 >> 8) >> 8),
                              (undefined1)local_34);
                local_34._0_3_ =
                     CONCAT12((char)(uVar19 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4e) *
                                               (int)(short)(ushort)bVar1 >> 8) >> 8),
                              (undefined2)local_34);
                local_34 = (undefined4 *)
                           CONCAT13((char)(uVar19 * ((int)(short)(ushort)*(byte *)(param_4 + 0x4f) *
                                                     (int)(short)(ushort)bVar1 >> 8) >> 8),
                                    (undefined3)local_34);
              }
            }
            else {
              uVar7 = (undefined1)
                      ((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4c) *
                             (int)(short)(ushort)*(byte *)(param_4 + 0x4c)) >> 8);
              local_34._0_2_ = CONCAT11(uVar7,(undefined1)local_34);
              local_34._0_3_ = CONCAT12(uVar7,(undefined2)local_34);
              local_34 = (undefined4 *)CONCAT13(uVar7,(undefined3)local_34);
            }
          }
          else {
            bVar1 = *(byte *)(param_4 + 0x4c);
            local_34._0_2_ =
                 CONCAT11((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4d) *
                                       (int)(short)(ushort)bVar1) >> 8),(undefined1)local_34);
            local_34._0_3_ =
                 CONCAT12((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4e) *
                                       (int)(short)(ushort)bVar1) >> 8),(undefined2)local_34);
            local_34 = (undefined4 *)
                       CONCAT13((char)((uint)((int)(short)(ushort)*(byte *)(param_4 + 0x4f) *
                                             (int)(short)(ushort)bVar1) >> 8),(undefined3)local_34);
          }
          puVar3 = (undefined4 *)dfb_pixel_from_color(0x418c04,&local_34);
          iVar14 = *(int *)(param_1 + 0x20c);
          *(undefined4 **)(param_1 + 0x118) = puVar3;
          *(undefined1 *)(param_1 + 0x120) = 0;
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffbff;
        }
        *(undefined4 **)(param_1 + 0x11c) = puVar22;
      }
      if (local_4c != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') goto LAB_0001596e;
        bVar26 = (*(uint *)(param_4 + 0x38) & 8) != 0;
        if (bVar26) {
          *(undefined1 *)(param_1 + 0x130) = 0xaa;
          puVar3 = (undefined4 *)0x1;
        }
        else {
          *(undefined4 *)(param_1 + 0x16c) = 0;
        }
        if (bVar26) {
          *(undefined4 **)(param_1 + 0x16c) = puVar3;
        }
        else {
          puVar3 = (undefined4 *)0xcc;
          *(undefined1 *)(param_1 + 0x130) = 0xcc;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffeff;
      }
    }
    if ((local_50 != 0) && (*(char *)(iVar14 + 0x1c) != '\0')) {
      bVar26 = (*(uint *)(param_4 + 0x38) & 0x10) != 0;
      if (bVar26) {
        *(undefined1 *)(param_1 + 0x131) = 0xaa;
        puVar3 = (undefined4 *)0x1;
      }
      else {
        *(undefined4 *)(param_1 + 0x178) = 0;
      }
      if (bVar26) {
        *(undefined4 **)(param_1 + 0x178) = puVar3;
      }
      else {
        *(undefined1 *)(param_1 + 0x131) = 0xcc;
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffeff;
    }
    if (local_58 == 0) {
LAB_0001542a:
      if (local_5c != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') goto LAB_00015a54;
        *(uint *)(param_1 + 0x1b0) = (*(uint *)(param_4 + 0x38) & 0xff) >> 7;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
      }
LAB_00015448:
      if (local_54 != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') {
LAB_00015a5c:
          if (*(char *)(param_1 + 400) != '\0') {
            *(undefined1 *)(param_1 + 0x12e) = 0x80;
            goto LAB_00015462;
          }
        }
        if (*(int *)(param_4 + 0x38) << 0x15 < 0) {
          uVar7 = 0x66;
        }
        else {
          uVar7 = 0xcc;
        }
        *(undefined1 *)(param_1 + 0x12e) = uVar7;
      }
    }
    else {
      if (*(char *)(iVar14 + 0x1c) != '\0') {
        *(uint *)(param_1 + 0x1a8) = (*(uint *)(param_4 + 0x38) & 0x7f) >> 6;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
        goto LAB_0001542a;
      }
      if (local_5c == 0) goto LAB_00015448;
LAB_00015a54:
      if (local_54 != 0) goto LAB_00015a5c;
    }
LAB_00015462:
    if (local_60 != 0) {
      uVar19 = *(uint *)(param_4 + 0x38);
      if ((uVar19 & 0x2000) == 0) {
        if ((uVar19 & 0x1000) == 0) {
          bVar26 = (uVar19 & 0x4000) != 0;
          if (bVar26) {
            *(undefined2 *)(param_1 + 0x18a) = 0;
            *(undefined4 *)(param_1 + 0x94) = 0;
          }
          else {
            *(undefined2 *)(param_1 + 0x18a) = 0;
            *(undefined4 *)(param_1 + 0x94) = 0;
          }
          *(uint *)(param_1 + 0x10c) = (uint)bVar26;
        }
        else {
          *(undefined4 *)(param_1 + 0x94) = 0;
          *(undefined4 *)(param_1 + 0x10c) = 0;
          *(undefined2 *)(param_1 + 0x18a) = 0x101;
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x18a) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x94) = 1;
      }
      if ((uVar9 & 0x4000) == 0) {
        uVar19 = *(uint *)(param_1 + 0x14);
      }
      else {
        if (*(int *)(param_4 + 0x38) << 0x11 < 0) {
          *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_4 + 0x40);
          *(uint *)(param_1 + 0x154) = ~*(uint *)(param_4 + 0x44) + *(int *)(param_1 + 0xf0);
          *(int *)(param_1 + 0x158) = *(int *)(param_4 + 0x48) + 1;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0xf0) - *(int *)(param_4 + 0x3c);
        }
        else {
          *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_4 + 0x3c);
          *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_4 + 0x40);
          *(int *)(param_1 + 0x158) = *(int *)(param_4 + 0x44) + 1;
          *(int *)(param_1 + 0x15c) = *(int *)(param_4 + 0x48) + 1;
        }
        uVar19 = *(uint *)(param_1 + 0x14) & 0xfffffffb;
      }
      *(uint *)(param_1 + 0x14) = uVar19 & 0xfffff7ef;
    }
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_4 + 0x38);
LAB_0001528e:
    if ((*(uint *)(param_1 + 0x198) & 0xffff0000) == 0) goto LAB_0001529c;
LAB_00014e70:
    if (((*(int *)(param_4 + 0x68) == 0) ||
        (iVar4 = *(int *)(*(int *)(param_4 + 0x68) + 0x1e8), iVar4 == 0)) ||
       (iVar4 == *(int *)(iVar14 + 0x28))) goto LAB_0001529c;
    uVar9 = *(uint *)(iVar4 + 0xac);
    uVar19 = uVar9;
    if (0xff < uVar9) {
      uVar19 = 0x100;
    }
    *(uint *)(iVar14 + 0x2c) = uVar19;
    if (uVar9 != 0) {
      puVar12 = (uint *)(iVar14 + 0x2c);
      do {
        uVar9 = *(uint *)((int)puVar12 + (-0x2c - iVar14) + *(int *)(iVar4 + 0xb0));
        puVar12 = puVar12 + 1;
        *puVar12 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18;
      } while ((uint *)(iVar14 + uVar19 * 4 + 0x2c) != puVar12);
    }
    *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)(*(int *)(param_4 + 0x68) + 0x1e8);
    iVar14 = *(int *)(param_1 + 0x20c);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffefff;
    cVar8 = *(char *)(iVar14 + 0x1c);
    if (cVar8 != '\0') goto LAB_00014ee6;
LAB_000152a4:
    if (*(char *)(param_2 + 0x124fc) != '\0') {
      if (uVar17 == 0) {
LAB_00014f7a:
        if (((param_5 & 0xffff) == 0) || (*(int *)(param_4 + 0x34) == 0)) {
          *(undefined1 *)(param_2 + 0x124fd) = 0;
          goto LAB_00014f90;
        }
      }
      else {
LAB_00014f76:
        if (*(int *)(param_4 + 0x38) == 0) goto LAB_00014f7a;
      }
      *(undefined1 *)(param_2 + 0x124fd) = 1;
    }
  }
  else {
    if ((uVar19 & 1) == 0) {
LAB_0001528a:
      iVar14 = *(int *)(param_1 + 0x20c);
      goto LAB_0001528e;
    }
    uVar19 = (uint)*(byte *)(param_1 + 0x18e);
    if (uVar19 == 0) {
      uVar9 = *(uint *)(param_4 + 0x34);
      if (*(uint *)(param_1 + 0x124) == uVar9) goto LAB_0001528a;
      uVar11 = *(uint *)(param_1 + 0x124) ^ uVar9;
      if ((int)(uVar11 << 0x1f) < 0) {
        local_60 = uVar11 & 0x20;
        uVar23 = uVar11 & 2;
        uVar25 = uVar11 & 8;
        uVar24 = uVar11 & 0x10;
        uVar20 = uVar11 & 4;
        goto LAB_0001558c;
      }
      iVar14 = *(int *)(param_1 + 0x20c);
      uVar23 = uVar11 & 2;
      uVar25 = uVar11 & 8;
      uVar24 = uVar11 & 0x10;
      uVar20 = uVar11 & 4;
      local_60 = uVar11 & 0x20;
    }
    else {
      uVar9 = *(uint *)(param_4 + 0x34);
      uVar20 = 4;
      uVar24 = 0x10;
      uVar25 = 8;
      uVar23 = 2;
      local_60 = 0x20;
LAB_0001558c:
      iVar14 = *(int *)(param_1 + 0x20c);
      if ((uVar9 & 1) == 0) {
        if (*(char *)(iVar14 + 0x1c) != '\0') {
          *(undefined4 *)(param_1 + 0x140) = 0;
        }
        *(undefined1 *)(param_1 + 399) = 0;
      }
      else {
        if (*(char *)(iVar14 + 0x1c) == '\0') {
          *(undefined4 *)(param_1 + 0x140) = 0;
          *(undefined4 *)(param_1 + 0x144) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x140) = 1;
        }
        *(undefined1 *)(param_1 + 399) = 1;
      }
      uVar9 = *(uint *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x14) = uVar9 & 0xfffffff7;
      if (uVar19 != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') {
          *(undefined4 *)(param_1 + 0x164) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x16c) = 0;
        }
        uVar19 = 0;
        *(uint *)(param_1 + 0x14) = uVar9 & 0xfffffef7;
      }
    }
    if ((uVar23 != 0) && (*(char *)(iVar14 + 0x1c) != '\0')) {
      bVar26 = (*(uint *)(param_4 + 0x34) & 2) != 0;
      if (bVar26) {
        *(undefined1 *)(param_1 + 0x12d) = 0xaa;
        uVar19 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x178) = 0;
      }
      if (bVar26) {
        *(uint *)(param_1 + 0x178) = uVar19;
      }
      else {
        *(undefined1 *)(param_1 + 0x12d) = 0xcc;
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffeff;
    }
    if ((uVar20 != 0) && (*(char *)(iVar14 + 0x1c) != '\0')) {
      bVar26 = (*(uint *)(param_4 + 0x34) & 4) == 0;
      if (bVar26) {
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        uVar19 = *(uint *)(param_1 + 0x11c) & 0xfffffffb;
      }
      else {
        uVar19 = *(uint *)(param_1 + 0x11c);
        *(undefined4 *)(param_1 + 0x1a4) = 1;
      }
      if (!bVar26) {
        uVar19 = uVar19 | 4;
      }
      *(uint *)(param_1 + 0x11c) = uVar19 & 0xfffffffc;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
    }
    if (uVar25 == 0) {
LAB_00014e22:
      if (uVar24 != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') goto LAB_000159fc;
        *(uint *)(param_1 + 0x1b0) = (*(uint *)(param_4 + 0x34) & 0x1f) >> 4;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
      }
LAB_00014e42:
      if (local_60 != 0) {
        if (*(char *)(iVar14 + 0x1c) == '\0') {
LAB_00015a04:
          if (*(char *)(param_1 + 399) != '\0') {
            *(undefined1 *)(param_1 + 300) = 0x80;
            goto LAB_00014e5c;
          }
        }
        if (*(int *)(param_4 + 0x34) << 0x1a < 0) {
          uVar7 = 0x66;
        }
        else {
          uVar7 = 0xcc;
        }
        *(undefined1 *)(param_1 + 300) = uVar7;
      }
    }
    else {
      if (*(char *)(iVar14 + 0x1c) != '\0') {
        *(uint *)(param_1 + 0x1a8) = (*(uint *)(param_4 + 0x34) & 0xf) >> 3;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
        goto LAB_00014e22;
      }
      if (uVar24 == 0) goto LAB_00014e42;
LAB_000159fc:
      if (local_60 != 0) goto LAB_00015a04;
    }
LAB_00014e5c:
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_4 + 0x34);
    if ((*(uint *)(param_1 + 0x198) & 0xffff0000) != 0) goto LAB_00014e70;
LAB_0001529c:
    cVar8 = *(char *)(iVar14 + 0x1c);
    if (cVar8 == '\0') goto LAB_000152a4;
LAB_00014ee6:
    if (uVar17 == 0) {
      if (*(char *)(iVar14 + 0x1d) == '\0') {
        cVar5 = *(char *)(param_1 + 0x192);
        if ((*(int *)(param_4 + 0x54) == 5) && (*(int *)(param_4 + 0x34) << 0x1f < 0)) {
          *(undefined1 *)(param_1 + 0x192) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x192) = 0;
          cVar8 = '\0';
        }
        if ((cVar5 != cVar8) || (*(char *)(param_1 + 0x191) != '\0')) {
          *(undefined1 *)(param_1 + 0x191) = 0;
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
        }
      }
      if (*(char *)(param_2 + 0x124fc) == '\0') goto LAB_00014f90;
      goto LAB_00014f7a;
    }
    cVar5 = *(char *)(param_1 + 0x130);
    if ((cVar5 != -0x56) && (cVar5 = *(char *)(param_1 + 0x131), cVar5 != -0x56)) {
      cVar5 = -0x34;
    }
    *(char *)(param_1 + 0x12f) = cVar5;
    if (*(int *)(param_1 + 0x16c) != 1) {
      cVar8 = *(int *)(param_1 + 0x178) == 1;
    }
    *(char *)(param_1 + 0x19c) = cVar8;
    if (*(char *)(iVar14 + 0x1d) == '\0') {
      bVar1 = *(byte *)(param_1 + 0x191);
      cVar8 = *(char *)(param_1 + 0x192);
      if (*(int *)(param_4 + 0x54) == 5) {
        uVar9 = *(uint *)(param_4 + 0x38) & 1;
        *(char *)(param_1 + 0x191) = (char)uVar9;
        uVar19 = *(uint *)(param_4 + 0x38) & 2;
        uVar7 = (undefined1)uVar19;
        if (uVar19 != 0) {
          uVar7 = 1;
        }
        *(undefined1 *)(param_1 + 0x192) = uVar7;
        if ((bVar1 != uVar9) || (*(char *)(param_1 + 0x192) != cVar8)) {
          if (uVar9 != 0) {
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 4;
          }
          goto LAB_00014f3c;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x191) = 0;
        *(undefined1 *)(param_1 + 0x192) = 0;
        if ((bVar1 != 0) || (cVar8 != '\0')) {
LAB_00014f3c:
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffdff;
        }
      }
      if (((*(uint *)(param_4 + 0x38) & 3) == 0) || ((*(uint *)(param_4 + 0x38) & 0x410) == 0)) {
        *(undefined1 *)(param_1 + 0x18d) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x18d) = 1;
        FUN_00014868(param_1);
      }
    }
    if ((*(int *)(*(int *)(param_4 + 0x68) + 0xd8) == 0x118005) && (*(int *)(param_1 + 0x1ac) == 2))
    {
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) & 0xfffffffe;
    }
    if (*(char *)(param_2 + 0x124fc) != '\0') goto LAB_00014f76;
  }
LAB_00014f90:
  uVar19 = *(uint *)(param_1 + 0x14);
  if ((uVar19 & 8) == 0) {
    uVar9 = *(uint *)(param_1 + 0x198);
    *(undefined1 *)(param_1 + 0x18c) = 0;
    uVar19 = uVar9 & 0xffff;
    if ((uVar19 == 0) || (*(char *)(param_1 + 399) == '\0')) {
      if (((uVar9 & 0xffff0000) == 0) || (*(char *)(param_1 + 400) == '\0')) {
        iVar14 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10));
        uVar19 = *(uint *)(param_1 + 0x14);
      }
      else {
        if (uVar19 != 0) {
          uVar10 = *(undefined4 *)(param_1 + 0x140);
          if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') goto LAB_000163a0;
          goto LAB_00015e4a;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x148);
        if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
          uVar9 = *(uint *)(param_1 + 0x8c);
          if ((int)(uVar9 << 0xf) < 0) goto LAB_0001569e;
          goto LAB_000156b8;
        }
LAB_00015e4c:
        if ((*(int *)(param_1 + 0x8c) != 0x118005) || (*(char *)(param_1 + 0x19d) != '\0'))
        goto LAB_00015e5e;
        iVar14 = *(int *)(param_1 + 0x1f8) + (*(int *)(param_1 + 0x138) + 0xfffffff) * 0x10;
        iVar14 = gco2D_EnableAlphaBlend
                           (*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x13c),
                            *(undefined1 *)(param_1 + 0x13c),0,0,uVar10,0,1,
                            *(undefined4 *)(iVar14 + 8),1,*(undefined4 *)(iVar14 + 0xc));
        uVar19 = *(uint *)(param_1 + 0x14);
      }
joined_r0x00015058:
      if (iVar14 < 0) goto LAB_00015060;
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x140);
      if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
        if ((uVar9 & 0xffff0000) == 0) {
LAB_00014fcc:
          uVar20 = *(uint *)(param_1 + 0x104);
          if (-1 < (int)(uVar20 << 0xf)) {
LAB_00014fd8:
            if (((int)uVar20 >> 0x11 & 0x3fU) != 0x20) {
LAB_00014fe2:
              iVar14 = FUN_00014868(param_1);
              if (iVar14 < 0) {
                uVar19 = *(uint *)(param_1 + 0x14);
                goto LAB_00015060;
              }
              uVar19 = *(uint *)(param_1 + 0x14);
              *(undefined1 *)(param_1 + 0x18c) = 1;
              goto LAB_0001505a;
            }
          }
        }
        else {
LAB_000163a0:
          uVar9 = *(uint *)(param_1 + 0x8c);
          if (-1 < (int)(uVar9 << 0xf)) goto LAB_00014fcc;
LAB_0001569e:
          uVar20 = *(uint *)(param_1 + 0x104);
          if (-1 < (int)(uVar20 << 0xf)) {
            if (((uVar9 ^ uVar20) & 0x7e0000) == 0) {
              if (uVar19 == 0) goto LAB_000156b8;
              goto LAB_00014fd8;
            }
            goto LAB_00014fe2;
          }
        }
LAB_000156b8:
        iVar14 = *(int *)(param_1 + 0x1f8) + (*(int *)(param_1 + 0x138) + 0xfffffff) * 0x10;
        iVar4 = *(int *)(param_1 + 500) + (*(int *)(param_1 + 0x134) + 0xfffffff) * 0x10;
        iVar14 = gco2D_EnableAlphaBlend
                           (*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x13c),
                            *(undefined1 *)(param_1 + 0x13c),0,0,uVar10,0,*(undefined4 *)(iVar4 + 8)
                            ,*(undefined4 *)(iVar14 + 8),*(undefined4 *)(iVar4 + 0xc),
                            *(undefined4 *)(iVar14 + 0xc));
        uVar19 = *(uint *)(param_1 + 0x14);
        goto joined_r0x00015058;
      }
LAB_00015e4a:
      if ((uVar9 & 0xffff0000) != 0) goto LAB_00015e4c;
LAB_00015e5e:
      iVar14 = gco2D_EnableAlphaBlendAdvanced
                         (*(undefined4 *)(param_1 + 0x10),0,0,uVar10,0,
                          *(undefined4 *)
                           (*(int *)(param_1 + 500) + (*(int *)(param_1 + 0x134) + 0xfffffff) * 0x10
                           + 8),*(undefined4 *)
                                 (*(int *)(param_1 + 0x1f8) +
                                  (*(int *)(param_1 + 0x138) + 0xfffffff) * 0x10 + 8));
      uVar19 = *(uint *)(param_1 + 0x14);
      if (iVar14 < 0) goto LAB_00015060;
      uVar19 = uVar19 & 0xfffffdff;
    }
LAB_0001505a:
    uVar19 = uVar19 | 8;
    *(uint *)(param_1 + 0x14) = uVar19;
  }
LAB_00015060:
  if (-1 < (int)(uVar19 << 0x15)) {
    if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
      if (*(char *)(param_1 + 0x50) != '\0') {
        iVar14 = gco2D_SetClipping(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
        if ((iVar14 < 0) ||
           (iVar14 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c)
                                     ,*(undefined4 *)(param_1 + 0x24),0,0), iVar14 < 0)) {
LAB_00015886:
          uVar19 = *(uint *)(param_1 + 0x14);
          goto LAB_00015084;
        }
        iVar14 = gco2D_Clear(*(undefined4 *)(param_1 + 0x10),1,param_1 + 0x30,
                             *(undefined4 *)(param_1 + 0x114),0xcc,0xcc,
                             *(undefined4 *)(param_1 + 0x2c));
        uVar19 = *(uint *)(param_1 + 0x14);
        if (iVar14 < 0) goto LAB_00015084;
        uVar19 = uVar19 & 0xffffdff8;
      }
    }
    else {
      if (*(short *)(param_1 + 0x198) == 0) {
        if ((*(int *)(param_1 + 0x8c) == 0x118005) && (-1 < *(int *)(param_1 + 0x128) << 0x1d)) {
          gco2D_SetSourceGlobalColorAdvanced
                    (*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 0x118) | 0xffffff);
          goto LAB_00015886;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x118);
      }
      else {
        uVar10 = *(undefined4 *)(param_1 + 0x114);
      }
      iVar14 = gco2D_SetSourceGlobalColorAdvanced(*(undefined4 *)(param_1 + 0x10),uVar10);
      uVar19 = *(uint *)(param_1 + 0x14);
      if (iVar14 < 0) goto LAB_00015084;
    }
    uVar19 = uVar19 | 0x400;
    *(uint *)(param_1 + 0x14) = uVar19;
  }
LAB_00015084:
  if (-1 < (int)(uVar19 << 0x1d)) {
    iVar14 = gco2D_SetClipping(*(undefined4 *)(param_1 + 0x10),param_1 + 0x150);
    uVar19 = *(uint *)(param_1 + 0x14);
    if (-1 < iVar14) {
      uVar19 = uVar19 | 4;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if (-1 < (int)(uVar19 << 0x1b)) {
    if (*(short *)(param_1 + 0x198) == 0) {
      uVar7 = *(undefined1 *)(param_1 + 0x18a);
      uVar2 = *(undefined1 *)(param_1 + 0x18b);
    }
    else {
      uVar7 = *(undefined1 *)(param_1 + 0x188);
      uVar2 = *(undefined1 *)(param_1 + 0x189);
    }
    iVar14 = gco2D_SetBitBlitMirror(*(undefined4 *)(param_1 + 0x10),uVar7,uVar2);
    uVar19 = *(uint *)(param_1 + 0x14);
    if (-1 < iVar14) {
      uVar19 = uVar19 | 0x10;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if ((uVar19 & 0x1000) == 0) {
    iVar14 = gco2D_LoadPalette(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_2 + 0x2c),
                               param_2 + 0x30,1);
    uVar19 = *(uint *)(param_1 + 0x14);
    if (-1 < iVar14) {
      uVar19 = uVar19 | 0x1000;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if (((int)(uVar19 << 0x1f) < 0) &&
     ((*(char *)(param_1 + 0xe0) == '\0' || ((int)(uVar19 << 0x12) < 0)))) {
LAB_0001513e:
    if (-1 < (int)(uVar19 << 0x1e)) {
LAB_00015142:
      iVar14 = gco2D_SetGenericTarget
                         (*(undefined4 *)(param_1 + 0x10),param_1 + 0xe4,1,param_1 + 0x100,1,1,
                          *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c),
                          *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
      if (-1 < iVar14) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 2;
      }
    }
    if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') goto LAB_00015258;
    uVar19 = *(uint *)(param_1 + 0x14);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
      puVar3 = (undefined4 *)(param_1 + 0x164);
      if (*(char *)(param_1 + 0x50) == '\0') {
        uVar6 = *(undefined4 *)(param_1 + 0x54);
        uVar18 = *(undefined4 *)(param_1 + 0x80);
        uVar15 = *(undefined4 *)(param_1 + 0x90);
        uVar10 = *(undefined4 *)(param_1 + 0x94);
        uVar21 = *(undefined4 *)(param_1 + 0x78);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x1c);
        uVar18 = *(undefined4 *)(param_1 + 0x24);
        uVar15 = *(undefined4 *)(param_1 + 0x2c);
        uVar21 = *(undefined4 *)(param_1 + 0x48);
        uVar10 = 0;
        puVar3 = (undefined4 *)(param_1 + 0x160);
      }
      gco2D_SetColorSource
                (*(undefined4 *)(param_1 + 0x10),uVar6,uVar18,uVar15,uVar10,uVar21,0,*puVar3,
                 *(undefined4 *)(param_1 + 0x168));
      uVar19 = *(uint *)(param_1 + 0x14);
      goto LAB_0001513e;
    }
    if (*(char *)(param_1 + 0x98) != '\0') {
      if ((*(char *)(param_1 + 0xe0) == '\0') || (*(char *)(param_2 + 0x1e) == '\0')) {
        iVar14 = gco2D_SetColorSourceAdvanced
                           (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54),
                            *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x90),
                            *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x78),
                            *(undefined4 *)(param_1 + 0x7c),0);
        uVar19 = *(uint *)(param_1 + 0x14);
        if (-1 < iVar14) {
          uVar19 = uVar19 | 1;
          *(uint *)(param_1 + 0x14) = uVar19;
        }
      }
      else {
        uVar19 = uVar19 | 0x2001;
        *(uint *)(param_1 + 0x14) = uVar19;
      }
      goto LAB_0001513e;
    }
    if (-1 < (int)(uVar19 << 0x1e)) goto LAB_00015142;
  }
  if (-1 < (int)(uVar19 << 0x16)) {
    if (*(char *)(param_1 + 0x191) == '\0') {
      uVar10 = *(undefined4 *)(param_1 + 0x1a4);
    }
    else {
      if ((*(int *)(param_1 + 0x1a4) != 0) && (-1 < *direct_config << 0x1d)) {
        direct_messages_warn
                  ("gal_program_multiply","gc_dfb_state.c",0xaf4,
                   "Conflict src premultiply flag. The previous one is %d and the new one is %d.\n",
                   *(int *)(param_1 + 0x1a4),1);
      }
      uVar10 = 1;
      *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 4;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x1a8);
    if (*(char *)(param_1 + 0x192) == '\0') {
      uVar15 = *(undefined4 *)(param_1 + 0x1ac);
    }
    else {
      if ((*(int *)(param_1 + 0x1ac) != 0) && (-1 < *direct_config << 0x1d)) {
        direct_messages_warn
                  ("gal_program_multiply","gc_dfb_state.c",0xb03,
                   "Conflict global alpha multiply flag. The previous one is %d and the new one is %d.\n"
                   ,*(int *)(param_1 + 0x1ac),1);
      }
      uVar15 = 1;
      *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 2;
    }
    if (((((*(uint *)(param_1 + 0x198) & 0xffff0000) == 0) || (*(int *)(param_1 + 0x8c) != 0x118005)
         ) || (*(char *)(param_1 + 0x19d) != '\0')) &&
       (iVar14 = gco2D_SetPixelMultiplyModeAdvanced
                           (*(undefined4 *)(param_1 + 0x10),uVar10,uVar6,uVar15,
                            *(undefined4 *)(param_1 + 0x1b0)), iVar14 < 0)) {
      uVar19 = *(uint *)(param_1 + 0x14);
    }
    else {
      uVar19 = *(uint *)(param_1 + 0x14) | 0x200;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if (-1 < (int)(uVar19 << 0x19)) {
    iVar14 = gco2D_SetSourceColorKeyAdvanced
                       (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x174));
    uVar19 = *(uint *)(param_1 + 0x14);
    if (-1 < iVar14) {
      uVar19 = uVar19 | 0x40;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if (-1 < (int)(uVar19 << 0x18)) {
    iVar14 = gco2D_SetTargetColorKeyAdvanced
                       (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x180));
    uVar19 = *(uint *)(param_1 + 0x14);
    if (-1 < iVar14) {
      uVar19 = uVar19 | 0x80;
      *(uint *)(param_1 + 0x14) = uVar19;
    }
  }
  if (-1 < (int)(uVar19 << 0x17)) {
    iVar14 = gco2D_SetTransparencyAdvanced
                       (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x16c),
                        *(undefined4 *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x184));
    if (-1 < iVar14) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100;
    }
  }
LAB_00015258:
  gcoHAL_SetHardwareType(0,local_44);
  *(undefined4 *)(param_4 + 0x30) = 0;
  if (uVar17 == 0) {
    *(uint *)(param_4 + 0xa4) = param_5 | *(ushort *)(param_4 + 0xa4);
    return;
  }
  *(uint *)(param_4 + 0xa4) = param_5 | *(uint *)(param_4 + 0xa4) & 0xffff0000;
  return;
}
