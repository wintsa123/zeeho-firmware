// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000215d2、FUN_00021c84、android::RefBase::~RefBase，操作全局量 PTR_FUN_00021d94_1_0003fb84、PTR_LAB_00021da2_1_0003fc0c，读写参数对象字段，返回处理结果。
// 名称：FUN_00021d94
// 地址：0x21d94
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021d38) */
/* WARNING: Removing unreachable block (ram,0x00021d32) */
/* WARNING: Removing unreachable block (ram,0x00021d42) */

undefined4 * FUN_00021d94(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00021d94_1_0003fb84;
  param_1[5] = &PTR_LAB_00021da2_1_0003fc0c;
  param_1[1] = &PTR_LAB_00021aa4_1_0003fbac;
  FUN_000215d2(param_1 + 4);
  FUN_00021c84(param_1,&PTR_DAT_0003faf4);
  android::RefBase::~RefBase((RefBase *)(param_1 + 5));
  return param_1;
}
