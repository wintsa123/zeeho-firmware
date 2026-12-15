// 功能：实现 hwmem_cache_invalidate：处理相关业务逻辑；调用 puts、ioctl、__errno_location、printf，使用字符串 "invalid gCachefd"，并访问全局量 DAT_0002a208，根据条件分支处理。
// 名称：hwmem_cache_invalidate
// 地址：0x17be8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_cache_invalidate(void*, unsigned int) */

void hwmem_cache_invalidate(void *param_1,uint param_2)

{
  int param1;
  int *piVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_0002a208 < 0) {
    puts("invalid gCachefd");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  param1 = ioctl(DAT_0002a208,0x40084304,&local_18);
  if (param1 < 0) {
    piVar1 = __errno_location();
    printf("cache invalidate failed, ret=%d errno=%d\n",param1,*piVar1);
    return;
  }
  return;
}
