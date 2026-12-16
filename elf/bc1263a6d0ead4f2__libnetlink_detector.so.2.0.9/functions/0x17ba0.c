// 功能：NetworkDetector：移除 Notifier。
// 名称：removeNotifier
// 地址：0x17ba0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::removeNotifier(android::sp<service_utils::NetworkDetectorNotifier>
   const&, std::__cxx11::string const&) */

void __thiscall
service_utils::NetworkDetector::removeNotifier(NetworkDetector *this,sp *param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  undefined **local_78;
  int local_74;
  uint local_70;
  undefined1 auStack_64 [24];
  key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
  akStack_4c [48];

  FUN_00016658(auStack_64,"NetworkDetector","NetworkDetector","removeNotifier",1);
  iVar1 = android::
          KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
          ::indexOfKey((KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                        *)(this + 0x30),param_2);
  if (-1 < iVar1) {
    android::VectorImpl::VectorImpl
              ((VectorImpl *)&local_78,(VectorImpl *)(iVar1 * 0x2c + *(int *)(this + 0x34) + 0x18));
    local_78 = &PTR__Vector_00029e78;
    for (uVar2 = 0; uVar2 != local_70; uVar2 = uVar2 + 1) {
      if (*(int *)(local_74 + uVar2 * 4) == *(int *)param_1) {
        android::VectorImpl::removeItemsAt((uint)&local_78,uVar2);
        __android_log_print(4,"NetworkDetector","%s.%d, remove notifier(%p)","removeNotifier",0x165,
                            *(undefined4 *)param_1);
        break;
      }
    }
    if (local_70 == 0) {
      android::
      key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
      ::key_value_pair_t(akStack_4c,param_2);
      android::SortedVectorImpl::remove
                ((KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                  *)(this + 0x30));
      android::
      key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
      ::~key_value_pair_t(akStack_4c);
      __android_log_print(4,"NetworkDetector",&DAT_00018ba4,"removeNotifier",0x16b,
                          *(undefined4 *)param_2);
    }
    android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector
              ((Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)&local_78);
  }
  FUN_00016754(auStack_64);
  return;
}
