// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023926，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023a5c
// 地址：0x23a5c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023a5c(undefined4 *param_1,uint *param_2)

{
  if ((*param_2 & 0x306) == 0) {
    FUN_00023926(param_1,param_2[4]);
  }
  else {
    *param_1 = 0;
  }
  return;
}
