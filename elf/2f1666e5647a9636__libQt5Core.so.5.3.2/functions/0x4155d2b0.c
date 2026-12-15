// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::ConverterState::~ConverterState，读写参数对象字段。
// 名称：FUN_4155d2b0
// 地址：0x4155d2b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d2b0(ConverterState *param_1)

{
  QTextCodec::ConverterState::~ConverterState(param_1);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
