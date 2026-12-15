// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170b4、FUN_0001631c、FUN_000163f4，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_0001beb0_1_0002e16c，读写参数对象字段。
// 名称：FUN_0001ba7c
// 地址：0x1ba7c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ba7c(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auStack_28 [28];

  *param_1 = &PTR_FUN_0001beb0_1_0002e16c;
  param_1[1] = param_2;
  FUN_000170b4(param_1 + 2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = param_1 + 9;
  param_1[0xc] = param_1 + 9;
  FUN_0001631c(auStack_28,"[ServiceFramework]","SubServiceProxyManager","SubServiceProxyManager",0);
  FUN_000163f4(auStack_28);
  return param_1;
}
