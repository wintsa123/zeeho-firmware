// 功能：NetworkDetector：移除 NetworkDetectorListener。
// 名称：removeNetworkDetectorListener
// 地址：0x16c78
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::removeNetworkDetectorListener(android::sp<service_utils::NetworkDetectorListener>
   const&) */

void __thiscall
service_utils::NetworkDetector::removeNetworkDetectorListener(NetworkDetector *this,sp *param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined1 auStack_28 [24];

  FUN_00016658(auStack_28,"NetworkDetector","NetworkDetector","removeNetworkDetectorListener",1);
  iVar1 = FUN_00016be0(this + 0x44,*(undefined4 *)param_1);
  if (-1 < iVar1) {
    local_2c = 0;
    android::SortedVectorImpl::remove(this + 0x44);
    android::sp<service_utils::NetworkDetectorListener>::~sp
              ((sp<service_utils::NetworkDetectorListener> *)&local_2c);
  }
  FUN_00016754(auStack_28);
  return;
}
