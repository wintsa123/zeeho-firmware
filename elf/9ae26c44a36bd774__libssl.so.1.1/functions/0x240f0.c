// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000240f0
// 地址：0x240f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000240f0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00023d2c(param_1,param_2 + param_4,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *param_3 = *param_3 + param_4;
  }
  return iVar1 != 0;
}
