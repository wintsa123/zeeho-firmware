// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001735c6、operator_new、FUN_00171d08、FUN_001742a4。
// 名称：FUN_00174250
// 地址：0x174250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174250(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001735c6(param_2);
  pvVar2 = operator_new(400);
  FUN_00171d08(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001742a4(param_1);
  *puVar3 = pvVar2;
  return;
}
