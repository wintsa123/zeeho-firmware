// 功能：实现 event：处理相关业务逻辑；调用 QDialogButtonBox::event、FUN_418c0192、QMetaObject::cast、qt_qFindChildren_helper、FUN_418d4980，操作全局量 LAB_418d450a，根据条件分支处理，包含循环遍历。
// 名称：event
// 地址：0x418d4406
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::event(QEvent*) */

void __thiscall QDialogButtonBox::event(QDialogButtonBox *this,QEvent *param_1)

{
  QPushButton *this_00;
  QDialogButtonBox *pQVar1;
  int iVar2;
  int iVar3;
  QDialogButtonBox *pQVar4;
  QPushButton *this_01;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  if (*(short *)(param_1 + 8) == 0x11) {
    FUN_418c0192(&local_44,*(int *)(this + 4) + 0x100);
    if (*(int *)(local_44 + 0xc) == *(int *)(local_44 + 8)) {
      this_00 = (QPushButton *)0x0;
    }
    else {
      this_00 = (QPushButton *)QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
    }
    pQVar4 = this;
    do {
      pQVar1 = this;
      if (*(int *)(*(int *)(pQVar4 + 0x14) + 8) << 0x1f < 0) break;
      pQVar4 = *(QDialogButtonBox **)(*(int *)(pQVar4 + 4) + 8);
      pQVar1 = (QDialogButtonBox *)QMetaObject::cast((QObject *)&QDialog::staticMetaObject);
      if (pQVar1 != (QDialogButtonBox *)0x0) {
        break;
      }
      pQVar1 = this;
    } while (pQVar4 != (QDialogButtonBox *)0x0);
    local_40 = &QArrayData::shared_null;
    local_3c = &QListData::shared_null;
    qt_qFindChildren_helper(pQVar1,&local_40,&QPushButton::staticMetaObject,&local_3c,1);
    FUN_418d4980(&local_38,&local_3c);
    local_34 = 0;
    local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
    local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
    FUN_418d46e2(&local_3c);
    FUN_4186e0ca(&local_40);
    iVar3 = 0;
    while( true ) {
      if (local_34 != 0) break;
      if (local_30 == local_2c) break;
      this_01 = (QPushButton *)*local_30;
      local_34 = 1;
      do {
        iVar2 = QPushButton::isDefault(this_01);
        if ((iVar2 != 0) && (this_00 != this_01)) goto LAB_418d450a;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      iVar2 = iVar3;
LAB_418d450a:
      local_30 = local_30 + 1;
      iVar3 = iVar2;
    }
    local_34 = local_34 + 1;
    FUN_418d46e2(&local_38);
    if ((iVar3 == 0) && (this_00 != (QPushButton *)0x0)) {
      QPushButton::setDefault(this_00,true);
    }
    FUN_418c0236(&local_44);
  }
  else if (*(short *)(param_1 + 8) == 0x59) {
    FUN_418d397c();
  }
  QWidget::event((QWidget *)this,param_1);
  return;
}
