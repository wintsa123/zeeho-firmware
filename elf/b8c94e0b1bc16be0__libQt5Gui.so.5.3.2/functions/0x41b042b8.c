// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::~QPixmap、FUN_41b03b98，操作全局量 PTR_FUN_41b042b8_1_41bebb64，读写参数对象字段，返回处理结果。
// 名称：FUN_41b042b8
// 地址：0x41b042b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b042b8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b042b8_1_41bebb64;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 6));
  FUN_41b03b98(param_1);
  return param_1;
}
