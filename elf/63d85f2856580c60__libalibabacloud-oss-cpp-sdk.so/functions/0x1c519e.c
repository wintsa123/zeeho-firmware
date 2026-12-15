// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6fe0、FUN_001bc180、FUN_001bc7a8，读写参数对象字段，返回处理结果。
// 名称：FUN_001c519e
// 地址：0x1c519e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c519e(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001c6fe0(param_2);
  FUN_001bc180(param_1,uVar1);
  FUN_001bc7a8(param_1 + 8,param_3);
  return param_1;
}
