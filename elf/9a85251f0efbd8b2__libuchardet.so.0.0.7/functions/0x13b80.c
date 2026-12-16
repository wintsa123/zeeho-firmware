// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、operator_new、FUN_00014184、FUN_00014100、FUN_00014224，操作全局量 PTR_FUN_00013d28_1_00048d64，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013b80
// 地址：0x13b80
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013b80(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint local_14;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013d28_1_00048d64;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    param_1[local_14 + 2] = 0;
  }
  pvVar1 = operator_new(0x10);
  FUN_00014184(pvVar1);
  param_1[2] = pvVar1;
  if ((param_2 & 4) != 0) {
    pvVar1 = operator_new(0x60);
    FUN_00014100(pvVar1,param_2 == 4);
    param_1[3] = pvVar1;
    pvVar1 = operator_new(0x60);
    FUN_00014224(pvVar1,param_2 == 4);
    param_1[4] = pvVar1;
  }
  if ((param_2 & 1) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_000142a8(pvVar1,param_2 == 1);
    param_1[5] = pvVar1;
  }
  if ((param_2 & 8) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_00014324(pvVar1,param_2 == 8);
    param_1[6] = pvVar1;
  }
  if ((param_2 & 2) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_000143a0(pvVar1,param_2 == 2);
    param_1[7] = pvVar1;
    pvVar1 = operator_new(0x30);
    FUN_0001441c(pvVar1,param_2 == 2);
    param_1[8] = pvVar1;
  }
  FUN_00013dfc(param_1);
  return param_1;
}
