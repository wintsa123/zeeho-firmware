// 功能：实现 dfb_surface_allocation_update：设置、写入或发送数据；调用 dfb_surface_pool_bridges_transfer、direct_messages_unimplemented、dfb_surface_pool_prelock、dfb_surface_pool_lock、dfb_surface_pool_read，使用字符串 "dfb_surface_allocation_update"，并访问全局量 LAB_0005915a，根据条件分支处理。
// 名称：dfb_surface_allocation_update
// 地址：0x59138
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

uint dfb_surface_allocation_update(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_a0;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  uint uStack_2c;

  iVar9 = *(int *)(param_1 + 0xc0);
  uVar5 = *(uint *)(iVar9 + 0xb0);
  if (*(uint *)(param_1 + 0xb0) < uVar5) {
    uVar1 = *(undefined4 *)(iVar9 + 0xb4);
    *(uint *)(param_1 + 0xb0) = uVar5;
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
  }
  else {
    if ((uVar5 != *(uint *)(param_1 + 0xb0)) ||
       (*(uint *)(iVar9 + 0xb4) <= *(uint *)(param_1 + 0xb4))) goto LAB_0005915a;
    *(uint *)(param_1 + 0xb4) = *(uint *)(iVar9 + 0xb4);
  }
  iVar3 = *(int *)(iVar9 + 0xc0);
  if ((iVar3 == 0) ||
     (iVar6 = dfb_surface_pool_bridges_transfer(iVar9,iVar3,param_1,0,0), iVar6 == 0))
  goto LAB_0005915a;
  uVar5 = *(uint *)(*(int *)(iVar3 + 0xdc) + 4) & 1;
  if (uVar5 == 0) {
    if (-1 < *(int *)(*(int *)(param_1 + 0xdc) + 4) << 0x1e) {
      if (((*direct_config & 0x10) == 0) && (DAT_000c0a87 != '\0')) {
        uVar5 = 0x192fa3ad;
        direct_messages_unimplemented("dfb_surface_allocation_update","surface_allocation.c",0x206);
        DAT_000c0a87 = '\0';
        uVar7 = *direct_config & 8;
      }
      else {
        uVar7 = *direct_config & 8;
        uVar5 = 0x192fa3ad;
      }
      goto LAB_000592ca;
    }
    local_34 = 0xffffffff;
    local_4c = 1;
    local_48 = 2;
    local_44 = uVar5;
    local_40 = uVar5;
    local_3c = uVar5;
    local_38 = uVar5;
    local_30 = uVar5;
    uStack_2c = uVar5;
    dfb_surface_pool_prelock(*(undefined4 *)(param_1 + 200),param_1);
    uVar5 = dfb_surface_pool_lock(*(undefined4 *)(param_1 + 200),param_1,auStack_50);
    if (uVar5 == 0) {
      uVar5 = dfb_surface_pool_read(*(undefined4 *)(iVar3 + 200),iVar3,local_3c,local_30,0);
      if ((uVar5 != 0) && (-1 < (int)(*direct_config << 0x1c))) {
        direct_messages_derror(uVar5,"Core/SurfBuffer: Could not read from source allocation!\n");
      }
      dfb_surface_pool_unlock(*(undefined4 *)(param_1 + 200),param_1,auStack_50);
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_derror(uVar5,"Core/SurfBuffer: Could not lock destination for transfer!\n");
    }
  }
  else {
    uVar5 = *(uint *)(*(int *)(param_1 + 0xdc) + 4) & 2;
    if (uVar5 != 0) {
      iVar6 = *(int *)(param_1 + 0xc0);
      local_74 = 1;
      uStack_70 = 1;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_54 = 0;
      local_5c = 0xffffffff;
      dfb_surface_pool_prelock(*(undefined4 *)(iVar3 + 200),iVar3,1);
      uVar5 = dfb_surface_pool_lock(*(undefined4 *)(iVar3 + 200),iVar3,auStack_78);
      if (uVar5 != 0) {
        if ((int)(*direct_config << 0x1c) < 0) {
          return uVar5;
        }
        direct_messages_derror(uVar5,"Core/SurfBuffer: Could not lock source for transfer!\n");
        uVar7 = *direct_config & 8;
        goto LAB_000592ca;
      }
      local_4c = 1;
      local_48 = 2;
      local_34 = 0xffffffff;
      local_44 = uVar5;
      local_40 = uVar5;
      local_3c = uVar5;
      local_38 = uVar5;
      local_30 = uVar5;
      uStack_2c = uVar5;
      dfb_surface_pool_prelock(*(undefined4 *)(param_1 + 200),param_1,1,2);
      uVar5 = dfb_surface_pool_lock(*(undefined4 *)(param_1 + 200),param_1,auStack_50);
      uVar7 = local_30;
      iVar11 = local_58;
      if (uVar5 != 0) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_derror
                    (uVar5,"Core/SurfBuffer: Could not lock destination for transfer!\n");
        }
        dfb_surface_pool_unlock(*(undefined4 *)(iVar3 + 200),iVar3,auStack_78);
        uVar7 = *direct_config & 8;
        goto LAB_000592ca;
      }
      iVar2 = *(int *)(iVar6 + 200);
      iVar4 = *(int *)(iVar2 + 0xd4);
      local_a0 = local_64;
      if (iVar4 < 1) {
        uVar8 = *(uint *)(iVar6 + 0xd4);
        uVar5 = local_3c;
        if (uVar8 != 0x10100810) goto LAB_0005954c;
      }
      else {
        iVar12 = 0;
        iVar10 = local_64;
        uVar8 = local_3c;
        do {
          iVar12 = iVar12 + 1;
          local_a0 = iVar10 + iVar11;
          uVar5 = uVar8 + uVar7;
          (*direct_memcpy)(uVar8,iVar10,
                           (int)(*(int *)(iVar2 + 0xd0) *
                                 ((*(uint *)(iVar6 + 0xd4) & 0x7fffff) >> 0x11) + 7) >> 3);
          iVar4 = *(int *)(iVar2 + 0xd4);
          iVar10 = local_a0;
          uVar8 = uVar5;
        } while (iVar12 < iVar4);
        uVar8 = *(uint *)(iVar6 + 0xd4);
        if (uVar8 == 0x10100810) {
          if (0 < iVar4) {
            iVar4 = 0;
            uVar8 = 0x10100810;
            while( true ) {
              iVar4 = iVar4 + 1;
              (*direct_memcpy)(uVar5,local_a0,
                               (int)(*(int *)(iVar2 + 0xd0) * ((uVar8 & 0x7fffff) >> 0x11) + 7) >> 3
                              );
              if (*(int *)(iVar2 + 0xd4) <= iVar4) break;
              uVar8 = *(uint *)(iVar6 + 0xd4);
              uVar5 = uVar5 + uVar7;
              local_a0 = local_a0 + iVar11;
            }
          }
        }
        else {
LAB_0005954c:
          if ((int)uVar8 < 0x10100811) {
            if (uVar8 == 0x810060f) {
LAB_00059574:
              if (1 < iVar4) {
                iVar4 = 0;
                while( true ) {
                  iVar4 = iVar4 + 1;
                  (*direct_memcpy)(uVar5,local_a0,
                                   (int)(*(int *)(iVar2 + 0xd0) * ((uVar8 & 0x7fffff) >> 0x11) + 7)
                                   >> 3);
                  if (*(int *)(iVar2 + 0xd4) / 2 <= iVar4) break;
                  uVar8 = *(uint *)(iVar6 + 0xd4);
                  uVar5 = uVar5 + uVar7;
                  local_a0 = local_a0 + iVar11;
                }
              }
            }
            else if ((int)uVar8 < 0x8100610) {
              if ((uVar8 + 0xf7eff9f7 < 2) && (0 < iVar4)) {
                iVar4 = 0;
                while( true ) {
                  iVar4 = iVar4 + 1;
                  (*direct_memcpy)(uVar5,local_a0,
                                   (int)((*(int *)(iVar2 + 0xd0) / 2) * ((uVar8 & 0x7fffff) >> 0x11)
                                        + 7) >> 3);
                  if (*(int *)(iVar2 + 0xd4) <= iVar4) break;
                  uVar8 = *(uint *)(iVar6 + 0xd4);
                  uVar5 = uVar5 + (int)uVar7 / 2;
                  local_a0 = local_a0 + iVar11 / 2;
                }
              }
            }
            else if (uVar8 == 0x8100614) goto LAB_00059574;
          }
          else if (uVar8 == 0x10100824) {
            if (0 < iVar4) {
              iVar4 = 0;
              uVar8 = 0x10100824;
              while( true ) {
                iVar4 = iVar4 + 1;
                (*direct_memcpy)(uVar5,local_a0,
                                 (int)((*(int *)(iVar2 + 0xd0) / 2) * ((uVar8 & 0x7fffff) >> 0x11) +
                                      7) >> 3);
                if (*(int *)(iVar2 + 0xd4) * 2 <= iVar4) break;
                uVar8 = *(uint *)(iVar6 + 0xd4);
                uVar5 = uVar5 + (int)uVar7 / 2;
                local_a0 = local_a0 + iVar11 / 2;
              }
            }
          }
          else if ((uVar8 == 0x20100c1f) && (0 < iVar4)) {
            iVar4 = 0;
            uVar8 = 0x20100c1f;
            while( true ) {
              iVar4 = iVar4 + 1;
              (*direct_memcpy)(uVar5,local_a0,
                               (int)(*(int *)(iVar2 + 0xd0) * ((uVar8 & 0x7fffff) >> 0x11) + 7) >> 3
                              );
              if (*(int *)(iVar2 + 0xd4) * 2 <= iVar4) break;
              uVar8 = *(uint *)(iVar6 + 0xd4);
              uVar5 = uVar5 + uVar7;
              local_a0 = local_a0 + iVar11;
            }
          }
        }
      }
      uVar1 = *(undefined4 *)(param_1 + 200);
      *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
      *(uint *)(iVar3 + 0xe4) = *(uint *)(iVar3 + 0xe4) | 1;
      dfb_surface_pool_unlock(uVar1,param_1,auStack_50);
      dfb_surface_pool_unlock(*(undefined4 *)(iVar3 + 200),iVar3,auStack_78);
      goto LAB_0005915a;
    }
    local_34 = 0xffffffff;
    local_4c = 1;
    local_48 = 1;
    local_44 = uVar5;
    local_40 = uVar5;
    local_3c = uVar5;
    local_38 = uVar5;
    local_30 = uVar5;
    uStack_2c = uVar5;
    dfb_surface_pool_prelock(*(undefined4 *)(iVar3 + 200),iVar3,1);
    uVar5 = dfb_surface_pool_lock(*(undefined4 *)(iVar3 + 200),iVar3,auStack_50);
    if (uVar5 == 0) {
      uVar5 = dfb_surface_pool_write(*(undefined4 *)(param_1 + 200),param_1,local_3c,local_30,0);
      if ((uVar5 != 0) && (-1 < (int)(*direct_config << 0x1c))) {
        direct_messages_derror
                  (uVar5,"Core/SurfBuffer: Could not write from destination allocation!\n");
      }
      dfb_surface_pool_unlock(*(undefined4 *)(iVar3 + 200),iVar3,auStack_50);
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_derror(uVar5,"Core/SurfBuffer: Could not lock source for transfer!\n");
    }
  }
  if (uVar5 != 0) {
    uVar7 = *direct_config & 8;
LAB_000592ca:
    if (uVar7 == 0) {
      direct_messages_derror(uVar5,"Core/SurfaceBuffer: Updating allocation failed!\n");
      return uVar5;
    }
    return uVar5;
  }
LAB_0005915a:
  if (param_2 << 0x1e < 0) {
    iVar6 = *(int *)(iVar9 + 0xb0);
    iVar3 = *(int *)(iVar9 + 0xb4) + 1;
    *(int *)(iVar9 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      iVar6 = iVar6 + 1;
      *(int *)(iVar9 + 0xb0) = iVar6;
    }
    *(int *)(param_1 + 0xb0) = iVar6;
    iVar11 = 0;
    iVar6 = *(int *)(iVar9 + 0xe0);
    *(int *)(param_1 + 0xb4) = iVar3;
    *(int *)(iVar9 + 0xc0) = param_1;
    *(undefined4 *)(iVar9 + 0xc4) = 0;
    if (0 < iVar6) {
      do {
        while( true ) {
          iVar3 = *(int *)(*(int *)(iVar9 + 0xdc) + iVar11 * 4);
          if (iVar3 == 0) goto LAB_000591bc;
          if ((param_1 == iVar3) || (-1 < *(int *)(iVar3 + 0xd8) << 0x1e)) break;
          dfb_surface_allocation_decouple();
          iVar6 = *(int *)(iVar9 + 0xe0);
          if (iVar6 <= iVar11) goto LAB_000591bc;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
  }
  else {
    *(int *)(iVar9 + 0xc4) = param_1;
  }
LAB_000591bc:
  if (*(char *)(dfb_config + 0xf2) != '\0') {
    iVar3 = *(int *)(iVar9 + 0xe0);
    *(int *)(iVar9 + 0xc0) = param_1;
    *(int *)(iVar9 + 0xc4) = param_1;
    if (0 < iVar3) {
      iVar6 = 0;
      do {
        while( true ) {
          iVar11 = *(int *)(*(int *)(iVar9 + 0xdc) + iVar6 * 4);
          if (iVar11 == 0) {
            return 0;
          }
          if ((param_1 == iVar11) || ((*(uint *)(iVar11 + 0xd8) & 0x1004) != 0)) break;
          dfb_surface_allocation_decouple();
          iVar3 = *(int *)(iVar9 + 0xe0);
          if (iVar3 <= iVar6) {
            return 0;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
  }
  return 0;
}
