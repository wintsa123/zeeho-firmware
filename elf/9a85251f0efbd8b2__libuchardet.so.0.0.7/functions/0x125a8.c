// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000125a8
// 地址：0x125a8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000125a8(char param_1)

{
  undefined4 uVar1;

  if ((((param_1 == -0x16) || (param_1 == -0x13)) || (param_1 == -0x11)) ||
     ((param_1 == -0xd || (param_1 == -0xb)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
