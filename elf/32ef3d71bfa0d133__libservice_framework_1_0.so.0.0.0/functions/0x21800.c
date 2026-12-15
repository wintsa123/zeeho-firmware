// 功能：构造 ServiceAnnouncer 对象。
// 名称：ServiceAnnouncer
// 地址：0x21800
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::ServiceAnnouncer() */

ServiceAnnouncer * __thiscall accessory::ServiceAnnouncer::ServiceAnnouncer(ServiceAnnouncer *this)

{
  int *in_r1;
  int iVar1;
  int *local_14;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  local_14 = in_r1;
  ServiceAnnouncerFactory::create((ServiceAnnouncerFactory *)&local_14);
  FUN_000216c6(this + 4,local_14);
  android::sp<accessory::ServiceAnnouncerBase>::~sp
            ((sp<accessory::ServiceAnnouncerBase> *)&local_14);
  return this;
}
