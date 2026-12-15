// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_001aefe0
// 地址：0x1aefe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001aefe0(uint param_1)

{
  if (param_1 - 0x61 < 0x1a) {
    param_1 = param_1 - 0x20 & 0xff;
  }
  return param_1;
}
