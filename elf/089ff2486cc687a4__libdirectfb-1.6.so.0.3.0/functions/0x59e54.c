// 功能：实现 dfb_surface_buffer_write：设置、写入或发送数据；调用 dfb_rectangle_intersect、CoreSurface_PreWriteBuffer、dfb_surface_pool_write、dfb_surface_pool_lock、direct_messages_derror，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，并访问全局量 LAB_00059eda，根据条件分支处理。
// 名称：dfb_surface_buffer_write
// 地址：0x59e54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_write(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;

  iVar2 = *(int *)(param_1 + 200);
  local_50 = *(int *)(iVar2 + 0xd0);
  local_4c = *(int *)(iVar2 + 0xd4);
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  if ((param_4 != (int *)0x0) &&
     ((((iVar1 = dfb_rectangle_intersect(&local_58,param_4), iVar1 == 0 || (local_58 != *param_4))
       || (local_54 != param_4[1])) || ((local_50 != param_4[2] || (local_4c != param_4[3])))))) {
    return 0x192fa3b0;
  }
  iVar1 = CoreSurface_PreWriteBuffer(iVar2,param_1,&local_58,&local_5c);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    iVar1 = 0x192fa3ad;
  }
  else {
    iVar1 = dfb_surface_pool_write
                      (*(undefined4 *)(local_5c + 200),local_5c,param_2,param_3,&local_58);
    if (iVar1 == 0) goto LAB_00059eda;
  }
  iVar3 = local_50;
  if (*(int *)(*(int *)(local_5c + 0xdc) + 4) << 0x1e < 0) {
    uVar4 = *(uint *)(iVar2 + 0xd8);
    local_44 = 1;
    local_40 = 2;
    uStack_3c = 0;
    local_38 = 0;
    local_34 = (void *)0x0;
    local_2c = 0xffffffff;
    local_30 = 0;
    local_28 = 0;
    uStack_24 = 0;
    iVar2 = dfb_surface_pool_lock(*(undefined4 *)(local_5c + 200),local_5c,auStack_48);
    if (iVar2 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                   *(int *)(local_5c + 200) + 0x90);
      }
      local_44 = 0;
      local_40 = 0;
      fusion_ref_down(local_5c + 0x20);
      return iVar2;
    }
    uVar4 = (uVar4 & 0x7fffff) >> 0x11;
    if (0 < local_4c) {
      iVar3 = iVar3 * uVar4;
    }
    if (0 < local_4c) {
      iVar3 = iVar3 + 7;
    }
    local_34 = (void *)((int)local_34 + local_28 * local_54 + ((int)(local_58 * uVar4 + 7) >> 3));
    if (0 < local_4c) {
      iVar2 = 0;
      do {
        if (param_2 == 0) {
          memset(local_34,0,iVar3 >> 3);
        }
        else {
          param_2 = param_2 + param_3;
          (*direct_memcpy)();
        }
        iVar2 = iVar2 + 1;
        local_34 = (void *)(local_28 + (int)local_34);
      } while (iVar2 < local_4c);
    }
    iVar1 = dfb_surface_pool_unlock(*(undefined4 *)(local_5c + 200),local_5c,auStack_48);
    if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
      direct_messages_derror
                (iVar1,"Core/SurfBuffer: Unlocking allocation failed! [%s]\n",
                 *(int *)(local_5c + 200) + 0x90);
    }
  }
LAB_00059eda:
  fusion_ref_down(local_5c + 0x20,0);
  return iVar1;
}
