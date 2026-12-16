// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155d2ca、QTextCodec::codecForLocale、FUN_4155d2b0、QTextCodec::ConverterState::~ConverterState、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155d2e2
// 地址：0x4155d2e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d2e2(undefined4 *param_1)

{
  undefined4 uVar1;
  ConverterState *this;

  FUN_4155d2ca(param_1 + 0x1e);
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x19] = 0;
  param_1[0x28] = 0;
  uVar1 = QTextCodec::codecForLocale();
  param_1[7] = uVar1;
  FUN_4155d2b0(param_1 + 8);
  FUN_4155d2b0(param_1 + 0xf);
  this = (ConverterState *)param_1[0x16];
  if (this != (ConverterState *)0x0) {
    QTextCodec::ConverterState::~ConverterState(this);
    operator_delete(this);
  }
  param_1[0x16] = 0;
  param_1[0xf] = param_1[0xf] | 1;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  return;
}
