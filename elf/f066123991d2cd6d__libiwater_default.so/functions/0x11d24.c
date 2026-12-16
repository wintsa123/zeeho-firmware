// 功能：实现 TEST_Render_Rectangle：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、TEST_Transform_Points、dfb_gfxcard_fillquadrangles、FUN_00011288，使用字符串 "%s( %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_Rectangle
// 地址：0x11d24
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Rectangle(int param_1,int param_2,undefined **param_3,undefined *param_4)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  undefined **ppuVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined *puVar16;
  int iVar17;
  undefined **ppuVar18;
  undefined *puVar19;
  undefined *puVar20;
  uint uVar21;
  undefined **ppuVar22;
  uint *puVar23;
  bool bVar24;
  undefined *apuStack_180 [7];
  undefined **local_164;
  char *local_160;
  undefined **local_15c;
  char *local_158;
  undefined **local_154;
  undefined **local_150;
  int *local_14c;
  undefined **local_148;
  undefined *local_144;
  undefined **local_140;
  undefined **local_13c;
  uint local_138;
  uint uStack_134;
  uint local_130;
  uint local_12c;
  int local_128 [7];
  int local_10c;
  int local_e8 [49];

  uVar21 = (uint)*(ushort *)(param_2 + 2);
  uVar6 = (uint)param_4 & 0x3ffffffc;
  ppuVar22 = (undefined **)(uVar21 & 0xfff);
  ppuVar18 = apuStack_180 + (6 - uVar6);
  if (0xd < *(uint *)(direct_config + 4)) {
    apuStack_180[-uVar6] = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Rectangle",param_3);
  }
  if ((((int)((uint)*(byte *)(param_1 + 0x114) << 0x1f) < 0) &&
      ((*(ushort *)(param_1 + 0x116) & 0x8300) != 0)) ||
     (((int)((uint)*(byte *)(param_1 + 0x114) << 0x1e) < 0 &&
      ((*(int *)(param_1 + 0x11c) != 0 || (*(int *)(param_1 + 0x124) != 0)))))) {
    local_140 = (undefined **)(uVar21 & 1);
    if (param_4 != (undefined *)0x0) {
      local_158 = "  -> %4d,%4d [%d]\n";
      local_15c = &PTR_s_IWater_Interface_0002b0e0;
      local_160 = "  -> %4d,%4d [%d]\n";
      local_144 = (undefined *)(((uint)(param_4 + -1) & 0xfffffffc) + 4);
      local_164 = &PTR_s_IWater_Interface_0002b0e0;
      local_148 = (undefined **)(uVar21 & 2);
      local_13c = (undefined **)0x0;
      do {
        if (local_148 != (undefined **)0x0) {
          uVar21 = *(uint *)(direct_config + 4);
          if (0xd < uVar21) {
            direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> FILL [%d]\n",local_13c);
            uVar21 = *(uint *)(direct_config + 4);
          }
          iVar15 = 0;
          local_128[2] = ((int)*param_3 + (int)param_3[2]) - (int)local_140;
          local_128[0] = (int)*param_3 + (int)local_140;
          local_128[5] = ((int)param_3[3] + (int)param_3[1]) - (int)local_140;
          local_128[1] = (int)local_140 + (int)param_3[1];
          local_128[4] = local_128[2];
          local_128[6] = local_128[0];
          local_10c = local_128[5];
          local_128[3] = local_128[1];
          piVar14 = local_128;
          while( true ) {
            if (0xd < uVar21) {
              apuStack_180[-uVar6] = (undefined *)iVar15;
              direct_debug_at_always(local_15c,local_158,*piVar14,piVar14[1]);
            }
            if (iVar15 == 3) break;
            iVar15 = iVar15 + 1;
            piVar14 = piVar14 + 2;
            uVar21 = *(uint *)(direct_config + 4);
          }
          iVar15 = 0;
          TEST_Transform_Points(param_1 + 0x114,local_128,4);
          ppuVar18 = local_164;
          piVar14 = local_128;
          do {
            if (0xd < *(uint *)(direct_config + 4)) {
              apuStack_180[-uVar6] = (undefined *)iVar15;
              direct_debug_at_always(ppuVar18,local_160,*piVar14,piVar14[1]);
            }
            iVar15 = iVar15 + 1;
            piVar14 = piVar14 + 2;
          } while (iVar15 != 4);
          if ((((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x854)) ||
               (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
              (*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856))) ||
             (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))) {
            *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
            *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
            *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
            *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
            *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
          }
          dfb_gfxcard_fillquadrangles(local_128,1);
        }
        if (local_140 != (undefined **)0x0) {
          if (0xd < *(uint *)(direct_config + 4)) {
            direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> DRAW [%d]\n",local_13c);
          }
          local_130 = (uint)param_3[2];
          local_138 = (uint)*param_3;
          uStack_134 = (uint)param_3[1];
          piVar14 = local_128;
          local_12c = (uint)param_3[3];
          puVar20 = (undefined *)FUN_00011288(&local_138,piVar14);
          uVar21 = *(uint *)(direct_config + 4);
          if (uVar21 < 0xe) {
            local_14c = (int *)puVar20;
            if (0 < (int)puVar20) goto LAB_00011fc8;
LAB_0001245c:
            local_14c = local_e8;
            iVar15 = 0;
            TEST_Transform_Triangles(param_1 + 0x114,local_14c);
          }
          else {
            local_14c = (int *)puVar20;
            direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d outlines\n",puVar20);
            uVar21 = *(uint *)(direct_config + 4);
            if ((int)puVar20 < 1) {
              if (0xd < uVar21) {
                direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n",0);
              }
              goto LAB_0001245c;
            }
LAB_00011fc8:
            piVar1 = local_14c;
            puVar20 = (undefined *)0x0;
            local_154 = (undefined **)piVar14;
            local_150 = param_3;
            local_14c = piVar14;
            do {
              if (0xd < uVar21) {
                iVar15 = piVar14[2];
                apuStack_180[1 - uVar6] = (undefined *)piVar14[3];
                apuStack_180[2 - uVar6] = puVar20;
                apuStack_180[-uVar6] = (undefined *)iVar15;
                direct_debug_at_always
                          (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4dx%4d [%d]\n",*piVar14
                           ,piVar14[1]);
                uVar21 = *(uint *)(direct_config + 4);
              }
              ppuVar18 = local_150;
              puVar20 = puVar20 + 1;
              piVar14 = piVar14 + 4;
            } while (piVar1 != (int *)puVar20);
            piVar14 = local_e8;
            ppuVar22 = local_154;
            do {
              iVar17 = (int)*ppuVar22;
              iVar13 = (int)ppuVar22[1];
              piVar1 = (int *)(ppuVar22 + 2);
              piVar5 = (int *)(ppuVar22 + 3);
              ppuVar22 = ppuVar22 + 4;
              iVar15 = *piVar1 + iVar17;
              iVar11 = *piVar5 + iVar13;
              *piVar14 = iVar17;
              piVar14[6] = iVar17;
              piVar14[10] = iVar17;
              piVar14[2] = iVar15;
              piVar14[4] = iVar15;
              piVar14[8] = iVar15;
              piVar14[1] = iVar13;
              piVar14[3] = iVar13;
              piVar14[7] = iVar13;
              piVar14[5] = iVar11;
              piVar14[9] = iVar11;
              piVar14[0xb] = iVar11;
              piVar14 = piVar14 + 0xc;
            } while ((undefined **)(local_14c + (int)puVar20 * 4) != ppuVar22);
            iVar15 = (int)puVar20 * 2;
            local_14c = local_e8;
            if (0xd < uVar21) {
              direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n",iVar15);
              uVar21 = *(uint *)(direct_config + 4);
            }
            puVar20 = (undefined *)0x0;
            piVar14 = local_14c;
            local_154 = (undefined **)local_e8;
            local_150 = ppuVar18;
            while( true ) {
              ppuVar18 = local_154;
              ppuVar22 = local_150;
              if (0xd < uVar21) {
                puVar9 = (undefined *)piVar14[4];
                apuStack_180[3 - uVar6] = (undefined *)piVar14[5];
                apuStack_180[4 - uVar6] = puVar20;
                apuStack_180[2 - uVar6] = puVar9;
                apuStack_180[1 - uVar6] = (undefined *)piVar14[3];
                apuStack_180[-uVar6] = (undefined *)piVar14[2];
                direct_debug_at_always
                          (&PTR_s_IWater_Interface_0002b0e0,
                           "  -> %4d,%4d - %4d,%4d - %4d,%4d [%d]\n",*piVar14,piVar14[1]);
                ppuVar18 = local_154;
                ppuVar22 = local_150;
              }
              local_154 = ppuVar18;
              local_150 = ppuVar22;
              if (iVar15 <= (int)(puVar20 + 1)) break;
              piVar14 = piVar14 + 6;
              puVar20 = puVar20 + 1;
              uVar21 = *(uint *)(direct_config + 4);
            }
            TEST_Transform_Triangles(param_1 + 0x114,local_14c,iVar15);
            puVar20 = (undefined *)0x0;
            local_150 = ppuVar22;
            do {
              while (*(uint *)(direct_config + 4) < 0xe) {
                puVar20 = puVar20 + 1;
                ppuVar18 = ppuVar18 + 6;
                if (iVar15 <= (int)puVar20) goto LAB_0001212c;
              }
              puVar9 = ppuVar18[4];
              apuStack_180[3 - uVar6] = ppuVar18[5];
              apuStack_180[4 - uVar6] = puVar20;
              puVar20 = puVar20 + 1;
              apuStack_180[2 - uVar6] = puVar9;
              apuStack_180[1 - uVar6] = ppuVar18[3];
              apuStack_180[-uVar6] = ppuVar18[2];
              iVar11 = (int)*ppuVar18;
              piVar14 = (int *)(ppuVar18 + 1);
              ppuVar18 = ppuVar18 + 6;
              direct_debug_at_always
                        (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4d,%4d - %4d,%4d [%d]\n",
                         iVar11,*piVar14);
            } while ((int)puVar20 < iVar15);
LAB_0001212c:
            param_3 = local_150;
          }
          if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x454)) ||
              (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
             ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456) ||
              (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))))) {
            *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x454);
            *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
            *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
            *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
            *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
          }
          dfb_gfxcard_filltriangles(local_14c,iVar15);
        }
        param_3 = param_3 + 4;
        local_13c = (undefined **)((int)local_13c + 4);
      } while ((undefined **)local_144 != local_13c);
    }
LAB_00012280:
    return 0;
  }
  if (param_4 == (undefined *)0x0) {
    uVar21 = *(uint *)(direct_config + 4);
    local_144 = param_4;
    if (0xd < uVar21) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",0);
      uVar21 = *(uint *)(direct_config + 4);
    }
  }
  else {
    puVar20 = (undefined *)((uint)(param_4 + -1) >> 2);
    puVar23 = (uint *)(param_3 + (int)puVar20 * 4 + 4);
    ppuVar12 = ppuVar18;
    do {
      puVar16 = *param_3;
      puVar19 = param_3[1];
      puVar9 = param_3[2];
      puVar10 = param_3[3];
      param_3 = param_3 + 4;
      *ppuVar12 = puVar16;
      ppuVar12[1] = puVar19;
      ppuVar12[2] = puVar9;
      ppuVar12[3] = puVar10;
      ppuVar12 = ppuVar12 + 4;
    } while (param_3 != (undefined **)puVar23);
    local_144 = puVar20 + 1;
    uVar21 = *(uint *)(direct_config + 4);
    if (0xd < uVar21) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",puVar20 + 1);
      uVar21 = *(uint *)(direct_config + 4);
    }
    local_140 = ppuVar22;
    local_148 = ppuVar18;
    local_13c = &PTR_s_IWater_Interface_0002b0e0;
    puVar9 = (undefined *)0x0;
    do {
      while (uVar21 < 0xe) {
        bVar24 = puVar9 == puVar20;
        ppuVar18 = ppuVar18 + 4;
        puVar9 = puVar9 + 1;
        if (bVar24) goto LAB_00011e20;
      }
      puVar16 = ppuVar18[1];
      puVar10 = *ppuVar18;
      apuStack_180[2 - uVar6] = puVar9;
      ppuVar22 = local_13c;
      apuStack_180[1 - uVar6] = ppuVar18[3];
      apuStack_180[-uVar6] = ppuVar18[2];
      direct_debug_at_always(ppuVar22,"  -> %4d,%4d - %4dx%4d [%d]\n",puVar10,puVar16);
      bVar24 = puVar9 != puVar20;
      uVar21 = *(uint *)(direct_config + 4);
      puVar9 = puVar9 + 1;
      ppuVar18 = ppuVar18 + 4;
    } while (bVar24);
LAB_00011e20:
    ppuVar18 = local_148;
    ppuVar22 = local_140;
  }
  if (((uint)ppuVar22 & 2) == 0) {
    if (((uint)ppuVar22 & 1) == 0) {
      if (0xd < uVar21) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> NEITHER DRAW NOR FILL?!!\n");
      }
    }
    else {
      if (0xd < uVar21) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> DRAW only\n");
      }
      if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x454)) ||
          (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
         ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456) ||
          (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))))) {
        *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x454);
        *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
        *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
        *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
        *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
      }
      if ((((int)((uint)*(byte *)(param_1 + 0x114) << 0x1f) < 0) &&
          (*(short *)(param_1 + 0x116) != 0)) ||
         ((int)((uint)*(byte *)(param_1 + 0x114) << 0x1e) < 0)) {
        if (local_144 != (undefined *)0x0) {
          local_14c = (int *)0x19e88;
          local_150 = &PTR_s_IWater_Interface_0002b0e0;
          local_140 = ppuVar18 + (int)local_144 * 4;
          local_144 = (undefined *)(param_1 + 0x114);
          local_13c = &PTR_s_IWater_Interface_0002b0e0;
          local_148 = (undefined **)(param_1 + 0x4000);
          do {
            puVar20 = (undefined *)FUN_00011288(ppuVar18,local_e8);
            TEST_Transform_Rectangles(local_144,local_e8,puVar20);
            if (0xd < *(uint *)(direct_config + 4)) {
              direct_debug_at_always(local_150,local_14c,puVar20);
            }
            if (0 < (int)puVar20) {
              puVar9 = (undefined *)0x0;
              piVar14 = local_e8;
              do {
                ppuVar22 = local_13c;
                if (0xd < *(uint *)(direct_config + 4)) {
                  iVar15 = piVar14[2];
                  apuStack_180[1 - uVar6] = (undefined *)piVar14[3];
                  apuStack_180[2 - uVar6] = puVar9;
                  apuStack_180[-uVar6] = (undefined *)iVar15;
                  direct_debug_at_always
                            (ppuVar22,"  -> %4d,%4d - %4dx%4d [%d]\n",*piVar14,piVar14[1]);
                }
                puVar9 = puVar9 + 1;
                piVar14 = piVar14 + 4;
              } while (puVar20 != puVar9);
            }
            ppuVar18 = ppuVar18 + 4;
            dfb_gfxcard_fillrectangles(local_e8,puVar20,local_148);
          } while (local_140 != ppuVar18);
        }
      }
      else if (local_144 != (undefined *)0x0) {
        iVar15 = (int)local_144 * 4;
        ppuVar22 = ppuVar18;
        do {
          ppuVar12 = ppuVar22 + 4;
          dfb_gfxcard_drawrectangle(ppuVar22,param_1 + 0x4000);
          ppuVar22 = ppuVar12;
        } while (ppuVar12 != ppuVar18 + iVar15);
      }
    }
    goto LAB_00012280;
  }
  if (((uint)ppuVar22 & 1) != 0) {
    if (0xd < uVar21) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> DRAW + FILL\n");
    }
    if ((((int)((uint)*(byte *)(param_1 + 0x114) << 0x1f) < 0) && (*(short *)(param_1 + 0x116) != 0)
        ) || ((int)((uint)*(byte *)(param_1 + 0x114) << 0x1e) < 0)) {
      if (local_144 != (undefined *)0x0) {
        local_140 = (undefined **)&direct_config;
        local_158 = "  -> inner %4d,%4d - %4dx%4d [%d]\n";
        local_14c = (int *)(param_1 + 0x114);
        local_150 = (undefined **)0x19d58;
        local_154 = &PTR_s_IWater_Interface_0002b0e0;
        local_13c = (undefined **)local_e8;
        local_148 = (undefined **)0x0;
        do {
          puVar20 = (undefined *)FUN_00011288(ppuVar18,local_13c);
          *ppuVar18 = *ppuVar18 + 1;
          ppuVar18[2] = ppuVar18[2] + -2;
          ppuVar18[3] = ppuVar18[3] + -2;
          ppuVar18[1] = ppuVar18[1] + 1;
          TEST_Transform_Rectangles(local_14c,ppuVar18);
          if (0xd < *(uint *)((int)*local_140 + 4)) {
            puVar10 = ppuVar18[1];
            puVar9 = *ppuVar18;
            apuStack_180[2 - uVar6] = (undefined *)local_148;
            pcVar7 = local_158;
            apuStack_180[1 - uVar6] = ppuVar18[3];
            apuStack_180[-uVar6] = ppuVar18[2];
            direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,pcVar7,puVar9,puVar10);
          }
          if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x854)) ||
              (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
             ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856) ||
              (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))))) {
            *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
            *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
            *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
            *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
            *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
          }
          dfb_gfxcard_fillrectangles(ppuVar18,1,param_1 + 0x4000);
          TEST_Transform_Rectangles(local_14c,local_13c,puVar20);
          if (0xd < *(uint *)((int)*local_140 + 4)) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_0002b0e0,"  -> %d transformed outlines\n",puVar20);
          }
          ppuVar22 = local_140;
          if (0 < (int)puVar20) {
            puVar9 = (undefined *)0x0;
            ppuVar12 = local_13c;
            do {
              ppuVar8 = local_150;
              if (0xd < *(uint *)((int)*ppuVar22 + 4)) {
                iVar15 = (int)ppuVar12[2];
                apuStack_180[1 - uVar6] = ppuVar12[3];
                apuStack_180[2 - uVar6] = puVar9;
                apuStack_180[-uVar6] = (undefined *)iVar15;
                direct_debug_at_always(local_154,ppuVar8,*ppuVar12,ppuVar12[1]);
              }
              puVar9 = puVar9 + 1;
              ppuVar12 = ppuVar12 + 4;
            } while (puVar20 != puVar9);
          }
          if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x454)) ||
              (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
             ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456) ||
              (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))))) {
            *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x454);
            *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
            *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
            *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
            *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
          }
          puVar9 = (undefined *)((int)local_148 + 1);
          ppuVar18 = ppuVar18 + 4;
          local_148 = (undefined **)puVar9;
          local_140 = ppuVar22;
          dfb_gfxcard_fillrectangles(local_13c,puVar20,param_1 + 0x4000);
        } while (local_144 != puVar9);
      }
    }
    else if (local_144 != (undefined *)0x0) {
      iVar15 = (int)local_144 * 4;
      ppuVar22 = ppuVar18;
      do {
        if ((((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x454)) ||
             (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
            (*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456))) ||
           (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))) {
          *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x454);
          *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
          *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
          *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
          *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
        }
        dfb_gfxcard_drawrectangle(ppuVar22,param_1 + 0x4000);
        cVar2 = *(char *)(param_1 + 0x854);
        cVar3 = *(char *)(param_1 + 0x404c);
        *ppuVar22 = *ppuVar22 + 1;
        ppuVar22[1] = ppuVar22[1] + 1;
        cVar4 = *(char *)(param_1 + 0x856);
        ppuVar22[2] = ppuVar22[2] + -2;
        ppuVar22[3] = ppuVar22[3] + -2;
        if (((cVar3 != cVar2) || (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
           ((*(char *)(param_1 + 0x404e) != cVar4 ||
            (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))))) {
          *(char *)(param_1 + 0x404c) = cVar2;
          *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
          *(char *)(param_1 + 0x404e) = cVar4;
          *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
          *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
        }
        ppuVar12 = ppuVar22 + 4;
        dfb_gfxcard_fillrectangles(ppuVar22,1,param_1 + 0x4000);
        ppuVar22 = ppuVar12;
      } while (ppuVar18 + iVar15 != ppuVar12);
    }
    goto LAB_00012280;
  }
  if (0xd < uVar21) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> FILL only\n");
  }
  ppuVar22 = (undefined **)(param_1 + 0x4000);
  if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x854)) ||
      (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
     ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856) ||
      (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))))) {
    *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
    *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
    *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
    *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
    *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x114) << 0x1f)) || (*(short *)(param_1 + 0x116) == 0))
  {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x114) << 0x1e)) goto LAB_000127e0;
  }
  TEST_Transform_Rectangles(param_1 + 0x114,ppuVar18,local_144);
  if (0xd < *(uint *)(direct_config + 4)) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d transformed rects\n",local_144)
    ;
  }
  puVar20 = local_144;
  if (local_144 != (undefined *)0x0) {
    local_140 = ppuVar22;
    local_13c = ppuVar18;
    puVar9 = (undefined *)0x0;
    do {
      if (0xd < *(uint *)(direct_config + 4)) {
        puVar16 = ppuVar18[1];
        puVar10 = *ppuVar18;
        apuStack_180[2 - uVar6] = puVar9;
        apuStack_180[1 - uVar6] = ppuVar18[3];
        apuStack_180[-uVar6] = ppuVar18[2];
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4dx%4d [%d]\n",puVar10,puVar16)
        ;
      }
      puVar9 = puVar9 + 1;
      ppuVar18 = ppuVar18 + 4;
    } while (puVar20 != puVar9);
    ppuVar18 = local_13c;
    ppuVar22 = local_140;
  }
LAB_000127e0:
  dfb_gfxcard_fillrectangles(ppuVar18,local_144,ppuVar22);
  return 0;
}
