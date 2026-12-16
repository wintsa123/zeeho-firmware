// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af602、operator_new、FUN_001ae27e、FUN_001b00b2。
// 名称：FUN_001b005e
// 地址：0x1b005e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b005e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001af602(param_2);
  pvVar2 = operator_new(0x248);
  FUN_001ae27e(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001b00b2(param_1);
  *puVar3 = pvVar2;
  return;
}
