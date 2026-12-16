// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00022f26、android::RefBase::~RefBase，操作全局量 PTR_LAB_00025f40_1_00042b18、PTR_LAB_00026e78_1_00042b40，读写参数对象字段，返回处理结果。
// 名称：FUN_00026e70
// 地址：0x26e70
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026e16) */
/* WARNING: Removing unreachable block (ram,0x00026e1c) */

undefined4 * FUN_00026e70(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00025f40_1_00042b18;
  param_1[2] = &PTR_LAB_00026e78_1_00042b40;
  FUN_00022f26(param_1 + 1);
  *param_1 = &DAT_00042abc;
  param_1[2] = &DAT_00042ae4;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
