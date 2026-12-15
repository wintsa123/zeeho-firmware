// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186ff4、FUN_001827dc、FUN_0018700c，读写参数对象字段。
// 名称：FUN_00186a0a
// 地址：0x186a0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00186a0a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00186ff4(param_1 + 0xc);
  uVar2 = FUN_001827dc(param_1);
  FUN_0018700c(uVar1,uVar2);
  return;
}
