// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、FUN_00011e9c、operator_new、FUN_000138a4、FUN_00013230，操作全局量 PTR_FUN_0001338c_1_00048c94、DAT_000489d8，读写参数对象字段，返回处理结果。
// 名称：FUN_00014324
// 地址：0x14324
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014324(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_0001338c_1_00048c94;
  FUN_00011e9c(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_000489d8);
  param_1[1] = pvVar1;
  FUN_00013230(param_1);
  return param_1;
}
