// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush、FUN_41ad6ade、QTextFormat::~QTextFormat、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b34488
// 地址：0x41b34488
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b34488(int param_1)

{
  int iVar1;

  QBrush::~QBrush((QBrush *)(param_1 + 0x68));
  FUN_41ad6ade(param_1 + 0x38);
  FUN_41ad6ade(param_1 + 0x34);
  FUN_41ad6ade(param_1 + 0x30);
  QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x20));
  QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x18));
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x10),4,4);
  }
  FUN_41ada9e8(param_1 + 8);
  FUN_41ad6ade(param_1 + 4);
  FUN_41ad6ade(param_1);
  return param_1;
}
