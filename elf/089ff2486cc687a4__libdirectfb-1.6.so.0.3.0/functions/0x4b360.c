// 功能：实现 dfb_gfxcard_filltrapezoids：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、gAcquire，使用字符串 "Core/Graphics: Could not lock GPU! "，并访问全局量 LAB_0004b3b4，根据条件分支处理。
// 名称：dfb_gfxcard_filltrapezoids
// 地址：0x4b360
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_filltrapezoids(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  pthread_mutex_t *__mutex;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  int local_b8;
  uint local_b0;
  uint local_a8;
  int local_a0;
  int local_8c;
  int local_88;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  __mutex = (pthread_mutex_t *)(param_3 + 0x10);
  pthread_mutex_lock(__mutex);
  iVar4 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_3 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_3);
    *(int *)(param_3 + 8) = iVar4;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x10000;
  }
  iVar4 = FUN_00048ab8(param_3,0x10);
  if (iVar4 == 0) {
    if (param_2 < 1) goto LAB_0004b3b4;
    iVar4 = 0;
  }
  else {
    if ((((*(int *)(card + 0x1c) << 0x1f < 0) || (*(int *)(card + 0x2c) << 0x1b < 0)) ||
        (*(int *)(param_3 + 0x118) << 0x1d < 0)) && (0 < param_2)) {
      iVar4 = 0;
      piVar16 = param_1;
      while( true ) {
        local_40 = *piVar16;
        local_3c = piVar16[1];
        local_38 = piVar16[2];
        local_34 = piVar16[3];
        local_30 = piVar16[4];
        local_2c = piVar16[5];
        iVar6 = (**(code **)(card + 0xac))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_40);
        if (iVar6 == 0) break;
        iVar4 = iVar4 + 1;
        if (param_2 == iVar4) {
          bVar1 = false;
          iVar4 = param_2;
          goto LAB_0004b424;
        }
        piVar16 = piVar16 + 6;
      }
      if (iVar4 < param_2) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      iVar4 = 0;
      bVar1 = 0 < param_2;
    }
LAB_0004b424:
    FUN_000490d0(param_3);
    if (!bVar1) goto LAB_0004b3b4;
  }
  uVar5 = FUN_00048ab8(param_3,8);
  if (uVar5 != 0) {
    param_1 = param_1 + iVar4 * 6;
    do {
      while( true ) {
        local_48 = param_1[3];
        local_58 = *param_1;
        local_50 = param_1[2] + local_58 + -1;
        local_30 = param_1[5] + local_48 + -1;
        local_44 = param_1[4];
        local_54 = param_1[1];
        local_2c = local_44;
        local_40 = local_50;
        local_4c = local_54;
        local_3c = local_54;
        local_38 = local_48;
        local_34 = local_44;
        if (((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0x1c)) &&
           (-1 < *(int *)(param_3 + 0x118) << 0x1d)) break;
        bVar2 = (**(code **)(card + 0xa8))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_58);
        bVar3 = (**(code **)(card + 0xa8))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_40);
        if ((bVar2 & bVar3) == 0) {
          local_a8 = (uint)(bVar2 ^ 1);
          local_b0 = (uint)(bVar3 ^ 1);
          goto LAB_0004b4b8;
        }
LAB_0004b784:
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 6;
        if (param_2 <= iVar4) {
          FUN_000490d0(param_3);
          goto LAB_0004b72c;
        }
      }
      local_b0 = uVar5;
      local_a8 = uVar5;
LAB_0004b4b8:
      FUN_000490d0(param_3);
      iVar6 = gAcquire(param_3,8);
      if (iVar6 != 0) {
        if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
          if (*(int *)(param_3 + 0x144) == 0) {
            iVar6 = *(int *)(param_3 + 0x120);
            iVar21 = *(int *)(param_3 + 0x124);
            iVar7 = *(int *)(param_3 + 300);
            iVar8 = *(int *)(param_3 + 0x138);
            iVar18 = *(int *)(param_3 + 0x130);
            iVar19 = *(int *)(param_3 + 0x13c);
            iVar27 = *(int *)(param_3 + 0x128);
            iVar13 = *(int *)(param_3 + 0x134);
            iVar26 = *(int *)(param_3 + 0x140);
            iVar10 = iVar6 * local_58 + iVar21 * local_54 + iVar27;
            iVar23 = iVar8 * local_58 + iVar19 * local_54 + iVar26;
            iVar17 = iVar7 * local_58 + iVar18 * local_54 + iVar13;
            if (iVar23 == 0) {
              local_54 = -0x7fffffff;
              if (iVar10 < 0) {
                iVar10 = -0x7fffffff;
              }
              else {
                iVar10 = 0x7fffffff;
              }
              if (-1 < iVar17) {
                local_54 = 0x7fffffff;
              }
            }
            else {
              iVar10 = __aeabi_idiv(iVar10,iVar23);
              local_54 = __aeabi_idiv(iVar17,iVar23);
            }
            iVar17 = local_50 * iVar6 + local_4c * iVar21 + iVar27;
            iVar23 = local_50 * iVar7 + local_4c * iVar18 + iVar13;
            iVar24 = local_50 * iVar8 + local_4c * iVar19 + iVar26;
            local_58 = iVar10;
            if (iVar24 == 0) {
              local_88 = -0x7fffffff;
              if (iVar17 < 0) {
                local_8c = -0x7fffffff;
              }
              else {
                local_8c = 0x7fffffff;
              }
              if (-1 < iVar23) {
                local_88 = 0x7fffffff;
              }
            }
            else {
              local_8c = __aeabi_idiv(iVar17,iVar24);
              local_88 = __aeabi_idiv(iVar23,iVar24);
            }
            local_50 = local_8c;
            local_4c = local_88;
            iVar10 = local_48 * iVar6 + local_44 * iVar21 + iVar27;
            iVar17 = local_48 * iVar7 + local_44 * iVar18 + iVar13;
            iVar23 = local_48 * iVar8 + local_44 * iVar19 + iVar26;
            if (iVar23 == 0) {
              if (iVar10 < 0) {
                iVar10 = -0x7fffffff;
              }
              else {
                iVar10 = 0x7fffffff;
              }
              if (iVar17 < 0) {
                iVar17 = -0x7fffffff;
              }
              else {
                iVar17 = 0x7fffffff;
              }
            }
            else {
              iVar10 = __aeabi_idiv(iVar10,iVar23);
              iVar17 = __aeabi_idiv(iVar17,iVar23);
            }
            local_48 = iVar10;
            local_44 = iVar17;
            if (local_b0 != 0) {
              iVar21 = local_2c * iVar21;
              iVar13 = local_30 * iVar7 + local_2c * iVar18 + iVar13;
              iVar26 = local_30 * iVar8 + local_2c * iVar19 + iVar26;
              if (iVar26 == 0) {
                local_2c = -0x7fffffff;
                if (local_30 * iVar6 + iVar21 + iVar27 < 0) {
                  iVar6 = -0x7fffffff;
                }
                else {
                  iVar6 = 0x7fffffff;
                }
                if (-1 < iVar13) {
                  local_2c = 0x7fffffff;
                }
              }
              else {
                iVar6 = __aeabi_idiv();
                local_2c = __aeabi_idiv(iVar13,iVar26);
              }
              goto LAB_0004b5c8;
            }
          }
          else {
            iVar10 = *(int *)(param_3 + 0x130);
            iVar7 = *(int *)(param_3 + 0x120);
            iVar26 = *(int *)(param_3 + 0x124);
            iVar8 = *(int *)(param_3 + 300);
            iVar21 = *(int *)(param_3 + 0x128);
            iVar6 = iVar8 * local_58;
            iVar27 = *(int *)(param_3 + 0x134);
            local_58 = iVar7 * local_58 + iVar26 * local_54 + iVar21 + 0x8000 >> 0x10;
            local_54 = iVar6 + iVar10 * local_54 + iVar27 + 0x8000 >> 0x10;
            local_88 = local_50 * iVar8 + local_4c * iVar10 + iVar27 + 0x8000 >> 0x10;
            iVar17 = local_48 * iVar8 + local_44 * iVar10 + iVar27 + 0x8000 >> 0x10;
            local_8c = local_50 * iVar7 + local_4c * iVar26 + iVar21 + 0x8000 >> 0x10;
            local_48 = local_48 * iVar7 + local_44 * iVar26 + iVar21 + 0x8000 >> 0x10;
            local_50 = local_8c;
            local_4c = local_88;
            local_44 = iVar17;
            if (local_b0 != 0) {
              iVar6 = local_30 * iVar7 + local_2c * iVar26 + iVar21 + 0x8000 >> 0x10;
              local_2c = local_30 * iVar8 + local_2c * iVar10 + iVar27 + 0x8000 >> 0x10;
LAB_0004b5c8:
              local_40 = local_8c;
              local_3c = local_88;
              local_38 = iVar17;
              local_30 = iVar6;
            }
          }
          dfb_sort_triangle(&local_58);
          dfb_sort_triangle(&local_40);
        }
        if ((local_a8 != 0) && (0 < local_44 - local_54)) {
          FUN_00048200(&local_58,param_3,0);
        }
        if ((local_b0 != 0) && (0 < local_2c - local_3c)) {
          FUN_00048200(&local_40,param_3,0);
        }
        gRelease(param_3);
      }
      uVar11 = *(undefined4 *)(param_3 + 100);
      uVar9 = *(undefined4 *)(param_3 + 0x68);
      iVar6 = *(int *)(card + 8);
      if ((*(uint *)(param_3 + 0x34) & 3) == 0) {
        uVar12 = 2;
      }
      else {
        uVar12 = 3;
      }
      Core_PushIdentity(0);
      iVar7 = dfb_surface_lock_buffer2
                        (uVar11,*(undefined4 *)(param_3 + 0xbc),
                         *(undefined4 *)(*(int *)(param_3 + 100) + 0x1e4),
                         *(undefined4 *)(param_3 + 0xc0),2,uVar12,param_3 + 0xc4);
      if (iVar7 != 0) {
LAB_0004b7ea:
        Core_PopIdentity();
        goto LAB_0004b784;
      }
      iVar7 = dfb_gfxcard_lock();
      if (iVar7 != 0) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_derror(iVar7,"Core/Graphics: Could not lock GPU!\n");
        }
        dfb_surface_unlock_buffer(uVar11,param_3 + 0xc4);
        uVar14 = *(uint *)(param_3 + 0x28);
        if ((int)(uVar14 << 0x1b) < 0) {
          dfb_surface_unlock_buffer(uVar9,param_3 + 0xec);
          uVar14 = *(uint *)(param_3 + 0x28) & 0xffffffef;
          *(uint *)(param_3 + 0x28) = uVar14;
        }
        if ((int)(uVar14 << 0x1a) < 0) {
          dfb_surface_unlock_buffer(*(undefined4 *)(param_3 + 0x148),param_3 + 0x14c);
          uVar14 = *(uint *)(param_3 + 0x28) & 0xffffffdf;
          *(uint *)(param_3 + 0x28) = uVar14;
        }
        if ((int)(uVar14 << 0x16) < 0) {
          dfb_surface_unlock_buffer(*(undefined4 *)(param_3 + 0x194),param_3 + 0x1ac);
          *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) & 0xfffffdff;
        }
        goto LAB_0004b7ea;
      }
      iVar7 = *(int *)(param_3 + 0xc);
      if ((param_3 != *(int *)(iVar6 + 500)) || (iVar7 != *(int *)(iVar6 + 0x1f8))) {
        *(undefined4 *)(param_3 + 0xa4) = 0;
        *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 0x3f3fffff;
        *(int *)(iVar6 + 500) = param_3;
        *(int *)(iVar6 + 0x1f8) = iVar7;
      }
      dfb_state_update(param_3,(*(uint *)(param_3 + 0x28) & 0x230) != 0);
      iVar8 = *(int *)(iVar6 + 0x1fc);
      iVar10 = *(int *)(*(int *)(param_3 + 0xd4) + 0x14);
      uVar14 = *(uint *)(param_3 + 0x2c) | *(uint *)(param_3 + 0x30);
      *(undefined4 *)(param_3 + 0x2c) = 0x3f3fffff;
      *(uint *)(param_3 + 0x30) = uVar14;
      iVar7 = card;
      if (((iVar8 != iVar10) &&
          (*(int *)(iVar6 + 0x1fc) = iVar10, *(char *)(*(int *)(iVar7 + 8) + 0x204) != '\0')) &&
         (*(code **)(iVar7 + 0x90) != (code *)0x0)) {
        (**(code **)(iVar7 + 0x90))(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x18));
        uVar14 = *(uint *)(param_3 + 0x30);
        *(undefined1 *)(*(int *)(card + 8) + 0x204) = 0;
      }
      if ((uVar14 != 0) || (-1 < *(int *)(param_3 + 0xa4) << 0x1c)) {
        (**(code **)(card + 0x98))
                  (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),card + 0x68,param_3,8);
      }
      if (((*(int *)(param_3 + 0x2c) != 0x3f3fffff) && ((*direct_config & 0x20) == 0)) &&
         (DAT_000bf5e1 != '\0')) {
        direct_messages_once
                  ("dfb_gfxcard_state_acquire","gfxcard.c",0x3ac,
                   "USING OLD DRIVER! *** Use \'state->mod_hw\' NOT \'modified\'.");
        DAT_000bf5e1 = '\0';
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 6;
      *(undefined4 *)(param_3 + 0x2c) = 0;
    } while (iVar4 < param_2);
    FUN_000490d0(param_3);
LAB_0004b72c:
    pthread_mutex_unlock(__mutex);
    return;
  }
  iVar6 = gAcquire(param_3,8);
  if (iVar6 != 0) {
    param_1 = param_1 + iVar4 * 6;
    local_88 = -0x7fffffff;
    local_a8 = iVar4;
    do {
      local_70 = *param_1;
      local_6c = param_1[1];
      local_68 = param_1[2];
      local_64 = param_1[3];
      local_60 = param_1[4];
      local_5c = param_1[5];
      dfb_sort_trapezoid(&local_70);
      if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
        iVar7 = param_1[2] + local_70 + -1;
        iVar6 = param_1[1];
        iVar4 = param_1[5] + local_64 + -1;
        iVar8 = param_1[4];
        if (*(int *)(param_3 + 0x144) == 0) {
          iVar17 = *(int *)(param_3 + 0x13c);
          iVar27 = *(int *)(param_3 + 0x124);
          iVar10 = *(int *)(param_3 + 0x130);
          iVar19 = *(int *)(param_3 + 0x120);
          iVar22 = iVar10 * iVar6;
          iVar23 = *(int *)(param_3 + 300);
          iVar21 = *(int *)(param_3 + 0x134);
          iVar24 = *(int *)(param_3 + 0x138);
          iVar26 = *(int *)(param_3 + 0x140);
          iVar20 = iVar27 * iVar6;
          iVar13 = *(int *)(param_3 + 0x128);
          iVar6 = iVar17 * iVar6;
          iVar25 = iVar23 * local_70 + iVar22 + iVar21;
          iVar18 = iVar24 * local_70 + iVar6 + iVar26;
          if (iVar18 == 0) {
            iVar15 = local_88;
            if (-1 < iVar19 * local_70 + iVar20 + iVar13) {
              iVar15 = 0x7fffffff;
            }
            if (iVar25 < 0) {
              local_54 = local_88;
            }
            else {
              local_54 = 0x7fffffff;
            }
          }
          else {
            iVar15 = __aeabi_idiv();
            local_54 = __aeabi_idiv(iVar25,iVar18);
          }
          iVar18 = iVar19 * iVar7 + iVar20 + iVar13;
          iVar20 = iVar23 * iVar7 + iVar22 + iVar21;
          iVar6 = iVar24 * iVar7 + iVar6 + iVar26;
          local_58 = iVar15;
          if (iVar6 == 0) {
            if (iVar18 < 0) {
              iVar7 = local_88;
            }
            else {
              iVar7 = 0x7fffffff;
            }
            if (iVar20 < 0) {
              iVar6 = local_88;
            }
            else {
              iVar6 = 0x7fffffff;
            }
          }
          else {
            iVar7 = __aeabi_idiv(iVar18,iVar6);
            iVar6 = __aeabi_idiv(iVar20,iVar6);
          }
          iVar17 = iVar17 * iVar8;
          iVar27 = iVar27 * iVar8;
          iVar10 = iVar10 * iVar8;
          iVar8 = iVar19 * local_64 + iVar27 + iVar13;
          iVar18 = iVar23 * local_64 + iVar10 + iVar21;
          iVar20 = iVar24 * local_64 + iVar17 + iVar26;
          local_50 = iVar7;
          local_4c = iVar6;
          if (iVar20 == 0) {
            if (iVar8 < 0) {
              iVar8 = local_88;
            }
            else {
              iVar8 = 0x7fffffff;
            }
            local_44 = local_88;
            if (-1 < iVar18) {
              local_44 = 0x7fffffff;
            }
          }
          else {
            iVar8 = __aeabi_idiv(iVar8,iVar20);
            local_44 = __aeabi_idiv(iVar18,iVar20);
          }
          iVar13 = iVar13 + iVar19 * iVar4 + iVar27;
          iVar26 = iVar24 * iVar4 + iVar17 + iVar26;
          iVar21 = iVar23 * iVar4 + iVar10 + iVar21;
          local_40 = iVar7;
          local_48 = iVar8;
          local_3c = iVar6;
          local_38 = iVar8;
          local_34 = local_44;
          if (iVar26 == 0) {
            if (iVar13 < 0) {
              iVar10 = local_88;
            }
            else {
              iVar10 = 0x7fffffff;
            }
            local_2c = local_88;
            if (-1 < iVar21) {
              local_2c = 0x7fffffff;
            }
          }
          else {
            iVar10 = __aeabi_idiv(iVar13,iVar26);
            local_2c = __aeabi_idiv(iVar21,iVar26);
          }
        }
        else {
          iVar21 = *(int *)(param_3 + 300);
          iVar18 = *(int *)(param_3 + 0x120);
          iVar27 = *(int *)(param_3 + 0x134);
          iVar26 = *(int *)(param_3 + 0x124) * iVar6;
          iVar13 = *(int *)(param_3 + 0x128);
          iVar10 = *(int *)(param_3 + 0x124) * iVar8;
          iVar8 = *(int *)(param_3 + 0x130) * iVar8;
          iVar6 = *(int *)(param_3 + 0x130) * iVar6;
          local_58 = iVar18 * local_70 + iVar26 + iVar13 + 0x8000 >> 0x10;
          local_48 = iVar18 * local_64 + iVar10 + iVar13 + 0x8000 >> 0x10;
          iVar10 = iVar18 * iVar4 + iVar10 + iVar13 + 0x8000 >> 0x10;
          local_50 = iVar18 * iVar7 + iVar26 + iVar13 + 0x8000 >> 0x10;
          local_4c = iVar21 * iVar7 + iVar6 + iVar27 + 0x8000 >> 0x10;
          local_44 = iVar21 * local_64 + iVar8 + iVar27 + 0x8000 >> 0x10;
          local_54 = iVar21 * local_70 + iVar6 + iVar27 + 0x8000 >> 0x10;
          local_2c = iVar21 * iVar4 + iVar8 + iVar27 + 0x8000 >> 0x10;
          local_40 = local_50;
          local_3c = local_4c;
          local_38 = local_48;
          local_34 = local_44;
        }
        local_30 = iVar10;
        dfb_sort_triangle(&local_58);
        dfb_sort_triangle(&local_40);
        if (0 < local_44 - local_54) {
          FUN_00048200(&local_58,param_3,0);
        }
        if (0 < local_2c - local_3c) {
          FUN_00048200(&local_40,param_3,0);
        }
      }
      else {
        iVar6 = *(int *)(param_3 + 0x44);
        iVar4 = *(int *)(param_3 + 0x48);
        if (local_60 <= *(int *)(param_3 + 0x48)) {
          iVar4 = local_60;
        }
        iVar7 = *(int *)(param_3 + 0x3c);
        uVar5 = local_60 - local_6c;
        if (uVar5 == 0) {
          iVar8 = local_68 + local_70 + -1;
          iVar10 = 0;
          iVar21 = 0;
          iVar26 = 0;
          local_b8 = 0;
          local_b0 = 0;
          local_a0 = 0;
        }
        else {
          local_a0 = uVar5 * 2;
          iVar26 = local_6c - local_60;
          uVar28 = __aeabi_idivmod(local_64 - local_70,uVar5);
          local_b0 = (uint)uVar28;
          iVar10 = (int)((ulonglong)uVar28 >> 0x20) * 2;
          if (iVar10 < 0) {
            local_b0 = local_b0 + -1;
            iVar10 = iVar10 + ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) * 2;
          }
          iVar8 = local_68 + local_70 + -1;
          uVar28 = __aeabi_idivmod((local_5c + local_64) - (local_68 + local_70),uVar5);
          iVar21 = (int)uVar28;
          local_b8 = (int)((ulonglong)uVar28 >> 0x20) * 2;
          if (local_b8 < 0) {
            if ((int)uVar5 < 0) {
              uVar5 = -uVar5;
            }
            iVar21 = iVar21 + -1;
            local_b8 = local_b8 + uVar5 * 2;
          }
        }
        if (local_6c <= iVar4) {
          iVar27 = local_70;
          iVar13 = local_6c;
          iVar18 = iVar26;
          do {
            local_38 = iVar27 - iVar8;
            local_40 = iVar27;
            if (iVar8 <= iVar27) {
              local_40 = iVar8;
            }
            if (local_38 < 0) {
              local_38 = -local_38;
            }
            if (iVar6 < local_38 + local_40) {
              local_38 = (iVar6 - local_40) + 1;
            }
            if (0 < local_38) {
              local_3c = iVar13;
              if (local_40 < iVar7) {
                local_38 = local_38 - (iVar7 - local_40);
                local_34 = 1;
                local_40 = iVar7;
                if (local_38 < 1) goto LAB_0004bbba;
              }
              else {
              }
              local_34 = 1;
              if (*(int *)(param_3 + 0x40) <= iVar13) {
                gFillRectangle(param_3,&local_40);
              }
            }
LAB_0004bbba:
            iVar26 = iVar26 + iVar10;
            iVar8 = iVar8 + iVar21;
            iVar27 = iVar27 + local_b0;
            if (0 < iVar26) {
              iVar27 = iVar27 + 1;
              iVar26 = iVar26 - local_a0;
            }
            iVar18 = iVar18 + local_b8;
            iVar13 = iVar13 + 1;
            if (0 < iVar18) {
              iVar8 = iVar8 + 1;
              iVar18 = iVar18 - local_a0;
            }
          } while (iVar4 + 1 != iVar13);
        }
      }
      param_1 = param_1 + 6;
      local_a8 = local_a8 + 1;
    } while ((int)local_a8 < param_2);
    gRelease(param_3);
  }
LAB_0004b3b4:
  pthread_mutex_unlock(__mutex);
  return;
}
