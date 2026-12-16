// 功能：调用 nanosleep 按指定时间暂停执行。
// 名称：usleep
// 地址：0x41e04604
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int usleep(__useconds_t __useconds)

{
  int iVar1;
  timespec local_18;

  local_18.tv_sec = __useconds / 1000000;
  local_18.tv_nsec = (__useconds % 1000000) * 1000;
  iVar1 = nanosleep(&local_18,(timespec *)0x0);
  return iVar1;
}
