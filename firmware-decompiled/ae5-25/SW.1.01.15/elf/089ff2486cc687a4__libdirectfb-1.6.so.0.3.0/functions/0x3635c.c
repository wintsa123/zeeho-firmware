// 功能：实现 IDirectFB_InitLayers：初始化、分配或创建对象并建立所需关联；调用 dfb_layer_num、dfb_layer_at_translated、CoreLayer_GetPrimaryContext、direct_messages_derror、dfb_layer_context_windowstack，使用字符串 "InitLayers: Could not get context of layer %d…"，并访问全局量 LAB_000367de，根据条件分支处理。
// 名称：IDirectFB_InitLayers
// 地址：0x3635c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFB_InitLayers(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int local_90;
  uint local_8c;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  int local_84;
  int *local_80;
  undefined1 auStack_7c [4];
  uint local_78;
  uint local_68 [3];
  undefined4 uStack_5c;
  undefined4 local_58;

  iVar2 = dfb_layer_num();
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    iVar2 = 0x192fa3ac;
  }
  else {
    if (0 < iVar2) {
      iVar9 = 0;
      puVar10 = (undefined4 *)(iVar6 + 0x60);
      do {
        uVar3 = dfb_layer_at_translated(iVar9);
        iVar1 = dfb_config;
        iVar11 = iVar9 * 0x50 + dfb_config;
        if (*(char *)(iVar11 + 0xf4) != '\0') {
          iVar4 = CoreLayer_GetPrimaryContext(uVar3,0,&local_90);
          if (iVar4 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror(iVar4,"InitLayers: Could not get context of layer %d!\n",iVar9)
              ;
            }
            goto LAB_000367de;
          }
          uVar5 = dfb_layer_context_windowstack(local_90);
          if (-1 < *(int *)(iVar11 + 0xf8) << 0x1c) {
            dfb_gfxcard_get_capabilities(auStack_7c);
            *(uint *)(iVar11 + 0xf8) = *(uint *)(iVar11 + 0xf8) | 8;
            if ((local_78 & 0x10000) == 0) {
              uVar13 = 4;
            }
            else {
              uVar13 = 2;
            }
            *(undefined4 *)(iVar11 + 0x10c) = uVar13;
          }
          iVar7 = iVar9 * 0x50;
          iVar12 = iVar7 + 0xf8 + iVar1;
          iVar11 = CoreLayerContext_TestConfiguration(local_90,iVar12,&local_8c);
          if (iVar11 == 0) {
            uVar8 = *(uint *)(iVar1 + iVar7 + 0xf8);
          }
          else {
            if ((local_8c & 3) != 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_error
                          ("DirectFB/DirectFBCreate: Setting desktop resolution to %dx%d failed!\n     -> Using default resolution.\n"
                           ,*(undefined4 *)(iVar1 + iVar7 + 0xfc),
                           *(undefined4 *)(iVar1 + iVar7 + 0x100));
              }
              iVar11 = iVar9 * 0x50 + iVar1;
              *(uint *)(iVar11 + 0xf8) = *(uint *)(iVar11 + 0xf8) & 0xfffffffc;
            }
            if ((int)(local_8c << 0x1d) < 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_error
                          (
                          "DirectFB/DirectFBCreate: Setting desktop format failed!\n     -> Using default format.\n"
                          );
              }
              iVar11 = iVar9 * 0x50 + iVar1;
              *(uint *)(iVar11 + 0xf8) = *(uint *)(iVar11 + 0xf8) & 0xfffffffb;
            }
            if ((int)(local_8c << 0x1c) < 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_error
                          (
                          "DirectFB/DirectFBCreate: Setting desktop buffer mode failed!\n     -> No virtual resolution support or not enough memory?\n        Falling back to system back buffer.\n"
                          );
              }
              iVar4 = iVar9 * 0x50 + iVar1;
              *(undefined4 *)(iVar4 + 0x10c) = 4;
              iVar11 = CoreLayerContext_TestConfiguration(local_90,iVar12,&local_8c);
              if (iVar11 == 0) {
                uVar8 = *(uint *)(iVar4 + 0xf8);
              }
              else {
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_error
                            (
                            "DirectFB/DirectFBCreate: Setting system memory desktop back buffer failed!\n     -> Using front buffer only mode.\n"
                            );
                }
                iVar11 = iVar9 * 0x50 + iVar1;
                uVar8 = *(uint *)(iVar11 + 0xf8) & 0xfffffff7;
                *(uint *)(iVar11 + 0xf8) = uVar8;
              }
            }
            else {
              uVar8 = *(uint *)(iVar9 * 0x50 + iVar1 + 0xf8);
            }
          }
          if ((uVar8 == 0) ||
             (iVar4 = CoreLayerContext_SetConfiguration(local_90,iVar12), iVar4 == 0)) {
            dfb_layer_context_get_configuration(local_90,iVar12);
            iVar4 = CoreLayerContext_GetPrimaryRegion(local_90,1,puVar10 + -1);
            if (iVar4 == 0) {
              iVar4 = dfb_layer_region_get_surface(puVar10[-1],puVar10);
              if (iVar4 == 0) {
                if (*(char *)(iVar9 * 0x50 + iVar1 + 0x13c) != '\0') {
                  uVar13 = *puVar10;
                  iVar11 = dfb_palette_create(*(undefined4 *)(iVar6 + 4),0x100,local_68);
                  if (iVar11 == 0) {
                    (*direct_memcpy)(*(undefined4 *)(local_68[0] + 0xb0),
                                     *(undefined4 *)(iVar1 + iVar7 + 0x138),0x400);
                    iVar11 = dfb_surface_set_palette(uVar13,local_68[0]);
                    if (iVar11 == 0) {
                      puVar10[1] = local_68[0];
                    }
                    else {
                      if (-1 < *direct_config << 0x1c) {
                        direct_messages_derror(iVar11,"InitLayerPalette: Could not set palette!\n");
                      }
                      fusion_ref_down(local_68[0] + 0x20,0);
                    }
                  }
                  else if (-1 < *direct_config << 0x1c) {
                    direct_messages_derror(iVar11,"InitLayerPalette: Could not create palette!\n");
                  }
                }
                iVar4 = iVar9 * 0x50 + iVar1;
                iVar11 = *(int *)(iVar4 + 0x120);
                if (iVar11 == 0) {
                  iVar12 = *(int *)(iVar4 + 0x138);
                  *(undefined1 *)(iVar4 + 0x11d) = *(undefined1 *)(iVar12 + 1);
                  iVar11 = *(int *)(iVar4 + 0x120);
                  *(undefined1 *)(iVar4 + 0x11e) =
                       *(undefined1 *)(iVar12 + *(int *)(iVar4 + 0x120) * 4 + 2);
                  local_85 = *(undefined1 *)(iVar12 + *(int *)(iVar4 + 0x120) * 4 + 3);
                  *(undefined1 *)(iVar4 + 0x11f) = local_85;
                }
                else {
                  local_85 = *(undefined1 *)(iVar4 + 0x11f);
                }
                local_88 = (undefined1)iVar11;
                iVar4 = iVar9 * 0x50 + iVar1;
                local_87 = *(undefined1 *)(iVar4 + 0x11d);
                local_86 = *(undefined1 *)(iVar4 + 0x11e);
                CoreLayerContext_SetSrcColorKey(local_90,&local_88);
                iVar11 = *(int *)(iVar4 + 0x124);
                if (iVar11 == 1) {
                  CoreWindowStack_BackgroundSetColor(uVar5,iVar7 + 0x128 + iVar1);
                  CoreWindowStack_BackgroundSetColorIndex(uVar5,*(undefined4 *)(iVar4 + 300));
                  iVar11 = *(int *)(iVar4 + 0x124);
                }
                else if (iVar11 - 2U < 2) {
                  iVar11 = (*(code *)param_1[0x13])
                                     (param_1,*(undefined4 *)(iVar4 + 0x130),&local_84);
                  if (iVar11 == 0) {
                    if (*(int *)(iVar4 + 0x124) == 2) {
                      local_68[2] = *(undefined4 *)(iVar4 + 0xfc);
                      uStack_5c = *(undefined4 *)(iVar4 + 0x100);
                      local_68[0] = 0xf;
                    }
                    else {
                      (**(code **)(local_84 + 0x14))(local_84,local_68);
                      local_68[0] = local_68[0] | 9;
                    }
                    iVar4 = iVar9 * 0x50 + iVar1;
                    local_68[1] = 0x100000;
                    local_58 = *(undefined4 *)(iVar4 + 0x104);
                    iVar11 = (*(code *)param_1[9])(param_1,local_68,&local_80);
                    if (iVar11 == 0) {
                      iVar11 = (**(code **)(local_84 + 0x1c))(local_84,local_80);
                      if (iVar11 == 0) {
                        (**(code **)(local_84 + 0x10))();
                        CoreWindowStack_BackgroundSetImage(uVar5,*(undefined4 *)(*local_80 + 0x68));
                        (*(code *)local_80[4])();
                        iVar11 = *(int *)(iVar4 + 0x124);
                      }
                      else {
                        DirectFBError("Failed loading background image",iVar11);
                        (*(code *)local_80[4])();
                        (**(code **)(local_84 + 0x10))();
                        iVar11 = *(int *)(iVar9 * 0x50 + iVar1 + 0x124);
                      }
                    }
                    else {
                      DirectFBError("Failed creating surface for background image",iVar11,iVar11);
                      (**(code **)(local_84 + 0x10))();
                      iVar11 = *(int *)(iVar9 * 0x50 + iVar1 + 0x124);
                    }
                  }
                  else if (*direct_config << 0x1c < 0) {
                    iVar11 = *(int *)(iVar9 * 0x50 + iVar1 + 0x124);
                  }
                  else {
                    direct_messages_derror
                              (iVar11,"Failed loading background image \'%s\'!\n",
                               *(undefined4 *)(iVar4 + 0x130));
                    iVar11 = *(int *)(iVar9 * 0x50 + iVar1 + 0x124);
                  }
                }
                CoreWindowStack_BackgroundSetMode(uVar5,iVar11);
                puVar10[-2] = local_90;
                goto LAB_000363b8;
              }
              if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar4,
                           "InitLayers: Could not get surface of primary region of layer %d!\n",
                           iVar9);
              }
              fusion_ref_down(*(int *)(iVar9 * 0x14 + iVar6 + 0x5c) + 0x20,0);
            }
            else if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar4,"InitLayers: Could not get primary region of layer %d!\n",iVar9);
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar4,"InitLayers: Could not set configuration for layer %d!\n",iVar9);
          }
          fusion_ref_down(local_90 + 0x20,0);
LAB_000367de:
          iVar2 = iVar2 * 0x14 + iVar6;
          do {
            if (*(int *)(iVar2 + 0x44) != 0) {
              if (*(int *)(iVar2 + 0x50) != 0) {
                fusion_ref_down(*(int *)(iVar2 + 0x50) + 0x20,0);
              }
              fusion_ref_down(*(int *)(iVar2 + 0x4c) + 0x20,0);
              fusion_ref_down(*(int *)(iVar2 + 0x48) + 0x20,0);
              fusion_ref_down(*(int *)(iVar2 + 0x44) + 0x20,0);
              *(undefined4 *)(iVar2 + 0x44) = 0;
            }
            iVar2 = iVar2 + -0x14;
          } while (iVar6 != iVar2);
          return iVar4;
        }
LAB_000363b8:
        iVar9 = iVar9 + 1;
        puVar10[-3] = uVar3;
        puVar10 = puVar10 + 5;
      } while (iVar2 != iVar9);
      iVar2 = iVar2 * 0x14 + iVar6;
      do {
        if (*(int *)(iVar6 + 0x58) != 0) {
          dfb_layer_activate_context(*(undefined4 *)(iVar6 + 0x54));
        }
        iVar6 = iVar6 + 0x14;
      } while (iVar6 != iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}
