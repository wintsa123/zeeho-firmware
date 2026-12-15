// 功能：实现 __gmon_start__：初始化全局对象并登记析构回调；调用 __monstartup、__cxa_atexit，使用字符串 "%-20s"，并访问全局量 DAT_000240dc，根据条件分支处理。
// 名称：__gmon_start__
// 地址：0x112e4
// 组件：dfbdump
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}
