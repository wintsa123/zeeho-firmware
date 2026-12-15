// 功能：实现 dfb_surface_lock_buffer：执行同步、等待或加解锁操作；调用 CoreSurface_PreLockBuffer2、dfb_surface_pool_lock、direct_messages_derror、fusion_ref_down，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_lock_buffer
// 地址：0x57aa4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_lock_buffer
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;

  if (*(int *)(param_1 + 0x194) == param_1 + 0x198) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  iVar1 = CoreSurface_PreLockBuffer2(param_1,param_2,uVar3,param_3,param_4,1,&local_1c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_5 + 0xc) = 0;
    *(undefined4 *)(param_5 + 0x10) = 0;
    *(undefined4 *)(param_5 + 0x14) = 0;
    *(undefined4 *)(param_5 + 0x18) = 0;
    *(undefined4 *)(param_5 + 0x20) = 0;
    *(undefined4 *)(param_5 + 0x24) = 0;
    *(undefined4 *)(param_5 + 4) = param_3;
    uVar3 = *(undefined4 *)(local_1c + 200);
    *(undefined4 *)(param_5 + 8) = param_4;
    *(undefined4 *)(param_5 + 0x1c) = 0xffffffff;
    iVar2 = dfb_surface_pool_lock(uVar3,local_1c,param_5);
    iVar1 = 0;
    if (iVar2 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                   *(int *)(local_1c + 200) + 0x90);
      }
      *(undefined4 *)(param_5 + 4) = 0;
      *(undefined4 *)(param_5 + 8) = 0;
      fusion_ref_down(local_1c + 0x20);
      return iVar2;
    }
  }
  return iVar1;
}
