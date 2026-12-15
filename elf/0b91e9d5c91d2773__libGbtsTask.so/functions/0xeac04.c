// 功能：将调用转交给 tcsetattr。
// 名称：my_atexit
// 地址：0xeac04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000eac2e) */

void my_atexit(void)

{
  tcsetattr(0,0,(termios *)&DAT_00478790);
  return;
}
