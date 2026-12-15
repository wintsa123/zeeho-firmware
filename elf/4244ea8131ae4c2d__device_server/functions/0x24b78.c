// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::VectorImpl::VectorImpl、FUN_00024838，操作全局量 PTR_FUN_00023718_1_0004286c、DAT_00043610，读写参数对象字段，返回处理结果。
// 名称：FUN_00024b78
// 地址：0x24b78
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00024b78(String8 *param_1)

{
  android::String8::String8(param_1);
  android::String8::String8(param_1 + 4);
  android::String8::String8(param_1 + 8);
  android::VectorImpl::VectorImpl((VectorImpl *)(param_1 + 0xc),4,0);
  *(undefined ***)(param_1 + 0xc) = &PTR_FUN_00023718_1_0004286c;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_00024838(param_1,DAT_00043610);
  return param_1;
}
