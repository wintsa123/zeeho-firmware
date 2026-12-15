// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001743a0、FUN_00171ee6、operator_delete，根据条件分支处理。
// 名称：FUN_00174412
// 地址：0x174412
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174412(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_001743a0(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_00171ee6(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
