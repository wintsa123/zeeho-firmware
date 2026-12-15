// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2000000、0x8000000、0x10000000，返回处理结果。
// 名称：FUN_0001b190
// 地址：0x1b190
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

uint FUN_0001b190(uint param_1)

{
  uint uVar1;

  if ((param_1 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x2000000;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 0x8000000;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x10000000;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = uVar1 | 0x4000000;
  }
  return uVar1;
}
