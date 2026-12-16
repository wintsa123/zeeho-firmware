// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、FUN_4191ac32、QWidget::setHidden、FUN_41919014、FUN_41918f36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41919d3a
// 地址：0x41919d3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919d3a(QMessageBox *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  QAbstractButton *pQVar4;
  int iVar5;
  QWidget *this;
  QMessageBox *this_00;
  QAbstractButton *pQVar6;
  code *pcVar7;

  if (param_2 == 0) {
    if (param_3 == 1) {
      pQVar4 = *(QAbstractButton **)param_4[1];
      iVar3 = *(int *)(param_1 + 4);
      pQVar6 = *(QAbstractButton **)(iVar3 + 0x178);
      this_00 = *(QMessageBox **)(iVar3 + 4);
      if (((pQVar6 != (QAbstractButton *)0x0) && (*(int *)(iVar3 + 0x17c) != 0)) &&
         (pQVar6 == pQVar4)) {
        uVar2 = FUN_418739be(*(int *)(iVar3 + 0x17c),0x10);
        FUN_4191ac32(pQVar6,uVar2);
        this = *(QWidget **)(iVar3 + 0x17c);
        bVar1 = FUN_418739be(this,0x10);
        QWidget::setHidden(this,(bool)(bVar1 ^ 1));
        FUN_41919014(iVar3);
        return;
      }
      iVar5 = *(int *)this_00;
      *(QAbstractButton **)(iVar3 + 0x174) = pQVar4;
      pcVar7 = *(code **)(iVar5 + 0xd0);
      uVar2 = FUN_41918f36(iVar3,pQVar4);
      (*pcVar7)(this_00,uVar2);
      QMessageBox::buttonClicked(this_00,pQVar4);
      if (((*(int *)(iVar3 + 0x18c) != 0) && (*(int *)(*(int *)(iVar3 + 0x18c) + 4) != 0)) &&
         (*(QObject **)(iVar3 + 400) != (QObject *)0x0)) {
        QObject::disconnect((QObject *)this_00,
                            (char *)(*(int *)(iVar3 + 0x198) +
                                    *(int *)(*(int *)(iVar3 + 0x198) + 0xc)),
                            *(QObject **)(iVar3 + 400),
                            (char *)(*(int *)(iVar3 + 0x194) +
                                    *(int *)(*(int *)(iVar3 + 0x194) + 0xc)));
        FUN_4186e10c(iVar3 + 0x18c,0);
      }
      QByteArray::clear();
      QByteArray::clear();
      return;
    }
    if (param_3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x41918cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0xd0))
                (*(int **)(*(int *)(param_1 + 4) + 4),*(undefined4 *)param_4[1],
                 *(undefined4 *)param_4[2]);
      return;
    }
    if (param_3 == 0) {
      QMessageBox::buttonClicked(param_1,*(QAbstractButton **)param_4[1]);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QMessageBox::buttonClicked)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
