// 功能：读取 time_ms。
// 名称：get_time_ms
// 地址：0x118f8
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int get_time_ms(void)

{
  int iVar1;
  int iVar2;
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  clock_gettime(1,&local_10);
  iVar2 = local_10.tv_sec * 1000;
  iVar1 = FUN_00012b60(local_10.tv_nsec,1000000);
  return iVar1 + iVar2;
}
