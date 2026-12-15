// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QGraphicsItem::inputMethodQuery，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x41953e22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::inputMethodQuery(Qt::InputMethodQuery) const */

void QGraphicsItem::inputMethodQuery(undefined4 *param_1)

{
  param_1[2] = 0x80000000;
  *param_1 = 0;
  return;
}
