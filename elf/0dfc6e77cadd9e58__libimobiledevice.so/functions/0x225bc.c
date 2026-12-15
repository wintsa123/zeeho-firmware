// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000225bc
// 地址：0x225bc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

uint FUN_000225bc(uint param_1)

{
  if ((param_1 - 0x30 & 0xff) < 10) {
    return param_1 - 0x30;
  }
  if ((param_1 - 0x61 & 0xff) < 6) {
    return param_1 - 0x57;
  }
  if ((param_1 - 0x41 & 0xff) < 6) {
    param_1 = param_1 - 0x37;
  }
  return param_1;
}
