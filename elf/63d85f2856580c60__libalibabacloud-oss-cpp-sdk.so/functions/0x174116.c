// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001749ae、operator_new、FUN_00171942、FUN_001740fe。
// 名称：FUN_00174116
// 地址：0x174116
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174116(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001749ae(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0xe4);
  FUN_00171942(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001740fe(param_1);
  *puVar1 = pvVar2;
  return;
}
