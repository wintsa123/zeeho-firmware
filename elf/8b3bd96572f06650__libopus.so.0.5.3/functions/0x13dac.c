// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00013dac
// 地址：0x13dac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

bool FUN_00013dac(int param_1)

{
  undefined1 uVar1;

  if (param_1 == 16000) {
    return (bool)3;
  }
  if (16000 < param_1) {
    if (param_1 == 24000) {
      return (bool)2;
    }
    return param_1 == 48000;
  }
  if (param_1 == 8000) {
    return (bool)6;
  }
  if (param_1 == 12000) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return (bool)uVar1;
}
