// 功能：VolumeManagerNotifierProxy：移除 Notifier。
// 名称：removeNotifier
// 地址：0x1ec3a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::removeNotifier(android::wp<volume::VolumeManagerNotifierItf>
   const&) */

void volume::VolumeManagerNotifierProxy::removeNotifier(wp *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_14);
  android::SortedVectorImpl::remove(param_1 + 0x1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
