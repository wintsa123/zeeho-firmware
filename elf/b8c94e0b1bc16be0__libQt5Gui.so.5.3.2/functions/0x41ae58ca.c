// 功能：QWindowPrivate：设置 Screen。
// 名称：setScreen
// 地址：0x41ae58ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::setScreen(QScreen*, bool) */

void QWindowPrivate::setScreen(QScreen *param_1,bool param_2)

{
  int iVar1;
  QScreen *pQVar2;
  int in_r2;
  Data *in_r3;
  Data *pDVar3;
  int iVar4;
  QWindow *this;
  Data *local_1c;

  pQVar2 = (QScreen *)(uint)param_2;
  if (*(QScreen **)(param_1 + 0xc4) == pQVar2) {
    return;
  }
  this = *(QWindow **)(param_1 + 4);
  if ((in_r2 == 0) || (*(int *)(param_1 + 0x4c) == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(QScreen **)(param_1 + 0xc4) != (QScreen *)0x0) {
      local_1c = in_r3;
      QScreen::virtualSiblings();
      pDVar3 = local_1c + *(int *)(local_1c + 0xc) * 4 + 0x10;
      do {
        if (local_1c + *(int *)(local_1c + 8) * 4 + 0x10 == pDVar3) {
          iVar4 = in_r2;
          goto LAB_41ae5916;
        }
        pDVar3 = pDVar3 + -4;
      } while (*(QScreen **)pDVar3 != pQVar2);
      iVar4 = 0;
LAB_41ae5916:
      iVar1 = FUN_41ad6ab4();
      if (iVar1 == 0) {
        QListData::dispose(local_1c);
      }
      iVar1 = 0;
      if (iVar4 == 0) goto LAB_41ae592c;
    }
    QWindow::destroy(this);
    iVar1 = in_r2;
  }
LAB_41ae592c:
  if (*(QObject **)(param_1 + 0xc4) != (QObject *)0x0) {
    QObject::disconnect(*(QObject **)(param_1 + 0xc4),"2destroyed(QObject*)",(QObject *)this,
                        "1screenDestroyed(QObject*)");
  }
  *(QScreen **)(param_1 + 0xc4) = pQVar2;
  if (pQVar2 != (QScreen *)0x0) {
    QObject::connect((Connection *)&local_1c,pQVar2,"2destroyed(QObject*)",this,
                     "1screenDestroyed(QObject*)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
    if (iVar1 != 0) {
      create((QWindowPrivate *)param_1,true);
    }
  }
  QWindow::screenChanged(this,pQVar2);
  return;
}
