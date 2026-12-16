// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_000719bc
// 地址：0x719bc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000719bc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 0x54) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x54))(param_1,3,0,param_2);
  }
  return uVar1;
}
