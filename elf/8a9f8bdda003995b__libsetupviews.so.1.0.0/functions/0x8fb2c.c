// 功能：SetupFilterArea：设置 类型。
// 名称：setType
// 地址：0x8fb2c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setType(AudioControl::AudioFilterType) */

void SetupFilterArea::setType(void)

{
  int iVar1;

  iVar1 = updateType();
  if (iVar1 == 0) {
    return;
  }
  QWidget::update();
  return;
}
