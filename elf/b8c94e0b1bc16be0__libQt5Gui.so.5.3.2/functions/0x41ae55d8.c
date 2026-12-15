// 功能：构造 QWindow 对象。
// 名称：QWindow
// 地址：0x41ae55d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::QWindow(QWindow*) */

QWindow * __thiscall QWindow::QWindow(QWindow *this,QWindow *param_1)

{
  QObjectPrivate *pQVar1;
  undefined4 uVar2;
  QWindowPrivate *this_00;

  pQVar1 = operator_new(0xd0);
  FUN_41ae65fc();
  QObject::QObject((QObject *)this,pQVar1,(QObject *)param_1);
  QSurface::QSurface((QSurface *)(this + 8),0);
  this_00 = *(QWindowPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1150;
  *(undefined ***)(this + 8) = &PTR__QWindow_41bf11e0;
  *(QWindow **)(this_00 + 0x48) = param_1;
  if (param_1 != (QWindow *)0x0) {
    uVar2 = screen(param_1);
    *(undefined4 *)(this_00 + 0xc4) = uVar2;
  }
  if (*(int *)(this_00 + 0xc4) == 0) {
    uVar2 = QGuiApplication::primaryScreen();
    *(undefined4 *)(this_00 + 0xc4) = uVar2;
  }
  QWindowPrivate::init(this_00);
  return this;
}
