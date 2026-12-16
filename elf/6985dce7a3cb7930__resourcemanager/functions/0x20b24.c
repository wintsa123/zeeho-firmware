// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00014e82、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001f144_1_0003f170、PTR_LAB_00020b2c_1_0003f198，读写参数对象字段。
// 名称：FUN_00020b24
// 地址：0x20b24
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020ad8) */
/* WARNING: Removing unreachable block (ram,0x00020ade) */

undefined4 *
FUN_00020b24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = &PTR_FUN_0001f144_1_0003f170;
  param_1[9] = &PTR_LAB_00020b2c_1_0003f198;
  FUN_00014e82(param_1,&PTR_DAT_0003d574,&DAT_0003d570,0x2d4,param_4);
  android::RefBase::~RefBase((RefBase *)(param_1 + 9));
  return param_1;
}
