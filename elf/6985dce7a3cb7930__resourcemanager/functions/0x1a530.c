// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a3f8，操作全局量 PTR_DAT_0003e33c、DAT_0003e360，读写参数对象字段。
// 名称：FUN_0001a530
// 地址：0x1a530
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001a530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001a3f8(param_1,&PTR_DAT_0003e33c,param_3,0x3cc,param_4);
  *param_1 = &DAT_0003e360;
  param_1[10] = &DAT_0003e3b8;
  param_1[9] = &PTR___cxa_pure_virtual_0003e374;
  return param_1;
}
