// 功能：实现 dfb_surface_buffer_unlock：执行同步、等待或加解锁操作；调用 dfb_surface_pool_unlock、fusion_ref_down、direct_messages_derror，使用字符串 "Core/SurfBuffer: Unlocking allocation failed!…"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_buffer_unlock
// 地址：0x59c00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_buffer_unlock(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar2 + 200);
  iVar1 = dfb_surface_pool_unlock(iVar3,iVar2,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    fusion_ref_down(iVar2 + 0x20,0);
    return 0;
  }
  if (*direct_config << 0x1c < 0) {
    return iVar1;
  }
  direct_messages_derror(iVar1,"Core/SurfBuffer: Unlocking allocation failed! [%s]\n",iVar3 + 0x90);
  return iVar1;
}
