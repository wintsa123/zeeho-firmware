// 功能：实现 systemBus：初始化全局对象并登记析构回调；调用 QDBusConnection::systemBus、DataMemoryBarrier、__cxa_guard_acquire、FUN_000230cc、__cxa_guard_release，使用字符串 "qt_default_system_bus"，并访问全局量 DAT_00059000，根据条件分支处理。
// 名称：systemBus
// 地址：0x22912
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::systemBus() */

QDBusConnection * __thiscall QDBusConnection::systemBus(QDBusConnection *this)

{
  int iVar1;
  QDBusConnection *pQVar2;

  if (DAT_00059000 < -1) {
    pQVar2 = (QDBusConnection *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0005900c << 0x1f) < 0) ||
       (iVar1 = __cxa_guard_acquire(&DAT_0005900c), iVar1 == 0)) {
      pQVar2 = (QDBusConnection *)&DAT_00059004;
    }
    else {
      FUN_000230cc(&DAT_00059004,1,"qt_default_system_bus");
      DAT_00059000 = -1;
      __cxa_guard_release(&DAT_0005900c);
      __aeabi_atexit(&DAT_00059004,0x2275d,&DAT_00058fcc);
      pQVar2 = (QDBusConnection *)&DAT_00059004;
    }
  }
  QDBusConnection(this,pQVar2);
  return this;
}
