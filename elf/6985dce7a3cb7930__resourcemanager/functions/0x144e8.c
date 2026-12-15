// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::setTo、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_000144e8
// 地址：0x144e8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_000144e8(String8 *param_1,String8 *param_2)

{
  String8 *pSStack_14;

  pSStack_14 = param_2;
  android::String8::String8(param_1);
  android::String8::String8((String8 *)&pSStack_14,param_2);
  android::String8::setTo(param_1);
  android::String8::~String8((String8 *)&pSStack_14);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  return param_1;
}
