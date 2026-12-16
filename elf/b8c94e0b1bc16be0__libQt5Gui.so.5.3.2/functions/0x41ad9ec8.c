// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_41ad9e64、QMutex::~QMutex、FUN_41ad9e4c，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad9ec8
// 地址：0x41ad9ec8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad9ec8(int param_1)

{
  FUN_41ad9e64();
  QMutex::~QMutex((QMutex *)(param_1 + 4));
  FUN_41ad9e4c(param_1);
  return param_1;
}
