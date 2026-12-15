// 功能：实现 dfb_surface_pool_lock：执行同步、等待或加解锁操作；调用 direct_messages_derror，使用字符串 "Core/SurfacePool: Could not lock allocation! "，并访问全局量 DAT_000c0cb8，根据条件分支处理。
// 名称：dfb_surface_pool_lock
// 地址：0x5bd34
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_lock(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0xc0);
  uVar4 = *(undefined4 *)(param_2 + 0xcc);
  *(int *)(param_3 + 0x10) = param_2;
  uVar2 = *(undefined4 *)(&DAT_000c0cb8 + iVar3 * 4);
  iVar3 = *(int *)(&DAT_000c0cf8 + iVar3 * 4);
  uVar1 = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_3 + 0xc) = uVar5;
  iVar3 = (**(code **)(iVar3 + 0x28))(param_1,uVar1,uVar2,param_2,uVar4,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar3,"Core/SurfacePool: Could not lock allocation!\n");
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
  return iVar3;
}
