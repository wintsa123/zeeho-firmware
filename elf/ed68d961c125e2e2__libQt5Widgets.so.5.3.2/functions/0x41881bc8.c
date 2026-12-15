// 功能：QWidgetPrivate：设置 LayoutItemMargins。
// 名称：setLayoutItemMargins
// 地址：0x41881bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setLayoutItemMargins(int, int, int, int) */

void __thiscall
QWidgetPrivate::setLayoutItemMargins
          (QWidgetPrivate *this,int param_1,int param_2,int param_3,int param_4)

{
  if (((((char)this[0x8c] == param_1) && ((char)this[0x8d] == param_2)) &&
      ((char)this[0x8e] == param_3)) && ((char)this[0x8f] == param_4)) {
    return;
  }
  this[0x8c] = SUB41(param_1,0);
  this[0x8d] = SUB41(param_2,0);
  this[0x8e] = SUB41(param_3,0);
  this[0x8f] = SUB41(param_4,0);
  QWidget::updateGeometry(*(QWidget **)(this + 4));
  return;
}
