// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ab2，根据条件分支处理，返回处理结果。
// 名称：FUN_000154ea
// 地址：0x154ea
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000154ea(void)

{
  undefined4 uVar1;
  uint in_r3;

  if ((in_r3 < 0x84) || ((in_r3 & 3) != 0)) {
    uVar1 = FUN_00014ab2();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
