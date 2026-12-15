// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_41575a2e、FUN_41575a04、QMutex::~QMutex，操作全局量 DAT_4178d6fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41574fb8
// 地址：0x41574fb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_41574fb8(QMutex *param_1)

{
  FUN_41575a2e(param_1 + 0x14);
  FUN_41575a04(param_1 + 0x10);
  FUN_41575a04(param_1 + 0xc);
  FUN_41575a04(param_1 + 8);
  FUN_41575a04(param_1 + 4);
  QMutex::~QMutex(param_1);
  if (DAT_4178d6fc == -1) {
    DAT_4178d6fc = -2;
  }
  return param_1;
}
