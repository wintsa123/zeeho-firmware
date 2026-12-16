// 功能：构造 ExposeEvent 对象。
// 名称：ExposeEvent
// 地址：0x41ad84c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent(QWindow*, QRegion const&) */

ExposeEvent * __thiscall
QWindowSystemInterfacePrivate::ExposeEvent::ExposeEvent
          (ExposeEvent *this,QWindow *param_1,QRegion *param_2)

{
  ExposeEvent EVar1;
  int iVar2;
  int *piVar3;

  *(undefined4 *)(this + 4) = 0x12;
  this[8] = (ExposeEvent)0x0;
  *(undefined ***)this = &PTR_FUN_41ada24c_1_41bf0c1c;
  FUN_41ad9d5a(this + 0xc);
  if ((param_1 == (QWindow *)0x0) || (iVar2 = QWindow::handle(param_1), iVar2 == 0)) {
    EVar1 = (ExposeEvent)0x0;
  }
  else {
    piVar3 = (int *)QWindow::handle(param_1);
    EVar1 = (ExposeEvent)(**(code **)(*piVar3 + 0x44))();
  }
  this[0x14] = EVar1;
  QRegion::QRegion((QRegion *)(this + 0x18),param_2);
  return this;
}
