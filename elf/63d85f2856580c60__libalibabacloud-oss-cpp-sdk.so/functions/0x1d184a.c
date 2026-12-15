// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d371a、FUN_001cf848，读写参数对象字段，返回处理结果。
// 名称：FUN_001d184a
// 地址：0x1d184a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d184a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001d371a(param_1,param_1 + 0x128);
  FUN_001cf848(uVar1,param_2,0);
  return uVar1;
}
