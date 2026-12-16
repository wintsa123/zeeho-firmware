// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、regfree、android::String8::~String8、android::RefBase::~RefBase，操作全局量 DAT_00042828、PTR_LAB_00023b24_1_0004284c，读写参数对象字段，返回处理结果。
// 名称：FUN_00023b1c
// 地址：0x23b1c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023ad4) */
/* WARNING: Removing unreachable block (ram,0x00023ada) */

undefined4 * FUN_00023b1c(undefined4 *param_1)

{
  *param_1 = &DAT_00042828;
  param_1[10] = &PTR_LAB_00023b24_1_0004284c;
  regfree((regex_t *)(param_1 + 2));
  android::String8::~String8((String8 *)(param_1 + 1));
  android::RefBase::~RefBase((RefBase *)(param_1 + 10));
  return param_1;
}
