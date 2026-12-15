// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x800、0x10000、0xd800，返回处理结果。
// 名称：FUN_0001d8bc
// 地址：0x1d8bc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d8bc(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x80) {
    return 1;
  }
  if (param_1 < 0x800) {
    return 2;
  }
  if (param_1 < 0x10000) {
    if (param_1 - 0xd800 < 0x800) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
    return uVar1;
  }
  if (param_1 < 0x110000) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
