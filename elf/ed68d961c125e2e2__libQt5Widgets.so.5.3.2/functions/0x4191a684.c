// 功能：QMessageBox：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x4191a684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::keyPressEvent(QKeyEvent*) */

void __thiscall QMessageBox::keyPressEvent(QMessageBox *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  QPushButton *this_00;
  undefined4 *puStack_20;
  undefined4 *apuStack_1c [2];

  if (*(int *)(param_1 + 0x18) == 0x1000000) {
    if (*(int *)(*(int *)(this + 4) + 0x184) == 0) {
      return;
    }
    QAbstractButton::click();
    return;
  }
  iVar1 = QKeyEvent::modifiers();
  if ((iVar1 == 0) ||
     ((iVar1 = QKeyEvent::modifiers(), iVar1 << 2 < 0 && (*(int *)(param_1 + 0x18) == 0x1000005))))
  {
    if (*(int *)(param_1 + 0x18) == 0x1000000) {
      (**(code **)(*(int *)this + 0xd8))(this);
      return;
    }
    if (*(int *)(param_1 + 0x18) + 0xfefffffcU < 2) {
      iVar1 = 0;
      apuStack_1c[0] = &QArrayData::shared_null;
      puStack_20 = &QListData::shared_null;
      qt_qFindChildren_helper(this,apuStack_1c,&QPushButton::staticMetaObject,&puStack_20,1);
      FUN_4186e0ca(apuStack_1c);
      do {
        if ((int)(puStack_20[3] - puStack_20[2]) <= iVar1) {
LAB_41918130:
          FUN_418d46e2(&puStack_20);
          return;
        }
        this_00 = (QPushButton *)puStack_20[puStack_20[2] + iVar1 + 4];
        iVar2 = QPushButton::isDefault(this_00);
        if ((iVar2 != 0) && (iVar2 = FUN_418739be(this_00,0xf), iVar2 != 0)) {
          iVar1 = FUN_418739be(this_00,0);
          if (iVar1 == 0) {
            QAbstractButton::click();
          }
          goto LAB_41918130;
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return;
}
