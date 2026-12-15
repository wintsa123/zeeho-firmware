// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0688、operator_new、FUN_001ade72、FUN_001aff0c。
// 名称：FUN_001aff24
// 地址：0x1aff24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aff24(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001b0688(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0xe4);
  FUN_001ade72(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001aff0c(param_1);
  *puVar1 = pvVar2;
  return;
}
