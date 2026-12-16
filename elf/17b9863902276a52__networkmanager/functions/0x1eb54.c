// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001eb54_1_0003ea48、PTR_LAB_0001eb5c_1_0003ea78，读写参数对象字段，返回处理结果。
// 名称：FUN_0001eb54
// 地址：0x1eb54
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001eb02) */
/* WARNING: Removing unreachable block (ram,0x0001eb08) */

undefined4 * FUN_0001eb54(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001eb54_1_0003ea48;
  param_1[2] = &PTR_LAB_0001eb5c_1_0003ea78;
  *param_1 = &DAT_0003e9e4;
  param_1[2] = &DAT_0003ea14;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
