// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00022b6c、android::RefBase::~RefBase，操作全局量 PTR_LAB_00022dfa_1_00042530、PTR_LAB_00022cd4_1_0004255c，读写参数对象字段，返回处理结果。
// 名称：FUN_00022ccc
// 地址：0x22ccc
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022c64) */
/* WARNING: Removing unreachable block (ram,0x00022c6a) */
/* WARNING: Removing unreachable block (ram,0x00022c74) */

undefined4 * FUN_00022ccc(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00022dfa_1_00042530;
  *param_1 = &PTR_LAB_00022dfa_1_00042530;
  param_1[3] = &PTR_LAB_00022cd4_1_0004255c;
  FUN_00022b6c(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_000424bc;
  *(undefined **)(param_1 + 3) = &DAT_000424e8;
  android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  return param_1;
}
