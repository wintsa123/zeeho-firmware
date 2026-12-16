// 功能：实现 dfb_surface_buffer_read：查询、读取或获取所需数据；调用 dfb_rectangle_intersect、memset、CoreSurface_PreReadBuffer、dfb_surface_pool_read、dfb_surface_pool_lock，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_buffer_read
// 地址：0x59c74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_read(int param_1,void *param_2,int param_3,int *param_4)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  iVar3 = *(int *)(param_1 + 200);
  local_58 = *(int *)(iVar3 + 0xd0);
  local_54 = *(int *)(iVar3 + 0xd4);
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  if ((param_4 != (int *)0x0) &&
     ((((iVar1 = dfb_rectangle_intersect(&local_60,param_4), iVar1 == 0 || (local_60 != *param_4))
       || (local_5c != param_4[1])) || ((local_58 != param_4[2] || (local_54 != param_4[3])))))) {
    return 0x192fa3b0;
  }
  iVar1 = local_54;
  uVar2 = (*(uint *)(iVar3 + 0xd8) & 0x7fffff) >> 0x11;
  __n = (int)(local_58 * uVar2 + 7) >> 3;
  if (*(int *)(param_1 + 0xe0) == 0) {
    iVar3 = 0;
    if (0 < local_54) {
      do {
        iVar3 = iVar3 + 1;
        memset(param_2,0,__n);
        param_2 = (void *)((int)param_2 + param_3);
      } while (iVar3 != iVar1);
    }
    iVar3 = 0;
  }
  else {
    iVar3 = CoreSurface_PreReadBuffer(iVar3,param_1,&local_60,&local_64);
    if (iVar3 == 0) {
      iVar3 = dfb_surface_pool_read
                        (*(undefined4 *)(local_64 + 200),local_64,param_2,param_3,&local_60);
      if ((iVar3 != 0) && (*(int *)(*(int *)(local_64 + 0xdc) + 4) << 0x1f < 0)) {
        local_4c = 1;
        local_48 = 1;
        local_34 = 0xffffffff;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_30 = 0;
        uStack_2c = 0;
        iVar3 = dfb_surface_pool_lock(*(undefined4 *)(local_64 + 200),local_64,auStack_50);
        if (iVar3 != 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar3,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                       *(int *)(local_64 + 200) + 0x90);
          }
          local_4c = 0;
          local_48 = 0;
          fusion_ref_down(local_64 + 0x20);
          return iVar3;
        }
        local_3c = local_3c + local_30 * local_5c + ((int)(local_60 * uVar2 + 7) >> 3);
        if (0 < local_54) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            (*direct_memcpy)(param_2,local_3c,__n);
            param_2 = (void *)((int)param_2 + param_3);
            local_3c = local_3c + local_30;
          } while (iVar3 < local_54);
        }
        iVar3 = dfb_surface_pool_unlock(*(undefined4 *)(local_64 + 200),local_64,auStack_50);
        if ((iVar3 != 0) && (-1 < *direct_config << 0x1c)) {
          direct_messages_derror
                    (iVar3,"Core/SurfBuffer: Unlocking allocation failed! [%s]\n",
                     *(int *)(local_64 + 200) + 0x90);
        }
      }
      fusion_ref_down(local_64 + 0x20,0);
      return iVar3;
    }
  }
  return iVar3;
}
