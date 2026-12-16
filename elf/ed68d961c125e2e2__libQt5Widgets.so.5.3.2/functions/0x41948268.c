// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948234、FUN_419482be、QIcon::~QIcon、QFileInfo::~QFileInfo，读写参数对象字段，返回处理结果。
// 名称：FUN_41948268
// 地址：0x41948268
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41948268(int param_1)

{
  FUN_41948234(param_1 + 0xc);
  FUN_419482be(param_1 + 0xc);
  QIcon::~QIcon((QIcon *)(param_1 + 8));
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 4));
  return param_1;
}
