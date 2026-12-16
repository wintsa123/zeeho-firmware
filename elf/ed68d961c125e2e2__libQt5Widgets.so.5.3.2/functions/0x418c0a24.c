// 功能：QAbstractSlider：设置 SliderDown。
// 名称：setSliderDown
// 地址：0x418c0a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setSliderDown(bool) */

void QAbstractSlider::setSliderDown(bool param_1)

{
  QAbstractSlider *this;
  uint in_r1;
  uint uVar1;
  undefined4 in_r3;
  int iVar2;

  this = (QAbstractSlider *)(uint)param_1;
  iVar2 = *(int *)(this + 4);
  uVar1 = -((int)((uint)*(byte *)(iVar2 + 0x120) << 0x1d) >> 0x1f);
  *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) & 0xfb | (byte)((in_r1 & 1) << 2);
  if (uVar1 == in_r1) {
    if (uVar1 != 0) {
      return;
    }
  }
  else {
    if (in_r1 != 0) {
      QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
      return;
    }
    sliderReleased(this);
  }
  if (*(int *)(iVar2 + 0x110) == *(int *)(iVar2 + 0x10c)) {
    return;
  }
  triggerAction(this,7,*(int *)(iVar2 + 0x110),in_r3);
  return;
}
