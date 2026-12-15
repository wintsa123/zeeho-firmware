// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418910dc、FUN_418739be、QAbstractSlider::maximum、FUN_418fcfc4、QWidget::layoutDirection，操作全局量 LAB_418fd14a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fd0b8
// 地址：0x418fd0b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fd0b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QAbstractSlider *this;
  int iVar5;
  int iVar6;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  FUN_418910dc(&local_38);
  iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x134),0xf);
  if (((iVar1 != 0) &&
      (iVar1 = QAbstractSlider::maximum(*(QAbstractSlider **)(param_1 + 0x134)), iVar1 < iStack_2c))
     || ((iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x130),0xf), iVar1 != 0 &&
         (iVar1 = QAbstractSlider::maximum(*(QAbstractSlider **)(param_1 + 0x130)), iVar1 < local_30
         )))) {
    FUN_418fcfc4(param_1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  iVar5 = *(int *)(iVar1 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x14);
  iVar1 = QWidget::layoutDirection();
  iVar2 = FUN_418fe722(param_1);
  if (local_38 < iVar2) {
    this = *(QAbstractSlider **)(param_1 + 0x130);
    if (iVar1 == 1) {
      QAbstractSlider::maximum(this);
    }
  }
  else {
    iVar2 = FUN_418fe722(param_1);
    if (local_30 + 1 <= iVar2 + (iVar3 - iVar4) + 1) goto LAB_418fd14a;
    this = *(QAbstractSlider **)(param_1 + 0x130);
    if (iVar1 == 1) {
      QAbstractSlider::maximum(this);
    }
  }
  QAbstractSlider::setValue((int)this);
LAB_418fd14a:
  iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
  if ((iStack_34 < iVar1) ||
     (iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134)),
     iVar1 + (iVar5 - iVar6) + 1 < iStack_2c + 1)) {
    QAbstractSlider::setValue(*(int *)(param_1 + 0x134));
    return;
  }
  return;
}
