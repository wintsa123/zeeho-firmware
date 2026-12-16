// 功能：实现 extension：处理相关业务逻辑；调用 QGraphicsLineItem::extension，读写参数对象字段，返回处理结果。
// 名称：extension
// 地址：0x41953e36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::extension(QVariant const&) const */

void QGraphicsLineItem::extension(QVariant *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return;
}
