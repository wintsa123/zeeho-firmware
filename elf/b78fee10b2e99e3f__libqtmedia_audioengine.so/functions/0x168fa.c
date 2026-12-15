// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::lock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000168fa
// 地址：0x168fa
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

uint * FUN_000168fa(uint *param_1,uint param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  return param_1;
}
