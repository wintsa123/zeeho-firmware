// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThreadStorageData::~QThreadStorageData，返回处理结果。
// 名称：FUN_41595e10
// 地址：0x41595e10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_41595e10(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  return param_1;
}
