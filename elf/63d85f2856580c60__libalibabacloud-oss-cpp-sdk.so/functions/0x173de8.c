// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173d76、FUN_00170706、operator_delete，根据条件分支处理。
// 名称：FUN_00173de8
// 地址：0x173de8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173de8(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_00173d76(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_00170706(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
