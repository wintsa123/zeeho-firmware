// 功能：NetworkDetector：添加 NetworkDetectorListener。
// 名称：addNetworkDetectorListener
// 地址：0x16c0c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::addNetworkDetectorListener(android::sp<service_utils::NetworkDetectorListener>
   const&) */

void __thiscall
service_utils::NetworkDetector::addNetworkDetectorListener(NetworkDetector *this,sp *param_1)

{
  int iVar1;
  sp<service_utils::NetworkDetectorListener> asStack_34 [4];
  undefined1 auStack_30 [28];

  FUN_00016658(auStack_30,"NetworkDetector","NetworkDetector","addNetworkDetectorListener",1);
  iVar1 = FUN_00016be0(this + 0x44,*(undefined4 *)param_1);
  if (iVar1 < 0) {
    android::sp<service_utils::NetworkDetectorListener>::sp(asStack_34,param_1);
    android::SortedVectorImpl::add(this + 0x44);
    android::sp<service_utils::NetworkDetectorListener>::~sp(asStack_34);
  }
  FUN_00016754(auStack_30);
  return;
}
