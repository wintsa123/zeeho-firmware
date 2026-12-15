// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00017b94、FUN_000163f4，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_00017598_1_0002dff0，读写参数对象字段。
// 名称：FUN_000175f8
// 地址：0x175f8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000175f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  param_1[2] = param_2;
  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","Client_Binder","Client_Binder",0);
  uVar1 = FUN_00017b94(param_1[2],param_3);
  param_1[1] = uVar1;
  FUN_000163f4(auStack_28);
  return param_1;
}
