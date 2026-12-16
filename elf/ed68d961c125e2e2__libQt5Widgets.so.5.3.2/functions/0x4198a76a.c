// 功能：QScroller：设置 ScrollerProperties。
// 名称：setScrollerProperties
// 地址：0x4198a76a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::setScrollerProperties(QScrollerProperties const&) */

void QScroller::setScrollerProperties(QScrollerProperties *param_1)

{
  int iVar1;
  QScrollerProperties *in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;
  QScrollerProperties *this;

  iVar2 = *(int *)(param_1 + 8);
  this = (QScrollerProperties *)(iVar2 + 0xc);
  iVar1 = QScrollerProperties::operator!=(this,in_r1);
  if (iVar1 == 0) {
    return;
  }
  QScrollerProperties::operator=(this,in_r1);
  scrollerPropertiesChanged((QScroller *)param_1,in_r1);
  FUN_4198a6f6(iVar2,1,extraout_r2,in_r3);
  return;
}
