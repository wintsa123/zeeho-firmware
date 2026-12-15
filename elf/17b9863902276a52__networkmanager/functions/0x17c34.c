// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、sp、FUN_0001787c、android::RefBase::~RefBase，操作全局量 PTR_FUN_00017c34_1_0003d754、PTR_LAB_00017c3c_1_0003d780，读写参数对象字段，返回处理结果。
// 名称：FUN_00017c34
// 地址：0x17c34
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017be2) */
/* WARNING: Removing unreachable block (ram,0x00017be8) */

undefined4 * FUN_00017c34(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017c34_1_0003d754;
  param_1[2] = &PTR_LAB_00017c3c_1_0003d780;
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(param_1 + 1));
  FUN_0001787c(param_1,&PTR_DAT_0003d73c);
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
