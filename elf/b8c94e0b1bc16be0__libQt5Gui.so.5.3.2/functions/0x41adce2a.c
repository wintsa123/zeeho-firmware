// 功能：实现 requestActivateWindow：处理相关业务逻辑；调用 QPlatformWindow::requestActivateWindow、window、operator_new、FUN_41ad9d5a、QWindowSystemInterfacePrivate::handleWindowSystemEvent，操作全局量 PTR_FUN_41ad9f50_1_41bf0b0c，读写参数对象字段，返回处理结果。
// 名称：requestActivateWindow
// 地址：0x41adce2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::requestActivateWindow() */

void __thiscall QPlatformWindow::requestActivateWindow(QPlatformWindow *this)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;

  uVar2 = window(this);
  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 5;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9f50_1_41bf0b0c;
  FUN_41ad9d5a(pWVar1 + 0xc,uVar2);
  *(undefined4 *)(pWVar1 + 0x14) = 7;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
