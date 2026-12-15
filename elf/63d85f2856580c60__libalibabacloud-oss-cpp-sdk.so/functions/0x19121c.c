// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019112e、operator_new、FUN_0018fa58、FUN_00191270。
// 名称：FUN_0019121c
// 地址：0x19121c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019121c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_0019112e(param_2);
  pvVar2 = operator_new(0x1d8);
  FUN_0018fa58(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_00191270(param_1);
  *puVar3 = pvVar2;
  return;
}
