// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、__cxa_guard_release、__aeabi_atexit，使用字符串 "NameOwnerChanged"，并访问全局量 DAT_00059224，根据条件分支处理。
// 名称：FUN_0004026c
// 地址：0x4026c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004026c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00059224 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00059224), iVar1 != 0)) {
    DAT_00059228 = QString::fromLatin1_helper("NameOwnerChanged",0x10);
    DAT_0005922c = 0xffffffff;
    __cxa_guard_release(&DAT_00059224);
    __aeabi_atexit(&DAT_00059228,0x40329,&DAT_00058fcc);
  }
  return &DAT_00059228;
}
