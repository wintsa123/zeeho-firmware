// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：move_references<device::DeviceItf>
// 地址：0x14e98
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* void android::ReferenceMover::move_references<device::DeviceItf>(android::sp<device::DeviceItf>*,
   android::sp<device::DeviceItf> const*, unsigned int) */

void android::ReferenceMover::move_references<device::DeviceItf>
               (sp *param_1,sp *param_2,uint param_3)

{
  undefined **local_24;
  sp *psStack_20;
  sp *local_1c;

  memmove(param_1,param_2,param_3 << 2);
  local_24 = &PTR_operator___00026c8c;
  psStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}
