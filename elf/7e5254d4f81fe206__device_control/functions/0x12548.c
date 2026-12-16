// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_LAB_000121a8_1_00023e48、PTR_LAB_00012550_1_00023e78，读写参数对象字段，返回处理结果。
// 名称：FUN_00012548
// 地址：0x12548
// 组件：device_control
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000124f6) */
/* WARNING: Removing unreachable block (ram,0x000124fc) */

undefined4 * FUN_00012548(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000121a8_1_00023e48;
  param_1[1] = &PTR_LAB_00012550_1_00023e78;
  *param_1 = &PTR___cxa_pure_virtual_00023de4;
  param_1[1] = &DAT_00023e14;
  android::RefBase::~RefBase((RefBase *)(param_1 + 1));
  return param_1;
}
