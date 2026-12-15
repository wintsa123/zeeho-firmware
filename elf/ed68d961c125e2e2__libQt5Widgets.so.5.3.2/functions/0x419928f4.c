// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage、FUN_41898638，操作全局量 PTR_LAB_419926fc_1_41a30850，读写参数对象字段，返回处理结果。
// 名称：FUN_419928f4
// 地址：0x419928f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419928f4(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_419926fc_1_41a30850;
  QImage::~QImage((QImage *)(param_1 + 0xe));
  QImage::~QImage((QImage *)(param_1 + 10));
  QImage::~QImage((QImage *)(param_1 + 6));
  FUN_41898638(param_1);
  return param_1;
}
