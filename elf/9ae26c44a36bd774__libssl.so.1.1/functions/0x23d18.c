// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023d18
// 地址：0x23d18
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00023d18(int *param_1)

{
  if (param_1[1] == 0) {
    return param_1[2] + *(int *)(*param_1 + 4);
  }
  return param_1[2] + param_1[1];
}
