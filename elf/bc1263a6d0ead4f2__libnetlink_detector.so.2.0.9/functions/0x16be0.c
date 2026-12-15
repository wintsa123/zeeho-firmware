// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::indexOf、sp，返回处理结果。
// 名称：FUN_00016be0
// 地址：0x16be0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

undefined4 FUN_00016be0(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::sp<service_utils::NetworkDetectorListener>::~sp
            ((sp<service_utils::NetworkDetectorListener> *)&local_14);
  return uVar1;
}
