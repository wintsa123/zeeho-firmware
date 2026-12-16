// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::~QMutex、FUN_4155caec、FUN_4155cabc，读写参数对象字段，返回处理结果。
// 名称：FUN_4155cb1c
// 地址：0x4155cb1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155cb1c(int param_1)

{
  QMutex::~QMutex((QMutex *)(param_1 + 0xc));
  FUN_4155caec(param_1 + 8);
  FUN_4155cabc(param_1 + 4);
  return param_1;
}
