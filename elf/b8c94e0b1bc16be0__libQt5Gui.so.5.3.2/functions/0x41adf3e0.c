// 功能：实现 sync：执行同步、等待或加解锁操作；调用 QGuiApplication::sync、QCoreApplication::processEvents、QWindowSystemInterface::flushWindowSystemEvents，根据条件分支处理，返回处理结果。
// 名称：sync
// 地址：0x41adf3e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::sync() */

void QGuiApplication::sync(void)

{
  int iVar1;

  QCoreApplication::processEvents(0);
  if ((QGuiApplicationPrivate::platform_integration == (int *)0x0) ||
     (iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                        (QGuiApplicationPrivate::platform_integration,0xd), iVar1 == 0)) {
    return;
  }
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x60))();
  QCoreApplication::processEvents(0);
  QWindowSystemInterface::flushWindowSystemEvents();
  return;
}
