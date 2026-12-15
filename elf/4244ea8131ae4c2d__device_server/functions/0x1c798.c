// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001c634、android::RefBase::~RefBase，操作全局量 PTR_LAB_0001e660_1_00041718、PTR_LAB_0001c7a0_1_00041740，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c798
// 地址：0x1c798
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c736) */
/* WARNING: Removing unreachable block (ram,0x0001c73c) */

undefined4 * FUN_0001c798(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0001e660_1_00041718;
  param_1[2] = &PTR_LAB_0001c7a0_1_00041740;
  FUN_0001c634(param_1 + 1);
  *param_1 = &DAT_000416bc;
  param_1[2] = &DAT_000416e4;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
