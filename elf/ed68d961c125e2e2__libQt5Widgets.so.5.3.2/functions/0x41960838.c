// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::~QPainterPath、FUN_4196070c，操作全局量 PTR_FUN_41960838_1_41a2e4e4，读写参数对象字段，返回处理结果。
// 名称：FUN_41960838
// 地址：0x41960838
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41960838(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41960838_1_41a2e4e4;
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x34));
  FUN_4196070c(param_1);
  return param_1;
}
