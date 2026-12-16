// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、__cxa_guard_release、__aeabi_atexit，使用字符串 "org.freedesktop.DBus"，并访问全局量 DAT_0005920c，根据条件分支处理。
// 名称：FUN_000401b0
// 地址：0x401b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000401b0(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0005920c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0005920c), iVar1 != 0)) {
    DAT_00059210 = QString::fromLatin1_helper("org.freedesktop.DBus",0x14);
    DAT_00059214 = 0xffffffff;
    __cxa_guard_release(&DAT_0005920c);
    __aeabi_atexit(&DAT_00059210,0x402e9,&DAT_00058fcc);
  }
  return &DAT_00059210;
}
