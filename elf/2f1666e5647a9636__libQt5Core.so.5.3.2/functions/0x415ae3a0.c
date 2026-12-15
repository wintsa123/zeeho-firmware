// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::lock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415ae3a0
// 地址：0x415ae3a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_415ae3a0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_2;
  if ((param_2 != param_3) && (param_3 <= param_2)) {
    uVar1 = param_3;
  }
  *param_1 = uVar1;
  if (param_2 == param_3) {
    param_2 = 0;
  }
  else if (param_2 < param_3) {
    param_2 = param_3;
  }
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (uVar1 != 0) {
    QMutex::lock();
  }
  if (param_1[1] != 0) {
    QMutex::lock();
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}
