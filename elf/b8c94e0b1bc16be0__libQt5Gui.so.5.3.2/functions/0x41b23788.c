// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b22e20、QTextFormat::~QTextFormat、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b23788
// 地址：0x41b23788
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b23788(QArrayData *param_1)

{
  QTextFormat *this;
  undefined8 uVar1;

  uVar1 = FUN_41b22e20(param_1,param_1 + *(int *)(param_1 + 0xc));
  for (this = (QTextFormat *)((ulonglong)uVar1 >> 0x20); (QTextFormat *)uVar1 != this;
      this = this + 8) {
    QTextFormat::~QTextFormat(this);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
