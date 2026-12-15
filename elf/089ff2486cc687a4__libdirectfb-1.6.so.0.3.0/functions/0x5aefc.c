// 功能：实现 dfb_surface_pool_initialize：初始化、分配或创建对象并建立所需关联；调用 getenv、open、mmap、dfb_system_data、dfb_surface_pool_initialize2，使用字符串 "ALLOC_NO_PRINT"，并访问全局量 DAT_000c0d54，根据条件分支处理。
// 名称：dfb_surface_pool_initialize
// 地址：0x5aefc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_pool_initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = getenv("ALLOC_NO_PRINT");
  if (pcVar1 == (char *)0x0) {
    DAT_000c0d54 = 1;
    DAT_000c0d3c = open("/media/flash/shared_file",0x42,0x180);
    DAT_000c0d40 = mmap((void *)0x0,0x10,2,1,DAT_000c0d3c,0);
  }
  else {
    DAT_000c0d54 = 0;
  }
  uVar2 = dfb_system_data();
  dfb_surface_pool_initialize2(param_1,param_2,uVar2,param_3);
  return;
}
