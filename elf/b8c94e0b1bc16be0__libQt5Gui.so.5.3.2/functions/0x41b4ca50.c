// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4ca50
// 地址：0x41b4ca50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4ca50(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QVariant::QVariant((QVariant *)(param_1 + 2),(QVariant *)(param_2 + 2));
  return param_1;
}
