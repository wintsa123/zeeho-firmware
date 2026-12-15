// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::~QFileInfo、FUN_414dac86、FUN_414d7bdc、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154eb6e
// 地址：0x4154eb6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154eb6e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QFileInfo::~QFileInfo((QFileInfo *)((int)param_1 + 0xc));
  FUN_414dac86((int)param_1 + 8);
  FUN_414d7bdc(param_1);
  operator_delete(param_1);
  return;
}
