// 功能：QOffscreenSurface：设置 Screen。
// 名称：setScreen
// 地址：0x41ae6aac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::setScreen(QScreen*) */

void __thiscall QOffscreenSurface::setScreen(QOffscreenSurface *this,QScreen *param_1)

{
  bool bVar1;
  int iVar2;
  Connection aCStack_1c [8];

  iVar2 = *(int *)(this + 4);
  if (param_1 == (QScreen *)0x0) {
    param_1 = (QScreen *)QGuiApplication::primaryScreen();
  }
  if (*(QScreen **)(iVar2 + 0x50) != param_1) {
    if ((*(int *)(iVar2 + 0x44) != 0) || (bVar1 = false, *(int *)(iVar2 + 0x48) != 0)) {
      bVar1 = true;
      destroy(this);
    }
    if (*(QObject **)(iVar2 + 0x50) != (QObject *)0x0) {
      QObject::disconnect(*(QObject **)(iVar2 + 0x50),"2destroyed(QObject*)",(QObject *)this,
                          "1screenDestroyed(QObject*)");
    }
    *(QScreen **)(iVar2 + 0x50) = param_1;
    if (param_1 != (QScreen *)0x0) {
      QObject::connect(aCStack_1c,param_1,"2destroyed(QObject*)",this,"1screenDestroyed(QObject*)",0
                      );
      QMetaObject::Connection::~Connection(aCStack_1c);
      if (bVar1) {
        create(this);
      }
    }
    screenChanged(this,param_1);
  }
  return;
}
