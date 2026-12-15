// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017854e、FUN_00176372、FUN_00178566，读写参数对象字段。
// 名称：FUN_00177d92
// 地址：0x177d92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177d92(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0017854e(param_1 + 0xc);
  uVar2 = FUN_00176372(param_1);
  FUN_00178566(uVar1,uVar2);
  return;
}
