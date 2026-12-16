// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::~QPainterPath、FUN_4198e5fc，操作全局量 PTR_FUN_4198ebd0_1_41a2fc20，读写参数对象字段，返回处理结果。
// 名称：FUN_4198ebd0
// 地址：0x4198ebd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198ebd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4198ebd0_1_41a2fc20;
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x15));
  FUN_4198e5fc(param_1);
  return param_1;
}
