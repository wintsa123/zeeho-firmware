// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00223db2、FUN_00223d7a，返回处理结果。
// 名称：FUN_00223c8e
// 地址：0x223c8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00223c8e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00223db2(param_1);
  uVar1 = FUN_00223d7a(uVar1);
  return uVar1;
}
