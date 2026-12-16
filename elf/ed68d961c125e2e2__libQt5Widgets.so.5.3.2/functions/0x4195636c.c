// 功能：实现 toPlainText：处理相关业务逻辑；调用 QGraphicsTextItem::toPlainText、QWidgetTextControl::toPlainText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toPlainText
// 地址：0x4195636c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::toPlainText() const */

void QGraphicsTextItem::toPlainText(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (**(int **)(in_r1 + 0x10) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QWidgetTextControl::toPlainText();
  }
  return;
}
