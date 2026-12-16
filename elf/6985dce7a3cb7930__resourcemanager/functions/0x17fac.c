// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001d5a4、FUN_0001467c、FUN_00019400、android::RefBase::~RefBase，操作全局量 PTR_FUN_00017fac_1_0003de54、PTR_LAB_00017fb4_1_0003de78，读写参数对象字段，返回处理结果。
// 名称：FUN_00017fac
// 地址：0x17fac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017f5c) */
/* WARNING: Removing unreachable block (ram,0x00017f62) */

undefined4 * FUN_00017fac(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017fac_1_0003de54;
  param_1[0x26] = &PTR_LAB_00017fb4_1_0003de78;
  FUN_0001d5a4(param_1 + 0x18);
  FUN_0001467c(param_1 + 0x11);
  FUN_00019400(param_1 + 1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x26));
  return param_1;
}
