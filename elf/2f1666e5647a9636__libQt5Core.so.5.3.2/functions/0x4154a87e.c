// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ca、0x7eb、0x7f4，返回处理结果。
// 名称：FUN_4154a87e
// 地址：0x4154a87e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4154a87e(uint param_1)

{
  if (param_1 < 0x7ca) {
    return false;
  }
  if (param_1 < 0x7eb) {
    return (bool)2;
  }
  if (param_1 < 0x7f4) {
    return (bool)4;
  }
  return param_1 == 0x7fa;
}
