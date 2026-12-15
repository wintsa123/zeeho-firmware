// 功能：调用 operator_new 分配对象存储空间。
// 名称：create
// 地址：0x218d8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncerFactory::create() */

ServiceAnnouncerFactory * __thiscall
accessory::ServiceAnnouncerFactory::create(ServiceAnnouncerFactory *this)

{
  ServiceAnnouncerUtilBinder *this_00;
  int iVar1;

  this_00 = operator_new(0xc);
  ServiceAnnouncerUtilBinder::ServiceAnnouncerUtilBinder(this_00);
  iVar1 = *(int *)this_00;
  *(ServiceAnnouncerUtilBinder **)this = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
