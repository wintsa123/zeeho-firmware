// 功能：QWindow：设置 Screen。
// 名称：setScreen
// 地址：0x41ae5994
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setScreen(QScreen*) */

void QWindow::setScreen(QScreen *param_1)

{
  bool bVar1;
  int iVar2;
  QScreen *in_r1;
  Data *pDVar3;
  Data *in_r3;
  Data *extraout_r3;
  QWindowPrivate *this;
  QWindow *this_00;
  undefined4 uVar4;
  Data *apDStack_1c [2];

  this = *(QWindowPrivate **)(param_1 + 4);
  if (in_r1 == (QScreen *)0x0) {
    in_r1 = (QScreen *)QGuiApplication::primaryScreen();
    in_r3 = extraout_r3;
  }
  uVar4 = 1;
  if (*(QScreen **)(this + 0xc4) == in_r1) {
    return;
  }
  this_00 = *(QWindow **)(this + 4);
  if (*(int *)(this + 0x4c) == 0) {
    bVar1 = false;
  }
  else {
    if (*(QScreen **)(this + 0xc4) != (QScreen *)0x0) {
      apDStack_1c[0] = in_r3;
      QScreen::virtualSiblings();
      pDVar3 = apDStack_1c[0] + *(int *)(apDStack_1c[0] + 0xc) * 4 + 0x10;
      do {
        bVar1 = true;
        if (apDStack_1c[0] + *(int *)(apDStack_1c[0] + 8) * 4 + 0x10 == pDVar3) goto LAB_41ae5916;
        pDVar3 = pDVar3 + -4;
      } while (*(QScreen **)pDVar3 != in_r1);
      bVar1 = false;
LAB_41ae5916:
      iVar2 = FUN_41ad6ab4();
      if (iVar2 == 0) {
        QListData::dispose(apDStack_1c[0]);
      }
      if (!bVar1) goto LAB_41ae592c;
    }
    destroy(this_00);
    bVar1 = true;
  }
LAB_41ae592c:
  if (*(QObject **)(this + 0xc4) != (QObject *)0x0) {
    QObject::disconnect(*(QObject **)(this + 0xc4),"2destroyed(QObject*)",(QObject *)this_00,
                        "1screenDestroyed(QObject*)");
  }
  *(QScreen **)(this + 0xc4) = in_r1;
  if (in_r1 != (QScreen *)0x0) {
    QObject::connect((Connection *)apDStack_1c,in_r1,"2destroyed(QObject*)",this_00,
                     "1screenDestroyed(QObject*)",0,uVar4);
    QMetaObject::Connection::~Connection((Connection *)apDStack_1c);
    if (bVar1) {
      QWindowPrivate::create(this,true);
    }
  }
  screenChanged(this_00,in_r1);
  return;
}
