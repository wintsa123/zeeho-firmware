// 功能：调用 QAbstractSlider::valueChanged 处理状态变化。
// 名称：FUN_419932b0
// 地址：0x419932b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419932b0(QAbstractSlider *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QAbstractSlider::valueChanged(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QAbstractSlider::staticMetaObject,1,(void **)0x0
                );
      return;
    case 2:
      QAbstractSlider::sliderMoved(param_1,*(int *)param_4[1]);
      return;
    case 3:
      QAbstractSlider::sliderReleased(param_1);
      return;
    case 4:
      QAbstractSlider::rangeChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 5:
      QAbstractSlider::actionTriggered(param_1,*(int *)param_4[1]);
      return;
    case 6:
      QAbstractSlider::setValue((int)param_1);
      return;
    case 7:
      QAbstractSlider::setOrientation(param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      QAbstractSlider::setRange(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QAbstractSlider::valueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QAbstractSlider::sliderPressed) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QAbstractSlider::sliderMoved) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == QAbstractSlider::sliderReleased) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == QAbstractSlider::rangeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == QAbstractSlider::actionTriggered) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
  }
  return;
}
