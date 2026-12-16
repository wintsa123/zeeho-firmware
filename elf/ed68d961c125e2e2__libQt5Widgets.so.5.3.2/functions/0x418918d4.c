// 功能：实现 beep：处理相关业务逻辑；调用 QApplication::beep、QGuiApplication::platformNativeInterface、QMetaObject::invokeMethod，操作全局量 DAT_4199cb57，返回处理结果。
// 名称：beep
// 地址：0x418918d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::beep() */

void QApplication::beep(void)

{
  undefined4 uVar1;

  uVar1 = QGuiApplication::platformNativeInterface();
  QMetaObject::invokeMethod(uVar1,&DAT_4199cb57,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  return;
}
