// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173808、operator_new、FUN_00172086、FUN_001744ba。
// 名称：FUN_00174468
// 地址：0x174468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174468(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_00173808(param_2);
  pvVar2 = operator_new(8);
  FUN_00172086(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001744ba(param_1);
  *puVar3 = pvVar2;
  return;
}
