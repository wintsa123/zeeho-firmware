// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutexPool::~QMutexPool，操作全局量 DAT_4178d418，根据条件分支处理，返回处理结果。
// 名称：FUN_414df368
// 地址：0x414df368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutexPool * FUN_414df368(QMutexPool *param_1)

{
  QMutexPool::~QMutexPool(param_1);
  if (DAT_4178d418 == -1) {
    DAT_4178d418 = -2;
  }
  return param_1;
}
