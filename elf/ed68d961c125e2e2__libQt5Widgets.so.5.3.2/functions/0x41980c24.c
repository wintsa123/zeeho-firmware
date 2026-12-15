// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::pos，返回处理结果。
// 名称：FUN_41980c24
// 地址：0x41980c24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980c24(QGraphicsItem *param_1)

{
  undefined4 extraout_s1;

  QGraphicsItem::pos(param_1);
  return extraout_s1;
}
