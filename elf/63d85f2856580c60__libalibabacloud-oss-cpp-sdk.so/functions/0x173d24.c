// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017302e、operator_new、FUN_00170720、FUN_00173d76。
// 名称：FUN_00173d24
// 地址：0x173d24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173d24(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_0017302e(param_2);
  pvVar2 = operator_new(0x18);
  FUN_00170720(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_00173d76(param_1);
  *puVar3 = pvVar2;
  return;
}
