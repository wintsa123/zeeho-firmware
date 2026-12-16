// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178b38、FUN_00175678，读写参数对象字段，返回处理结果。
// 名称：FUN_00178320
// 地址：0x178320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00178320(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00178b38(param_2 + 0x18);
  FUN_00175678(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
