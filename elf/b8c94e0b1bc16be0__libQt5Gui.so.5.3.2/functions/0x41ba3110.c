// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage、FUN_41ba2f9c，操作全局量 PTR_FUN_41ba3110_1_41bf2c60、DAT_41bf2c2c，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba3110
// 地址：0x41ba3110
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ba3110(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ba3110_1_41bf2c60;
  QImage::~QImage((QImage *)(param_1 + 0x16));
  *param_1 = &DAT_41bf2c2c;
  FUN_41ba2f9c(param_1 + 0x10);
  FUN_41ba2f9c(param_1 + 0xe);
  return param_1;
}
