// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021de3a、FUN_0021de50、FUN_0021de70。
// 名称：FUN_0021de10
// 地址：0x21de10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021de10(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0021de3a(param_1);
  uVar1 = FUN_0021de50(uVar1);
  FUN_0021de70(uVar1);
  return;
}
