// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::~QPainterPath、QPixmap::~QPixmap、FUN_4196061c，操作全局量 PTR_FUN_4196184c_1_41a2e660，读写参数对象字段，返回处理结果。
// 名称：FUN_4196184c
// 地址：0x4196184c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4196184c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4196184c_1_41a2e660;
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x38));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x2e));
  FUN_4196061c(param_1);
  return param_1;
}
