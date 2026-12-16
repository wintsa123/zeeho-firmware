// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、__cxa_atexit，使用字符串 "Invalid characters in color string: \'%s\' "，并访问全局量 DAT_00022084，根据条件分支处理。
// 名称：FUN_00011198
// 地址：0x11198
// 组件：dfbfx
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000111ac) */

void FUN_00011198(void)

{
  if (DAT_00022084 == 0) {
    DAT_00022084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Invalid characters in color string: \'%s\'\n");
    __cxa_atexit(_mcleanup,0,DAT_00022070);
    return;
  }
  return;
}
