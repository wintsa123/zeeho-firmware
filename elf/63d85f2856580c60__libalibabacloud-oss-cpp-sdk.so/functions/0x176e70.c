// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017724a、std::__throw_bad_alloc、operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_00176e70
// 地址：0x176e70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_00176e70(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = FUN_0017724a(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x118);
  return pvVar2;
}
