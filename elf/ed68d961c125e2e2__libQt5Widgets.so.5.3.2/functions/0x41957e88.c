// 功能：实现 transformations：处理相关业务逻辑；调用 QGraphicsItem::transformations、FUN_41960092，根据条件分支处理，返回处理结果。
// 名称：transformations
// 地址：0x41957e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::transformations() const */

void QGraphicsItem::transformations(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x48) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    FUN_41960092();
  }
  return;
}
