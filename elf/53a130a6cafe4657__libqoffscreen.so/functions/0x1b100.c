// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThreadStorageData::~QThreadStorageData，操作全局量 DAT_000304ac，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b100
// 地址：0x1b100
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_0001b100(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_000304ac == -1) {
    DAT_000304ac = -2;
  }
  return param_1;
}
