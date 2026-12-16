// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::String8::~String8、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001a4c0_1_0003e24c、PTR_LAB_0001a4c8_1_0003e270，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a4c0
// 地址：0x1a4c0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a480) */
/* WARNING: Removing unreachable block (ram,0x0001a486) */

undefined4 * FUN_0001a4c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a4c0_1_0003e24c;
  param_1[9] = &PTR_LAB_0001a4c8_1_0003e270;
  android::String8::~String8((String8 *)(param_1 + 1));
  android::RefBase::~RefBase((RefBase *)(param_1 + 9));
  return param_1;
}
