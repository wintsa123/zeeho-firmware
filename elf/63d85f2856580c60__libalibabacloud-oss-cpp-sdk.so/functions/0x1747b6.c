// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173b68、operator_new、FUN_001724ec、FUN_00174808。
// 名称：FUN_001747b6
// 地址：0x1747b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001747b6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_00173b68(param_2);
  pvVar2 = operator_new(8);
  FUN_001724ec(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_00174808(param_1);
  *puVar3 = pvVar2;
  return;
}
