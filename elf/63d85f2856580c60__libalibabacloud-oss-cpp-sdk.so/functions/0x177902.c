// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178486、FUN_00176922、FUN_0017849e，读写参数对象字段。
// 名称：FUN_00177902
// 地址：0x177902
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177902(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00178486(param_1 + 0x10);
  uVar2 = FUN_00176922(param_1);
  FUN_0017849e(uVar1,uVar2);
  return;
}
