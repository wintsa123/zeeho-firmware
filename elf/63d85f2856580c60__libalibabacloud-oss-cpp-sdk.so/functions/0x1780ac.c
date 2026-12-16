// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178850、FUN_00175764，读写参数对象字段，返回处理结果。
// 名称：FUN_001780ac
// 地址：0x1780ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001780ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00178850(param_2 + 0x18);
  FUN_00175764(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
