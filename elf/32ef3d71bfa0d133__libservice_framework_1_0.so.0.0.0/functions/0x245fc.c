// 功能：析构 ServiceAnnouncerUtilBinder 对象。
// 名称：~ServiceAnnouncerUtilBinder
// 地址：0x245fc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000245aa) */
/* WARNING: Removing unreachable block (ram,0x000245b0) */
/* accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder() */

ServiceAnnouncerUtilBinder * __thiscall
accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder(ServiceAnnouncerUtilBinder *this)

{
  *(undefined4 *)this = 0x398cc;
  *(undefined4 *)(this + 4) = 0x398f8;
  *(undefined **)this = &DAT_00039870;
  *(undefined **)(this + 4) = &DAT_0003989c;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
