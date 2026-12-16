// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThreadPool::~QThreadPool，操作全局量 DAT_4178d424，根据条件分支处理，返回处理结果。
// 名称：FUN_414e03c6
// 地址：0x414e03c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadPool * FUN_414e03c6(QThreadPool *param_1)

{
  QThreadPool::~QThreadPool(param_1);
  if (DAT_4178d424 == -1) {
    DAT_4178d424 = -2;
  }
  return param_1;
}
