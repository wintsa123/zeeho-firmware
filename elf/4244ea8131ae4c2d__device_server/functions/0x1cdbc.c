// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_0001cda0，操作全局量 PTR_FUN_0001c6c4_1_000417d0、PTR_LAB_0001c6cc_1_000417f8，读写参数对象字段。
// 名称：FUN_0001cdbc
// 地址：0x1cdbc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001cdbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_0001c6c4_1_000417d0;
  param_1[2] = &PTR_LAB_0001c6cc_1_000417f8;
  FUN_0001cda0(param_1 + 1,param_2,&PTR_FUN_0001c6c4_1_000417d0,&PTR_LAB_0001c6cc_1_000417f8,param_4
              );
  return param_1;
}
