// 功能：实现 icon：处理相关业务逻辑；调用 QAbstractButton::icon、QIcon::QIcon，返回处理结果。
// 名称：icon
// 地址：0x418bef32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::icon() const */

void QAbstractButton::icon(void)

{
  QIcon *in_r0;
  int in_r1;

  QIcon::QIcon(in_r0,(QIcon *)(*(int *)(in_r1 + 4) + 0x104));
  return;
}
