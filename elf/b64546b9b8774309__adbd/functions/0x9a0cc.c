// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075942，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a0cc
// 地址：0x9a0cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a0cc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00075942(*param_1 + 0x14,param_2);
  }
  return uVar1;
}
