// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000e5374
// 地址：0xe5374
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5374(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    return 4;
  }
  if (param_1 == 10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
