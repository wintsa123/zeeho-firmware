// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00018060、FUN_00018886、FUN_000197ec、android::RefBase::~RefBase，操作全局量 PTR_FUN_00019aac_1_0002e7b0、PTR_LAB_00019f82_1_0002e7f8，读写参数对象字段，返回处理结果。
// 名称：FUN_00019f74
// 地址：0x19f74
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019f16) */
/* WARNING: Removing unreachable block (ram,0x00019f1c) */

undefined4 * FUN_00019f74(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019aac_1_0002e7b0;
  param_1[0xc] = &PTR_LAB_00019f82_1_0002e7f8;
  param_1[1] = &PTR_LAB_00019f7c_1_0002e7cc;
  FUN_00018060(param_1 + 5);
  FUN_00018886(param_1 + 4);
  FUN_000197ec(param_1,&PTR_DAT_0002e0b0);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xc));
  return param_1;
}
