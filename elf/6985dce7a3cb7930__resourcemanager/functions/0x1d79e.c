// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_0001d782、android::SortedVectorImpl::add、FUN_0001d688，返回处理结果。
// 名称：FUN_0001d79e
// 地址：0x1d79e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d79e(void *param_1,String8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvStack_18;
  String8 *pSStack_14;

  pvStack_18 = param_1;
  pSStack_14 = param_2;
  android::String8::String8((String8 *)&pvStack_18,param_2);
  FUN_0001d782(&pSStack_14,param_3);
  uVar1 = android::SortedVectorImpl::add(param_1);
  FUN_0001d688((String8 *)&pvStack_18);
  return uVar1;
}
