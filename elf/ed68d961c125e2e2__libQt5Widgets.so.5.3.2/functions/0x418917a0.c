// 功能：QApplication：设置 EffectEnabled。
// 名称：setEffectEnabled
// 地址：0x418917a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setEffectEnabled(Qt::UIEffect, bool) */

void QApplication::setEffectEnabled(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 7) {
    uVar1 = (uint)(char)(&DAT_4199cb5c)[param_1];
    if (param_2 == 0) {
LAB_418917d6:
      QApplicationPrivate::enabledAnimations = QApplicationPrivate::enabledAnimations & ~uVar1;
      return;
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar1 = uVar1 | 2;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = 0;
      goto LAB_418917d6;
    }
    uVar1 = 0;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  QApplicationPrivate::enabledAnimations = uVar1 | QApplicationPrivate::enabledAnimations;
  return;
}
