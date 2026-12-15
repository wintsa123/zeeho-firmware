// 功能：实现 dfb_surface_pool_unlock：执行同步、等待或加解锁操作；调用 direct_messages_derror，使用字符串 "Core/SurfacePool: Could not unlock allocation…"，并访问全局量 DAT_000c0cf8，根据条件分支处理。
// 名称：dfb_surface_pool_unlock
// 地址：0x5bdb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_unlock(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4) + 0x2c))
                    (param_1,*(undefined4 *)(param_1 + 0xcc),
                     *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4),param_2,
                     *(undefined4 *)(param_2 + 0xcc),param_3);
  if (iVar1 == 0) {
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"Core/SurfacePool: Could not unlock allocation!\n");
    return iVar1;
  }
  return iVar1;
}
