// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、__cxa_atexit，使用字符串 "%-20s"，并访问全局量 DAT_000240dc，根据条件分支处理。
// 名称：FUN_00011324
// 地址：0x11324
// 组件：dfbdump
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011338) */

void FUN_00011324(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}
