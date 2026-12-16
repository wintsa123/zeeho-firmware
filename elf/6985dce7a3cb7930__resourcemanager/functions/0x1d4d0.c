// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00014e82、android::RefBase::~RefBase，操作全局量 PTR_LAB_00019c28_1_0003ea7c、PTR_LAB_0001d4d8_1_0003eaa4，读写参数对象字段。
// 名称：FUN_0001d4d0
// 地址：0x1d4d0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d484) */
/* WARNING: Removing unreachable block (ram,0x0001d48a) */

undefined4 *
FUN_0001d4d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = &PTR_LAB_00019c28_1_0003ea7c;
  param_1[8] = &PTR_LAB_0001d4d8_1_0003eaa4;
  FUN_00014e82(param_1,&PTR_DAT_0003d564,&DAT_0003d560,0x294,param_4);
  android::RefBase::~RefBase((RefBase *)(param_1 + 8));
  return param_1;
}
