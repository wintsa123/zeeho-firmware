// 功能：实现 dfb_surface_buffer_lock：执行同步、等待或加解锁操作；调用 CoreSurface_PreLockBuffer、dfb_surface_pool_lock、direct_messages_derror、fusion_ref_down、direct_messages_unimplemented，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，并访问全局量 DAT_000c0a88，根据条件分支处理。
// 名称：dfb_surface_buffer_lock
// 地址：0x59b00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_lock(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;

  local_1c = 0;
  if (param_2 < 0x100) {
    if (0x17 < param_2) {
      return 0x192fa3b1;
    }
    iVar1 = CoreSurface_PreLockBuffer
                      (*(undefined4 *)(param_1 + 200),param_1,param_2,param_3,&local_1c);
    if (iVar1 == 0) {
      *(undefined4 *)(param_4 + 0xc) = 0;
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0;
      *(undefined4 *)(param_4 + 0x18) = 0;
      *(undefined4 *)(param_4 + 0x20) = 0;
      *(undefined4 *)(param_4 + 0x24) = 0;
      *(uint *)(param_4 + 4) = param_2;
      uVar2 = *(undefined4 *)(local_1c + 200);
      *(undefined4 *)(param_4 + 8) = param_3;
      *(undefined4 *)(param_4 + 0x1c) = 0xffffffff;
      iVar1 = dfb_surface_pool_lock(uVar2,local_1c,param_4);
      if (iVar1 != 0) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_derror
                    (iVar1,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                     *(int *)(local_1c + 200) + 0x90);
        }
        *(undefined4 *)(param_4 + 4) = 0;
        *(undefined4 *)(param_4 + 8) = 0;
        fusion_ref_down(local_1c + 0x20);
      }
    }
  }
  else {
    if (((*direct_config & 0x10) != 0) || (DAT_000c0a88 == '\0')) {
      return 0x192fa3ae;
    }
    iVar1 = 0x192fa3ae;
    direct_messages_unimplemented("dfb_surface_buffer_lock","surface_buffer.c",0x14d);
    DAT_000c0a88 = '\0';
  }
  return iVar1;
}
