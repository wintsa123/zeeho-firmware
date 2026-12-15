// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019d762、FUN_0019b2b6、FUN_0019d77a，读写参数对象字段。
// 名称：FUN_0019d532
// 地址：0x19d532
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019d532(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0019d762(param_1 + 0xc);
  uVar2 = FUN_0019b2b6(param_1);
  FUN_0019d77a(uVar1,uVar2);
  return;
}
