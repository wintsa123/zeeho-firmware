// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMessageBox::QMessageBox、qt_qFindChild_helper、FUN_4186e0ca、QMessageBox::addButton、QMessageBox::defaultButton，操作全局量 LAB_4191a156，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191a0b4
// 地址：0x4191a0b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4191a0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,uint param_6)

{
  undefined4 uVar1;
  QDialogButtonBox *this;
  QAbstractButton *pQVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_44;
  QMessageBox aQStack_40 [28];

  if ((param_6 == 0) || ((param_6 & param_5) != 0)) {
    uVar5 = 0x400;
    QMessageBox::QMessageBox(aQStack_40,param_2,param_3,param_4,0,param_1,0x103);
    iVar4 = 0x12;
    local_44 = &QArrayData::shared_null;
    this = (QDialogButtonBox *)
           qt_qFindChild_helper(aQStack_40,&local_44,&QDialogButtonBox::staticMetaObject,1);
    FUN_4186e0ca(&local_44);
    do {
      uVar6 = param_5 & uVar5;
      uVar5 = uVar5 << 1;
      if (uVar6 != 0) {
        pQVar2 = (QAbstractButton *)QMessageBox::addButton(aQStack_40,uVar6);
        iVar3 = QMessageBox::defaultButton(aQStack_40);
        if (iVar3 == 0) {
          if (param_6 == 0) {
            iVar3 = QDialogButtonBox::buttonRole(this,pQVar2);
            if (iVar3 == 0) {
LAB_4191a156:
              QMessageBox::setDefaultButton((QPushButton *)aQStack_40);
            }
          }
          else if (param_6 == uVar6) goto LAB_4191a156;
        }
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = QDialog::exec((QDialog *)aQStack_40);
    if (iVar4 == -1) {
      uVar1 = 0x400000;
    }
    else {
      pQVar2 = (QAbstractButton *)QMessageBox::clickedButton(aQStack_40);
      uVar1 = QMessageBox::standardButton(aQStack_40,pQVar2);
    }
    QMessageBox::~QMessageBox(aQStack_40);
  }
  else {
    uVar1 = FUN_4191a014();
  }
  return uVar1;
}
