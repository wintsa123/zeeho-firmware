// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00172f46、operator_new、FUN_001705fe、FUN_00173c86。
// 名称：FUN_00173c34
// 地址：0x173c34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173c34(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_00172f46(param_2);
  pvVar2 = operator_new(8);
  FUN_001705fe(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_00173c86(param_1);
  *puVar3 = pvVar2;
  return;
}
