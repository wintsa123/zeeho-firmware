// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001748ee、operator_new、FUN_00173d8e、FUN_00173d76。
// 名称：FUN_00173dae
// 地址：0x173dae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173dae(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001748ee(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x18);
  FUN_00173d8e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00173d76(param_1);
  *puVar1 = pvVar2;
  return;
}
