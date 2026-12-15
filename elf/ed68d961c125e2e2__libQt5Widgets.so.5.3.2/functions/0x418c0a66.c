// 功能：QAbstractSlider：设置 RepeatAction。
// 名称：setRepeatAction
// 地址：0x418c0a66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setRepeatAction(QAbstractSlider::SliderAction, int, int) */

void __thiscall
QAbstractSlider::setRepeatAction
          (QAbstractSlider *this,int param_2,QObject *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x130) = param_2;
  if (param_2 == 0) {
    QBasicTimer::stop();
    return;
  }
  *(undefined4 *)(iVar1 + 300) = param_4;
  QBasicTimer::start(iVar1 + 0x128,param_3);
  return;
}
