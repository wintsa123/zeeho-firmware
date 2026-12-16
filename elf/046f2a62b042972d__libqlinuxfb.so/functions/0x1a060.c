// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001a2b2，操作全局量 PTR_FUN_0001a0c8_1_000337dc、PTR_FUN_0001d148_1_00033b50，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a060
// 地址：0x1a060
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a060(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_0001a0c8_1_000337dc;
  puVar1 = operator_new(4);
  param_1[3] = puVar1;
  *puVar1 = &PTR_FUN_0001d148_1_00033b50;
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR_FUN_00021e4c_1_0003375c;
  param_1[4] = puVar1;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  param_1[5] = 0;
  pvVar2 = operator_new(0x9c);
  FUN_0001a2b2(pvVar2,param_2);
  param_1[1] = pvVar2;
  return param_1;
}
