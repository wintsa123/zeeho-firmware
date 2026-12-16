// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QReadWriteLock::lockForWrite，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155021e
// 地址：0x4155021e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155021e(uint *param_1)

{
  if ((*param_1 != 0) && (-1 < (int)(*param_1 << 0x1f))) {
    QReadWriteLock::lockForWrite();
    *param_1 = *param_1 | 1;
  }
  return;
}
