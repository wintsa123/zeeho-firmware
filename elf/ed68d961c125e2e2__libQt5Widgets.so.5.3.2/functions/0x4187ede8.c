// 功能：实现 controlTypes：处理相关业务逻辑；调用 QWidgetItem::controlTypes、QWidget::sizePolicy、QSizePolicy::controlType，返回处理结果。
// 名称：controlTypes
// 地址：0x4187ede8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::controlTypes() const */

void QWidgetItem::controlTypes(void)

{
  int in_r0;
  undefined4 local_c [2];

  local_c[0] = QWidget::sizePolicy(*(QWidget **)(in_r0 + 8));
  QSizePolicy::controlType((QSizePolicy *)local_c);
  return;
}
