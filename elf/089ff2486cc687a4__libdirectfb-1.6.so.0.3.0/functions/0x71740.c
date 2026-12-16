// 功能：实现 dfb_scale_linear_32：处理相关业务逻辑；调用 dfb_copy_buffer_32、dfb_clip_stretchblit、VectorSignedToFloat、FUN_00070c68、direct_free，操作全局量 LAB_000718e2、LAB_00071df0，按多分支选择处理路径，包含循环遍历。
// 名称：dfb_scale_linear_32
// 地址：0x71740
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_scale_linear_32(int param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6
                        ,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar15;
  int *piVar14;
  uint *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_100;
  int local_fc;
  uint auStack_f0 [4];
  int local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  int *local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  int local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  uint local_b0;
  int local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint *local_9c;
  int local_98;
  int local_94;
  int local_90;
  int *local_8c;
  int local_88;
  int local_84;
  int *local_80;
  int local_7c;
  uint *local_78;
  uint local_74;
  int local_70;
  uint *local_6c;
  int local_68;
  uint *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;

  local_54 = 0;
  local_50 = 0;
  local_c0 = param_4;
  local_bc = param_3;
  local_b0 = param_2;
  local_4c = param_2;
  local_48 = param_3;
  if ((param_6[2] == param_2) && (param_6[3] == param_3)) {
    local_fc = param_8;
    local_100 = param_7;
    dfb_copy_buffer_32(param_1,param_4,param_5,param_6);
    return;
  }
  if (param_8 != 0) {
    dfb_clip_stretchblit(param_8,&local_54,param_6);
  }
  iVar4 = local_50;
  iVar1 = local_54;
  if ((int)local_4c < 1) {
    return;
  }
  if ((int)local_48 < 1) {
    return;
  }
  if ((int)param_6[2] < 1) {
    return;
  }
  if ((int)param_6[3] < 1) {
    return;
  }
  fVar21 = (float)VectorSignedToFloat(param_6[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = (float)VectorSignedToFloat(param_6[3],(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = FUN_00070c68(fVar21 / fVar23,fVar20 / fVar22,&local_44);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_7 + 0xd8);
  uVar3 = (int)(local_38 * 65536.0 + 12582912.0) - (int)(12582912.0 - local_38 * 65536.0);
  local_dc = (int)uVar3 >> 1;
  local_a4 = (int)(local_34 * 65536.0 + 12582912.0) - (int)(12582912.0 - local_34 * 65536.0) >> 1;
  if (iVar2 < 0x8100615) {
    if (0x8100608 < iVar2) {
      switch(iVar2) {
      case 0x8100609:
        local_84 = param_5 * *(int *)(param_7 + 0xd4) + local_c0;
        local_90 = local_84 + (*(int *)(param_7 + 0xd4) * (param_5 / 2)) / 2;
        break;
      case 0x810060a:
        local_90 = param_5 * *(int *)(param_7 + 0xd4) + local_c0;
        local_84 = local_90 + (*(int *)(param_7 + 0xd4) * (param_5 / 2)) / 2;
        break;
      default:
        goto switchD_00071890_caseD_810060b;
      case 0x810060f:
      case 0x8100614:
switchD_00071890_caseD_810060f:
        local_90 = 0;
        local_84 = *(int *)(param_7 + 0xd4) * param_5 + local_c0;
      }
      goto LAB_000718e2;
    }
  }
  else {
    if (iVar2 == 0x10100824) {
      local_90 = param_5 * *(int *)(param_7 + 0xd4) + local_c0;
      local_84 = *(int *)(param_7 + 0xd4) * (param_5 / 2) + local_90;
      goto LAB_000718e2;
    }
    if (iVar2 == 0x20100c1f) {
      local_90 = *(int *)(param_7 + 0xd4) * param_5;
      local_84 = local_c0 + local_90;
      local_90 = local_84 + local_90;
      goto LAB_000718e2;
    }
    if (iVar2 == 0x10100810) goto switchD_00071890_caseD_810060f;
  }
switchD_00071890_caseD_810060b:
  local_90 = 0;
  local_84 = 0;
LAB_000718e2:
  local_a8 = param_6[2];
  local_a0 = param_6[1];
  iVar19 = local_a8 * 4;
  iVar2 = -(iVar19 + 7U & 0xfffffff8);
  local_9c = (uint *)((int)auStack_f0 + iVar2);
  if ((int)param_6[3] < 1) {
LAB_00071df0:
    direct_free(local_44);
    return;
  }
  local_c4 = param_5 / 2;
  local_b4 = 0x10100810;
  auStack_f0[3] = param_1 + (local_b0 * iVar4 + iVar1) * 4;
  local_b8 = local_a0 * local_c4;
  auStack_f0[2] = local_b0 << 2;
  local_ac = param_5 * local_a0;
  local_d0 = &local_60;
  local_e0 = auStack_f0[3] + local_b0 * (local_bc - 1) * 4;
  local_d8 = 0x20100c1f;
  local_c8 = uVar3 >> 0x1f;
  local_d4 = 0x10100824;
  auStack_f0[1] = (int)uVar3 >> 0x11;
  local_94 = (int)(65536.0 / (fVar21 / fVar23));
  local_cc = (int)(65536.0 / (fVar20 / fVar22));
  puVar18 = (undefined1 *)((int)auStack_f0 + iVar2 + -0x10);
  do {
    iVar4 = local_94;
    uVar3 = local_b0;
    puVar6 = (uint *)((int)local_9c + iVar19);
    iVar19 = (int)local_a4 >> 0x10;
    iVar1 = -(local_3c * 4 + 7U & 0xfffffff8);
    piVar14 = (int *)(puVar18 + iVar1 + 0x10);
    iVar2 = local_44 + local_3c * local_40 * ((local_a4 & 0xffff) >> 0xc) * 0x40;
    if (0 < local_3c) {
      iVar5 = auStack_f0[2] * iVar19 + auStack_f0[3];
      iVar7 = iVar19;
      do {
        if (iVar7 < 0) {
          piVar14[iVar7 - iVar19] = auStack_f0[3];
        }
        else if (iVar7 < (int)local_bc) {
          piVar14[iVar7 - iVar19] = iVar5;
        }
        else {
          piVar14[iVar7 - iVar19] = local_e0;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + auStack_f0[2];
      } while (iVar7 != local_3c + iVar19);
    }
    if (local_9c < puVar6) {
      uVar8 = local_c8 & 1;
    }
    else {
      uVar8 = 0;
    }
    puVar11 = local_9c;
    uVar9 = auStack_f0[1];
    local_80 = piVar14;
    local_7c = iVar2;
    local_78 = puVar6;
    if (uVar8 != 0) {
      uVar9 = (int)local_dc >> 0x10;
      uVar8 = local_dc;
      puVar16 = local_9c;
      while( true ) {
        iVar7 = local_3c;
        iVar19 = local_40;
        iVar5 = local_3c * local_40;
        uVar13 = uVar8 & 0xffff;
        *(uint *)(puVar18 + iVar1 + 4) = uVar9;
        *(uint *)(puVar18 + iVar1 + 8) = uVar3;
        *(int **)(puVar18 + iVar1) = piVar14;
        uVar8 = uVar8 + iVar4;
        puVar11 = puVar16 + 1;
        FUN_0006f240(iVar2 + iVar5 * (uVar13 >> 0xc) * 4,iVar19,iVar7,puVar16);
        uVar9 = (int)uVar8 >> 0x10;
        if (((uint)(puVar11 < puVar6) & uVar9 >> 0x1f) == 0) break;
        puVar16 = puVar11;
      }
      local_a8 = param_6[2];
    }
    iVar4 = local_40;
    if (puVar11 < local_78) {
      local_8c = local_80 + local_3c;
      local_88 = local_40 << 2;
      local_98 = local_3c;
      local_6c = puVar11;
      do {
        puVar6 = local_78;
        iVar2 = local_98 * iVar4 * ((uVar9 & 0xffff) >> 0xc);
        if (local_98 < 1) {
          uVar3 = 0;
          uVar13 = 0;
          uVar10 = 0;
          uVar8 = 0;
          uVar12 = 0;
          uVar17 = 0;
LAB_00071b76:
          uVar12 = (uVar12 + 0x800000 >> 0x18) << 8;
        }
        else {
          uVar8 = 0;
          local_70 = ((int)uVar9 >> 0x10) * 4;
          uVar17 = 0;
          uVar12 = 0;
          uVar3 = 0;
          piVar14 = local_80;
          do {
            piVar15 = piVar14 + 1;
            if (0 < iVar4) {
              local_64 = (uint *)(*piVar14 + local_70 + local_88);
              puVar11 = (uint *)(*piVar14 + local_70);
              piVar14 = (int *)(local_7c + iVar2 * 4);
              do {
                puVar16 = puVar11 + 1;
                uVar13 = *puVar11;
                iVar19 = *piVar14 * (uVar13 >> 0x18);
                uVar8 = uVar8 + iVar19;
                uVar17 = uVar17 + (uVar13 & 0xff) * iVar19 + iVar19;
                uVar12 = uVar12 + ((uVar13 & 0xffff) >> 8) * iVar19 + iVar19;
                uVar3 = uVar3 + ((uVar13 & 0xffffff) >> 0x10) * iVar19 + iVar19;
                puVar11 = puVar16;
                piVar14 = piVar14 + 1;
                local_68 = iVar2;
              } while (local_64 != puVar16);
            }
            iVar2 = iVar2 + iVar4;
            piVar14 = piVar15;
          } while (piVar15 != local_8c);
          if (uVar3 >> 0x18 == 0xff) {
            uVar10 = 0xff0000;
          }
          else {
            uVar10 = (uVar3 + 0x800000 >> 0x18) << 0x10;
          }
          uVar13 = uVar17 >> 0x18;
          uVar3 = uVar8 >> 0x10;
          local_74 = uVar9;
          if (uVar12 >> 0x18 != 0xff) goto LAB_00071b76;
          uVar12 = 0xff00;
        }
        if (uVar13 != 0xff) {
          uVar13 = uVar17 + 0x800000 >> 0x18;
        }
        if (uVar3 != 0xff) {
          uVar8 = uVar8 + 0x8000;
        }
        if (uVar3 == 0xff) {
          uVar3 = 0xff000000;
        }
        else {
          uVar3 = (uVar8 >> 0x10) << 0x18;
        }
        uVar9 = uVar9 + local_94;
        puVar11 = local_6c + 1;
        *local_6c = uVar3 | uVar13 | uVar10 | uVar12;
        local_6c = puVar11;
      } while (puVar11 < puVar6);
    }
    uVar3 = *(uint *)(param_7 + 0xe0) & 0x80;
    local_a4 = local_a4 + local_cc;
    if (uVar3 == 0) {
      uVar8 = *(uint *)(param_7 + 0xd8);
      uVar9 = *param_6;
      local_60 = local_c0 + local_ac + ((int)(uVar9 * ((uVar8 & 0x7fffff) >> 0x11) + 7) >> 3);
      if (uVar8 != local_b4) goto LAB_00071c2e;
      local_5c = local_84 + local_ac;
LAB_00071c78:
      local_5c = local_5c + (uVar9 & 0xfffffffe);
    }
    else {
      iVar4 = param_5 * ((int)local_a0 / 2);
      if ((local_a0 & 1) != 0) {
        iVar4 = param_5 * (*(int *)(param_7 + 0xd4) / 2) + iVar4;
      }
      uVar8 = *(uint *)(param_7 + 0xd8);
      uVar9 = *param_6;
      local_60 = iVar4 + ((int)(uVar9 * ((uVar8 & 0x7fffff) >> 0x11) + 7) >> 3) + local_c0;
      if (uVar8 == local_b4) {
        local_5c = param_5 * ((int)local_a0 / 2);
        if ((local_a0 & 1) != 0) {
          local_5c = param_5 * (*(int *)(param_7 + 0xd4) / 2) + local_5c;
        }
LAB_00071c74:
        local_5c = local_5c + local_84;
        goto LAB_00071c78;
      }
LAB_00071c2e:
      if ((int)local_b4 < (int)uVar8) {
        if (uVar8 == local_d4) {
          if (uVar3 == 0) {
            local_58 = local_90 + local_b8;
            local_5c = (int)uVar9 / 2 + local_b8 + local_84;
          }
          else {
            local_58 = local_c4 * ((int)local_a0 / 2);
            if ((int)(local_a0 << 0x1f) < 0) {
              local_58 = local_c4 * (*(int *)(param_7 + 0xd4) / 2) + local_58;
              local_5c = local_58 + (int)uVar9 / 2 + local_84;
            }
            else {
LAB_00071d52:
              local_5c = (int)uVar9 / 2 + local_58 + local_84;
            }
LAB_00071d62:
            local_58 = local_58 + local_90;
          }
LAB_00071d66:
          local_58 = local_58 + (int)uVar9 / 2;
        }
        else if (uVar8 == local_d8) {
          iVar4 = local_ac;
          if ((uVar3 != 0) && (iVar4 = param_5 * ((int)local_a0 / 2), (int)(local_a0 << 0x1f) < 0))
          {
            iVar4 = param_5 * (*(int *)(param_7 + 0xd4) / 2) + iVar4;
          }
          local_5c = iVar4 + uVar9 + local_84;
          local_58 = iVar4 + local_90 + uVar9;
        }
      }
      else {
        if (uVar8 == 0x810060f) {
LAB_00071c4e:
          if (uVar3 == 0) {
            local_5c = param_5 * ((int)local_a0 / 2) + local_84;
            goto LAB_00071c78;
          }
          uVar3 = local_a0 + 3 & (int)local_a0 >> 0x20;
          if (local_a0 < 0xfffffffd) {
            uVar3 = local_a0;
          }
          local_5c = param_5 * ((int)uVar3 >> 2);
          if ((int)((local_a0 - ((int)local_a0 >> 0x1f)) * 0x40000000) < 0) {
            uVar8 = *(uint *)(param_7 + 0xd4);
            uVar3 = uVar8 & ~((int)uVar8 >> 0x20);
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 3;
            }
            local_5c = param_5 * ((int)uVar3 >> 2) + local_5c;
          }
          goto LAB_00071c74;
        }
        if ((int)uVar8 < 0x8100610) {
          if (uVar8 + 0xf7eff9f7 < 2) {
            if (uVar3 != 0) {
              uVar3 = local_a0 + 3 & (int)local_a0 >> 0x20;
              if (local_a0 < 0xfffffffd) {
                uVar3 = local_a0;
              }
              local_58 = local_c4 * ((int)uVar3 >> 2);
              if (-1 < (int)((local_a0 - ((int)local_a0 >> 0x1f)) * 0x40000000)) goto LAB_00071d52;
              uVar8 = *(uint *)(param_7 + 0xd4);
              uVar3 = uVar8 & ~((int)uVar8 >> 0x20);
              if ((int)uVar8 < 0) {
                uVar3 = uVar8 + 3;
              }
              local_58 = local_c4 * ((int)uVar3 >> 2) + local_58;
              local_5c = local_58 + (int)uVar9 / 2 + local_84;
              goto LAB_00071d62;
            }
            iVar4 = local_c4 * ((int)local_a0 / 2);
            local_58 = iVar4 + local_90;
            local_5c = iVar4 + (int)uVar9 / 2 + local_84;
            goto LAB_00071d66;
          }
        }
        else if (uVar8 == 0x8100614) goto LAB_00071c4e;
      }
    }
    *(undefined4 *)(puVar18 + iVar1 + 8) = 0;
    puVar6 = local_9c;
    piVar14 = local_d0;
    *(int *)(puVar18 + iVar1 + 4) = param_7;
    *(uint *)(puVar18 + iVar1) = local_a0;
    uVar3 = local_a0 + 1;
    local_a0 = uVar3;
    FUN_0006f360(puVar6,piVar14,local_a8);
    local_ac = local_ac + param_5;
    local_b8 = local_b8 + local_c4;
    if ((int)(param_6[1] + param_6[3]) <= (int)uVar3) goto LAB_00071df0;
    local_a8 = param_6[2];
    iVar19 = local_a8 << 2;
    puVar18 = puVar18 + iVar1;
  } while( true );
}
