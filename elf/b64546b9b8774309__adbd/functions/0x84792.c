// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00084792
// 地址：0x84792
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084792(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_1 + 0x14) & 2) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}
