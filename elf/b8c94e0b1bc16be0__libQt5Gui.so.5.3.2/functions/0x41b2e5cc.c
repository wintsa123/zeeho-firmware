// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormatCollection::format、QTextFormat::objectIndex、QTextFormat::~QTextFormat、FUN_41b2e57c。
// 名称：FUN_41b2e5cc
// 地址：0x41b2e5cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e5cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  QTextFormatCollection::format((int)&uStack_18);
  uVar1 = QTextFormat::objectIndex((QTextFormat *)&uStack_18);
  QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
  FUN_41b2e57c(param_1,uVar1);
  return;
}
