// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fe3e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040018
// 地址：0x40018
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040018(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (*param_1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0003fe3e(param_1,*param_1 + -1);
  }
  return uVar1;
}
