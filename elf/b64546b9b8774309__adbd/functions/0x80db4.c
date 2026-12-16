// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080c5e，读写参数对象字段，返回处理结果。
// 名称：FUN_00080db4
// 地址：0x80db4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080db4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 8);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  uVar1 = FUN_00080c5e(param_1,param_2);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return uVar1;
}
