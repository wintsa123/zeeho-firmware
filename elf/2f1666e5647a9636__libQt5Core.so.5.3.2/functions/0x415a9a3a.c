// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_415a9a3a
// 地址：0x415a9a3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a9a3a(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_1 + 2),(QVariant *)(param_2 + 2));
  return param_1;
}
