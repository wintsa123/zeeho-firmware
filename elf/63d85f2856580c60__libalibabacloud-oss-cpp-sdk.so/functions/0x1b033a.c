// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b02c8、FUN_001ae61c、operator_delete，根据条件分支处理。
// 名称：FUN_001b033a
// 地址：0x1b033a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b033a(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_001b02c8(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_001ae61c(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
