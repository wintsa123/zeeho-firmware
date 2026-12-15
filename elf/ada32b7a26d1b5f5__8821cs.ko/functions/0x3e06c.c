// 功能：清除 cam_cache。
// 名称：clear_cam_cache
// 地址：0x3e06c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void clear_cam_cache(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  _rtw_memset(param_2 * 0x18 + iVar1 + 0x36c,0);
  __local_bh_enable_ip(0x3e092,0x200);
  return;
}
