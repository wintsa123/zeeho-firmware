// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::~QIcon、FUN_41b03b98，操作全局量 PTR_FUN_41b03bc0_1_41bebb50，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03bc0
// 地址：0x41b03bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03bc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b03bc0_1_41bebb50;
  QIcon::~QIcon((QIcon *)(param_1 + 6));
  FUN_41b03b98(param_1);
  return param_1;
}
