// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRawFont::~QRawFont、FUN_41ad9e1c、FUN_41af537c，读写参数对象字段，返回处理结果。
// 名称：FUN_41b50898
// 地址：0x41b50898
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b50898(int param_1)

{
  QRawFont::~QRawFont((QRawFont *)(param_1 + 0xc));
  FUN_41ad9e1c(param_1 + 8);
  FUN_41af537c(param_1 + 4);
  return param_1;
}
