// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、FUN_41f40118，根据条件分支处理，返回处理结果。
// 名称：FUN_41f401bc
// 地址：0x41f401bc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f401bc(void)

{
  undefined4 uVar1;
  double in_d0;

  if (NAN(in_d0)) {
    return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
  }
  uVar1 = FUN_41f40118(0x21);
  return uVar1;
}
