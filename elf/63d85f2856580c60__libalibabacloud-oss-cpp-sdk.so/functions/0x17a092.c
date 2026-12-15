// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a5da、FUN_0017a5f2，返回处理结果。
// 名称：FUN_0017a092
// 地址：0x17a092
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017a092(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a5da(param_1);
  uVar1 = FUN_0017a5f2(uVar1);
  return uVar1;
}
