// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000848be、FUN_00084cf0，根据条件分支处理，返回处理结果。
// 名称：FUN_00084a10
// 地址：0x84a10
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084a10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [12];

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_000848be(auStack_14,param_1);
    uVar1 = FUN_00084cf0(auStack_14,param_2);
  }
  return uVar1;
}
