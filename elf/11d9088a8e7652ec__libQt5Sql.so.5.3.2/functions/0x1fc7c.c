// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QReadWriteLock::~QReadWriteLock、FUN_00020a0c，操作全局量 DAT_0003d6f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fc7c
// 地址：0x1fc7c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001fc7c(int param_1)

{
  QReadWriteLock::~QReadWriteLock((QReadWriteLock *)(param_1 + 4));
  FUN_00020a0c(param_1);
  if (DAT_0003d6f8 == -1) {
    DAT_0003d6f8 = -2;
  }
  return param_1;
}
