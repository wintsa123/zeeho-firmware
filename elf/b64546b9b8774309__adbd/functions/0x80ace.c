// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ad28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080ace
// 地址：0x80ace
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080ace(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  FUN_0004ad28(param_2,0xffffffff,0);
  if ((*(uint *)(param_2 + 0x28) & 0x20) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
