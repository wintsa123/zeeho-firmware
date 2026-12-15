// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、Input、__cxa_atexit，使用字符串 "Input (%02x) %-30s"，并访问全局量 DAT_0002306c，根据条件分支处理。
// 名称：FUN_00010968
// 地址：0x10968
// 组件：dfbinfo
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001097c) */

void FUN_00010968(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}
