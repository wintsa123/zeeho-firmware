// 功能：析构 ServiceAnnouncer 对象。
// 名称：~ServiceAnnouncer
// 地址：0x218d0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021880) */
/* WARNING: Removing unreachable block (ram,0x00021878) */
/* WARNING: Removing unreachable block (ram,0x0002186c) */
/* accessory::ServiceAnnouncer::~ServiceAnnouncer() */

ServiceAnnouncer * __thiscall accessory::ServiceAnnouncer::~ServiceAnnouncer(ServiceAnnouncer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::sp<accessory::ServiceAnnouncerBase>::~sp
            ((sp<accessory::ServiceAnnouncerBase> *)(this + 4));
  return this;
}
