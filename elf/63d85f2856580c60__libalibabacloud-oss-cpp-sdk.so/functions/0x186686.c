// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186f5e、FUN_00182b48、FUN_00186f76，读写参数对象字段。
// 名称：FUN_00186686
// 地址：0x186686
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00186686(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00186f5e(param_1 + 0xc);
  uVar2 = FUN_00182b48(param_1);
  FUN_00186f76(uVar1,uVar2);
  return;
}
